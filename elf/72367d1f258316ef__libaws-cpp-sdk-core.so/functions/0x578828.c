// 功能：调用 FUN_0057876a 并返回其结果。
// 名称：aws_log_writer_init_stdout
// 地址：0x578828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_log_writer_init_stdout(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0057876a(param_1,param_2,0,stdout);
  return uVar1;
}
