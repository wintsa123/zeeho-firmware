// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000374f8，根据条件分支处理，返回处理结果。
// 名称：FUN_00037564
// 地址：0x37564
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00037564(int param_1)

{
  int local_c;

  local_c = 0;
  FUN_000374f8(&local_c);
  if (local_c < 1) {
    local_c = param_1;
  }
  return local_c;
}
