// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000253e8、FUN_00025408、FUN_00025482，操作全局量 DAT_001724a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000257ec
// 地址：0x257ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000257ec(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iStack_28;
  int iStack_24;
  int iStack_20;

  iStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  FUN_00024f92(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_001724a4;
  puVar3 = (undefined4 *)*DAT_001724a4;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_001724a4) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_000253e8(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_00025408(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_00025482(puVar2);
  return 1;
}
