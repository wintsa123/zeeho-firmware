// 功能：获取当前 AWS 错误码：若 last_error 为 0 则返回默认错误码 3。
// 名称：FUN_0041f7f2
// 地址：0x41f7f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041f7f2(void)

{
  int local_c;

  local_c = aws_last_error();
  if (local_c == 0) {
    local_c = 3;
  }
  return local_c;
}
