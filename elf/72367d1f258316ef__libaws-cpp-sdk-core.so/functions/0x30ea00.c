// 功能：通过过程链接表转发对 std::_Tuple_impl::_M_head 的调用。
// 名称：_M_head
// 地址：0x30ea00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Tuple_impl<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
     ::_M_head(_Tuple_impl *param_1)

{
  _M_head(param_1);
  return;
}
