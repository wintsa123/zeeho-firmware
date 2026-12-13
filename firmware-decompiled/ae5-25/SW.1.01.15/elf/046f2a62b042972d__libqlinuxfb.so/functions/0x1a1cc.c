// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0001a1cc
// 地址：0x1a1cc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a1cc(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001a1d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}
