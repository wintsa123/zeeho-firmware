// 功能：通过过程链接表转发对 std::_Vector_base::_Vector_impl::~_Vector_impl 的调用。
// 名称：~_Vector_impl
// 地址：0x94ac8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  ~_Vector_impl(this);
  return;
}
