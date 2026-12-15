// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003221a，操作全局量 DAT_000d0234，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032538
// 地址：0x32538
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00032538(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar1 = DAT_000d0234;
  puVar3 = (undefined4 *)*DAT_000d0234;
  while ((undefined4 **)puVar1 != &DAT_000d0234) {
    if (((puVar1[6] == param_1) && ((puVar1[4] == param_2 || (param_2 == -1)))) &&
       ((puVar1[5] == param_3 || (param_3 == -1)))) {
      FUN_0003221a();
      iVar2 = iVar2 + 1;
    }
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  return iVar2;
}
