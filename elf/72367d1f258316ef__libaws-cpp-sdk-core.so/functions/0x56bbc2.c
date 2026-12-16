// 功能：调用 getpid 并返回其结果。
// 名称：aws_get_pid
// 地址：0x56bbc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

__pid_t aws_get_pid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}
