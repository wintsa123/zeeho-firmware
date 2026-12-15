// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f1ac，操作全局量 DAT_000b30f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a834
// 地址：0x2a834
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002a834(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short *psVar2;
  short extraout_var;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  undefined2 *puVar6;
  short *psVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  short *local_38;

  if (param_4 == 0) {
    puVar9 = (undefined2 *)(param_2 + -2);
    puVar8 = (undefined2 *)(param_1 + -2);
    do {
      puVar9 = puVar9 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = *puVar9;
    } while ((undefined2 *)(param_2 + 0x1e) != puVar9);
  }
  else {
    puVar9 = (undefined2 *)(param_2 + -2);
    puVar8 = (undefined2 *)(param_1 + -2);
    puVar6 = &DAT_000b30f8;
    do {
      uVar1 = *puVar6;
      puVar9 = puVar9 + 1;
      *puVar9 = uVar1;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar1;
      puVar6 = puVar6 + 1;
    } while ((undefined2 *)(param_2 + 0x1e) != puVar9);
  }
  local_38 = &DAT_000b30f8;
  psVar10 = (short *)(param_2 + -2);
  psVar4 = (short *)(param_1 + 0x1e);
  psVar2 = local_38;
  psVar5 = (short *)(param_3 + -2);
  psVar7 = psVar4;
  psVar3 = psVar10;
  do {
    psVar5 = psVar5 + 1;
    psVar3 = psVar3 + 1;
    psVar7 = psVar7 + 1;
    *psVar7 = (short)((uint)((((*psVar5 * 3 + (int)*psVar2) * 0x4000 >> 0x10) * 0xccd +
                             *psVar3 * 0x7333) * 2) >> 0x10);
    psVar2 = psVar2 + 1;
  } while ((short *)(param_3 + 0x1e) != psVar5);
  iVar12 = 0x399a;
  psVar5 = psVar4;
  do {
    psVar11 = psVar5 + 0x10;
    psVar2 = local_38;
    psVar3 = (short *)(param_3 + -2);
    psVar7 = psVar11;
    do {
      psVar3 = psVar3 + 1;
      psVar5 = psVar5 + 1;
      psVar7 = psVar7 + 1;
      *psVar7 = (short)((uint)((((iVar12 * *psVar2 + (0x8000 - iVar12) * (int)*psVar3) * 2 >> 0x10)
                                * 0xccd + *psVar5 * 0x7333) * 2) >> 0x10);
      psVar2 = psVar2 + 1;
    } while ((short *)(param_3 + 0x1e) != psVar3);
    iVar12 = iVar12 + 0xccd;
    psVar5 = psVar11;
  } while (iVar12 != 0x6001);
  psVar5 = (short *)(param_1 + 0x7e);
  do {
    psVar5 = psVar5 + 1;
    psVar10 = psVar10 + 1;
    *psVar10 = *psVar5;
  } while ((short *)(param_1 + 0x9e) != psVar5);
  do {
    psVar5 = psVar4 + -0x10;
    do {
      psVar5 = psVar5 + 1;
      FUN_0009f1ac(*psVar5 * 0x80ae,3);
      *psVar5 = extraout_var;
    } while (psVar4 != psVar5);
    psVar4 = psVar4 + 0x10;
  } while ((short *)(param_1 + 0xbe) != psVar4);
  return;
}
