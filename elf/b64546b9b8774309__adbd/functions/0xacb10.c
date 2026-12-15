// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sigaction，根据条件分支处理，包含循环遍历。
// 名称：FUN_000acb10
// 地址：0xacb10
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000acb10(void)

{
  int local_c;

  for (local_c = 1; local_c < 0x20; local_c = local_c + 1) {
    if ((local_c != 10) && (local_c != 0xc)) {
      sigaction(local_c,(sigaction *)(local_c * 0x8c + 0xe52cc),(sigaction *)0x0);
    }
  }
  return;
}
