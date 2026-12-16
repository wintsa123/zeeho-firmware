// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019878，操作全局量 DAT_000d9a7c，根据条件分支处理。
// 名称：FUN_000198fc
// 地址：0x198fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000198fc(void)

{
  if (*(uint *)(DAT_000d9a7c + 0x14) < *(uint *)(DAT_000d9a7c + 0x18)) {
    FUN_00019878();
    return;
  }
  return;
}
