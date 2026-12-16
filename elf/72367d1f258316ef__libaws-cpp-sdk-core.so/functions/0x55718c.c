// 功能：错误包装辅助：调用 aws_raise_error_private 记录传入错误码，并固定返回 -1 表示失败。
// 名称：FUN_0055718c
// 地址：0x55718c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055718c(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
