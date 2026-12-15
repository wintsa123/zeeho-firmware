// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b74c、FUN_0003bb24，操作全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0003bc1c
// 地址：0x3bc1c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003bc1c(void)

{
  if (DAT_000d9a98 << 0x1a < 0) {
    FUN_0003b74c();
  }
  else {
    FUN_0003bb24();
  }
  return;
}
