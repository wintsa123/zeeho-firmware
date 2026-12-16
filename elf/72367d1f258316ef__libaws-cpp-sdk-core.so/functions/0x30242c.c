// 功能：通过过程链接表转发对 std::_Bind::operator() 的调用。
// 名称：operator()
// 地址：0x30242c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
operator()(_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this)

{
  operator()(this);
  return;
}
