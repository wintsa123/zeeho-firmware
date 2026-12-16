// 功能：通过过程链接表转发对 std::unique_ptr::~unique_ptr 的调用。
// 名称：~unique_ptr
// 地址：0x2e7e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
::~unique_ptr(unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
              *this)

{
  ~unique_ptr(this);
  return;
}
