// 功能：通过过程链接表转发对 std::_Bind::__call 的调用。
// 名称：__call<void,,0u>
// 地址：0x2f100c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
     __call<void,,0u>(void)

{
  __call<void,,0u>();
  return;
}
