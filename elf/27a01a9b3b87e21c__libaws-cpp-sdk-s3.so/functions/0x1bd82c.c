// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::thread*>
// 地址：0x1bd82c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::thread*>(thread **param_1,thread **param_2)

{
  swap<std::thread*>(param_1,param_2);
  return;
}
