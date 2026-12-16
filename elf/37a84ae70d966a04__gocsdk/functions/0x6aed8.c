// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000883fc，操作全局量 DAT_00095608，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006aed8
// 地址：0x6aed8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006aed8(int param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  if (*(int *)(param_1 + 0xc) < (int)(uint)(*(int *)(param_1 + 8) == 0)) {
    return 0xb6a60bc5;
  }
  dVar5 = (double)FUN_000883fc(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  dVar4 = 0.0;
  pdVar3 = (double *)&DAT_00095608;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar2 = puVar1 + 2;
    dVar6 = (double)FUN_000883fc(*puVar2,puVar1[3]);
    dVar7 = *pdVar3;
    pdVar3 = pdVar3 + 1;
    dVar4 = dVar4 + dVar7 * dVar6 * (1.0 / dVar5);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0x270));
  return SUB84(dVar4,0);
}
