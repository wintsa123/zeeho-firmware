// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FT_Load_Glyph、FT_Render_Glyph、pthread_mutex_unlock、VectorSignedToFloat，使用字符串 "DirectFB/FontFT2: Could not render glyph for …"，并访问全局量 DAT_000240cc，根据条件分支处理。
// 名称：FUN_00012188
// 地址：0x12188
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012188(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;

  piVar6 = *(int **)(param_1 + 0x474);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  iVar4 = *piVar6;
  iVar7 = *(int *)(iVar4 + 0x2c);
  iVar1 = FT_Load_Glyph(iVar4,param_2,iVar7);
  if (iVar1 == 0) {
    if ((*(int *)(*(int *)(iVar4 + 0x54) + 0x48) == 0x62697473) ||
       (iVar1 = FT_Render_Glyph(*(int *)(iVar4 + 0x54),iVar7 >> 0x10 & 2), iVar1 == 0)) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
      iVar4 = *(int *)(iVar4 + 0x54);
      iVar7 = piVar6[2];
      iVar5 = *(int *)(iVar4 + 0x4c);
      iVar1 = *(int *)(iVar4 + 0x50);
      *(int *)(param_3 + 0x20) = iVar1;
      *(int *)(param_3 + 0x24) = iVar5;
      if (iVar7 == 0) {
        iVar3 = *(int *)(iVar4 + 0x44);
        *(int *)(param_3 + 0x30) = *(int *)(iVar4 + 0x40) << 2;
        *(int *)(param_3 + 0x34) = iVar3 * -4;
      }
      else {
        fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = *(float *)(param_1 + 0x464);
        fVar10 = (float)VectorSignedToFloat(-iVar7,(byte)(in_fpscr >> 0x16) & 3);
        *(int *)(param_3 + 0x34) = (int)(fVar9 * *(float *)(param_1 + 0x460));
        *(int *)(param_3 + 0x30) = (int)(fVar10 * fVar8);
      }
      if (iVar7 < iVar1) {
        bVar2 = *(byte *)(piVar6 + 3) & 1;
      }
      else {
        bVar2 = 0;
      }
      if (bVar2 != 0) {
        *(int *)(param_3 + 0x20) = iVar7;
      }
      if (*(int *)(param_3 + 0x14) == 1) {
        iVar4 = *(int *)(param_3 + 0x20);
        iVar1 = iVar4;
        if (0 < iVar4) {
          iVar1 = iVar5;
        }
        if (0 < iVar1) {
          iVar1 = piVar6[0x104];
          *(int *)(param_3 + 0x20) = iVar4 + iVar1;
          *(int *)(param_3 + 0x24) = iVar5 + iVar1;
        }
      }
      return 0;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("DirectFB/FontFT2: Could not render glyph for character index #%d!\n",param_2);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  return 0x192fa3a9;
}
