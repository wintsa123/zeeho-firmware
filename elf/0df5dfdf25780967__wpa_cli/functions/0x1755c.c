// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016d02、FUN_00017158、FUN_00017178、FUN_000171f2，操作全局量 DAT_000322fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001755c
// 地址：0x1755c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_0001755c(int param_1,int param_2,int param_3,undefined4 *param_4)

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
  FUN_00016d02(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_000322fc;
  puVar3 = (undefined4 *)*DAT_000322fc;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_000322fc) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_00017158(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_00017178(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_000171f2(puVar2);
  return 1;
}
