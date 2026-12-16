// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open，操作全局量 DAT_000301d4，根据条件分支处理。
// 名称：FUN_000182e0
// 地址：0x182e0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000182e0(char *param_1,uint param_2)

{
  if (DAT_000301d4 != 0) {
    param_2 = param_2 | 0x80000;
  }
  open(param_1,param_2);
  return;
}
