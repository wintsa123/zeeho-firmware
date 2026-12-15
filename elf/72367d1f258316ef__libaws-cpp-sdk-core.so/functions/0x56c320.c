// 功能：把调用栈地址解析为符号描述：先把帧数限制到 INT_MAX，再调用 backtrace_symbols 生成字符串数组并返回。
// 名称：aws_backtrace_symbols
// 地址：0x56c320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_backtrace_symbols(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0056bcf0(param_2,0x7fffffff);
  uVar1 = backtrace_symbols(param_1,uVar1);
  return uVar1;
}
