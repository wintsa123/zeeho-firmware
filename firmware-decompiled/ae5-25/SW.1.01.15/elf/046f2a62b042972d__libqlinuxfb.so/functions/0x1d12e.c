// 功能：功能未能确认；通过 *param_2 + 0x44 处的函数指针间接调用。
// 名称：FUN_0001d12e
// 地址：0x1d12e
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d12e(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x44))();
  return param_1;
}
