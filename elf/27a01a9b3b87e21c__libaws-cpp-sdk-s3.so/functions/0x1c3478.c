// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::mutex>
// 地址：0x1c3478
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mutex * std::__addressof<std::mutex>(mutex *param_1)

{
  mutex *pmVar1;

  pmVar1 = __addressof<std::mutex>(param_1);
  return pmVar1;
}
