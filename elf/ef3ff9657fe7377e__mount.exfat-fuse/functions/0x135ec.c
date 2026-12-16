// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000135ec
// 地址：0x135ec
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000135ec(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
