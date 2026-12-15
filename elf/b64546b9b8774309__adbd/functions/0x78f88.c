// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112，操作全局量 DAT_000e524c，根据条件分支处理，返回处理结果。
// 名称：FUN_00078f88
// 地址：0x78f88
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00078f88(void)

{
  int local_c;

  local_c = 10;
  if (DAT_000e524c != 0) {
    local_c = FUN_00040112(DAT_000e524c);
    local_c = local_c + 10;
  }
  return local_c;
}
