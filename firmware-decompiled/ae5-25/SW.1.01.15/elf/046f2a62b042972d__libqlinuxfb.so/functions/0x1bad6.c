// 功能：功能未能确认；函数体调用了 FUN_0001acb6、FUN_0001b090。
// 名称：FUN_0001bad6
// 地址：0x1bad6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001bad6(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001acb6(*param_1);
  if (iVar1 == 0) {
    FUN_0001b090(*param_1);
  }
  return param_1;
}
