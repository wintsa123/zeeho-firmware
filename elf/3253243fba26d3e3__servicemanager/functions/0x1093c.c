// 功能：将调用转交给 ioctl。
// 名称：FUN_0001093c
// 地址：0x1093c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_0001093c(int *param_1)

{
  ioctl(*param_1,0x40046207);
  return;
}
