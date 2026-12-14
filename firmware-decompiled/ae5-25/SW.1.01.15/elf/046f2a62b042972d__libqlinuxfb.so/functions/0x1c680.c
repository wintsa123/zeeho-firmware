// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，读写参数对象字段。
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
