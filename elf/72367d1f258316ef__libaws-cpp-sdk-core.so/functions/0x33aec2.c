// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x33aec2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::operator->(unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
