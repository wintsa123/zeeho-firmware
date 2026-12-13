// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：FUN_0001c680
// 地址：0x1c680
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c680(int param_1)

{
  if (*(int *)(param_1 + 8) == -1) {
    return;
  }
  ioctl(*(int *)(param_1 + 8),0x4b45,*(undefined4 *)(param_1 + 0xc));
  return;
}
