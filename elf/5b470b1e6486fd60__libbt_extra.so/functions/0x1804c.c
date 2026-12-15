// 功能：实现 MSBC_PLC_Good_frame：处理相关业务逻辑；调用 logsystem_get_level、puts、VectorSignedToFloat，使用字符串 "[Bt_Stack][btaud_mplc]call MSBC_PLC_Init firs…"，并访问全局量 DAT_0002c320，根据条件分支处理。
// 名称：MSBC_PLC_Good_frame
// 地址：0x1804c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void MSBC_PLC_Good_frame(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  short *psVar4;
  int iVar5;
  undefined2 *puVar6;
  short *psVar7;
  short *psVar8;
  undefined1 *puVar9;
  short *psVar10;
  undefined1 *puVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;

  iVar1 = DAT_0002c320;
  if (DAT_0002c320 == 0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][btaud_mplc]call MSBC_PLC_Init first");
      return;
    }
  }
  else {
    if (*(int *)(DAT_0002c320 + 0x448) < 1) {
      iVar5 = 0;
    }
    else {
      psVar7 = (short *)(param_2 + -2);
      psVar10 = (short *)(DAT_0002c320 + 0x336);
      psVar4 = (short *)(DAT_0002c320 + 0x2ee);
      do {
        psVar8 = psVar4 + 1;
        psVar7 = psVar7 + 1;
        *psVar7 = *psVar4;
        psVar4 = psVar8;
      } while (psVar8 != psVar10);
      puVar11 = rcos;
      iVar5 = 0x24;
      puVar9 = puVar11;
      do {
        fVar12 = *(float *)puVar11;
        puVar11 = (undefined1 *)((int)puVar11 + 4);
        fVar14 = (float)VectorSignedToFloat((int)*psVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat((int)*(short *)(param_1 + iVar5 * 2),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(short *)(param_2 + iVar5 * 2) =
             (short)(int)(fVar14 * fVar12 + fVar13 * *(float *)(puVar9 + 0x3c));
        iVar5 = iVar5 + 1;
        psVar8 = psVar8 + 1;
        puVar9 = puVar9 + -4;
      } while (iVar5 != 0x34);
    }
    do {
      *(undefined2 *)(param_2 + iVar5 * 2) = *(undefined2 *)(param_1 + iVar5 * 2);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x78);
    puVar6 = (undefined2 *)(param_2 + -2);
    puVar3 = (undefined2 *)(iVar1 + 0x2ee);
    do {
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
    } while ((undefined2 *)(param_2 + 0xee) != puVar6);
    puVar6 = (undefined2 *)(iVar1 + -2);
    do {
      puVar3 = puVar6 + 0x79;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar3;
    } while ((undefined2 *)(iVar1 + 0x2ec) != puVar6);
    *(undefined4 *)(iVar1 + 0x448) = 0;
  }
  return;
}
