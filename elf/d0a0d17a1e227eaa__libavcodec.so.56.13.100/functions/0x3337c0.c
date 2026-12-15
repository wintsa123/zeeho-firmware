// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、av_log、memset、FUN_000af6ac，使用字符串 "Input buffer too small, truncated sample? "，并访问全局量 DAT_0040df14，根据条件分支处理。
// 名称：FUN_003337c0
// 地址：0x3337c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003337c0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;

  puVar10 = *(undefined1 **)(param_4 + 0x18);
  iVar9 = *(int *)(param_1 + 0x78);
  iVar12 = *(int *)(param_1 + 0x7c);
  iVar2 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar2) {
    iVar12 = iVar12 >> 3;
    iVar9 = iVar9 >> 3;
    if (*(uint *)(param_4 + 0x1c) < (uint)(iVar12 * iVar9 * 2)) {
      av_log(param_1,0x10,"Input buffer too small, truncated sample?\n");
      iVar2 = -0x41444e49;
      *param_3 = 0;
    }
    else {
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      param_2[0x4c] = 1;
      iVar2 = *param_2;
      puVar13 = (undefined4 *)param_2[1];
      puVar14 = &DAT_0040df14;
      do {
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar6 = puVar14[3];
        bVar15 = puVar14 != (undefined4 *)&UNK_0040df44;
        *puVar13 = *puVar14;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar6;
        puVar13 = puVar13 + 4;
        puVar14 = puVar14 + 4;
      } while (bVar15);
      memset((void *)(param_2[1] + 0x40),0,0x3c0);
      if ((iVar12 != 0) && (iVar4 = param_2[8], iVar9 != 0)) {
        iVar11 = 0;
        do {
          iVar7 = iVar2;
          puVar1 = puVar10;
          do {
            iVar8 = iVar7 + 8;
            FUN_000af6ac(iVar7,iVar4,&avpriv_cga_font,8,*puVar1,puVar1[1] & 0xf,(byte)puVar1[1] >> 4
                        );
            iVar4 = param_2[8];
            iVar7 = iVar8;
            puVar1 = puVar1 + 2;
          } while (iVar9 * 8 + iVar2 != iVar8);
          iVar11 = iVar11 + 1;
          iVar2 = iVar2 + iVar4 * 8;
          puVar10 = puVar10 + iVar9 * 2;
        } while (iVar12 != iVar11);
      }
      *param_3 = 1;
      iVar2 = *(int *)(param_4 + 0x1c);
    }
  }
  return iVar2;
}
