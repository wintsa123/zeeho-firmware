// 功能：通过过程链接表转发对 std::_Head_base::_M_head 的调用。
// 名称：_M_head
// 地址：0x9a2bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     _Head_base<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,false>
     ::_M_head(_Head_base *param_1)

{
  _M_head(param_1);
  return;
}
