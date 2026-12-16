// 功能：实现 Msbc_PLC_good_frame：处理相关业务逻辑；调用 VectorSignedToFloat、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Msbc_PLC_good_frame
// 地址：0x2ef830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Msbc_PLC_good_frame(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  short *psVar4;
  undefined2 *puVar5;
  short *psVar6;
  int iVar7;
  float *pfVar8;
  undefined2 *puVar9;
  short *psVar10;
  undefined1 *puVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x448) < 1) {
    iVar7 = 0;
  }
  else {
    psVar6 = (short *)(param_1 + 0x2ec);
    psVar4 = (short *)(param_3 + -2);
    psVar10 = (short *)(param_1 + 0x334);
    do {
      psVar6 = psVar6 + 1;
      psVar4 = psVar4 + 1;
      *psVar4 = *psVar6;
    } while (psVar6 != psVar10);
    psVar6 = (short *)(param_2 + 0x46);
    puVar9 = (undefined2 *)(param_3 + 0x46);
    iVar7 = 0x24;
    puVar11 = rcos;
    pfVar8 = (float *)0x478710;
    do {
      psVar6 = psVar6 + 1;
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + -1;
      fVar12 = *(float *)puVar11;
      puVar11 = (undefined1 *)((int)puVar11 + 4);
      psVar10 = psVar10 + 1;
      fVar14 = (float)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat((int)*psVar10,(byte)(in_fpscr >> 0x16) & 3);
      puVar9 = puVar9 + 1;
      *puVar9 = (short)(int)(fVar14 * *pfVar8 + fVar13 * fVar12);
    } while (iVar7 != 0x34);
  }
  puVar9 = (undefined2 *)(param_3 + -2);
  puVar5 = (undefined2 *)(param_2 + iVar7 * 2);
  puVar3 = (undefined2 *)(param_3 + iVar7 * 2);
  do {
    puVar2 = puVar5 + 1;
    *puVar3 = *puVar5;
    puVar5 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != (undefined2 *)(param_2 + 0xf0));
  puVar5 = (undefined2 *)(param_1 + 0x2ec);
  do {
    puVar9 = puVar9 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar9;
  } while (puVar5 != (undefined2 *)(param_1 + 0x3dc));
  puVar9 = (undefined2 *)(param_1 + 0xee);
  puVar5 = (undefined2 *)(param_1 + -2);
  do {
    puVar9 = puVar9 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar9;
    iVar7 = __stack_chk_guard;
  } while ((undefined2 *)(param_1 + 0x2ec) != puVar5);
  *(undefined4 *)(param_1 + 0x448) = 0;
  if (iVar1 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
