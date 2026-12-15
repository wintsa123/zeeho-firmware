// 功能：通过过程链接表转发对 std::__invoke_impl 的调用。
// 名称：__invoke_impl<void,std::function<void()>>
// 地址：0x2eed70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__invoke_impl<void,std::function<void()>>(void)

{
  __invoke_impl<void,std::function<void()>>();
  return;
}
