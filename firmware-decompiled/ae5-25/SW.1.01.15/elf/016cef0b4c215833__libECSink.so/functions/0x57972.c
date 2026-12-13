// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<BluetoothCallRequestECReport,void>
// 地址：0x57972
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECReportEvent,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<BluetoothCallRequestECReport,
   void>(BluetoothCallRequestECReport*) */

__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<BluetoothCallRequestECReport,void>
          (__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *this,
          BluetoothCallRequestECReport *param_1)

{
  *(BluetoothCallRequestECReport **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<BluetoothCallRequestECReport*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<BluetoothCallRequestECReport,BluetoothCallRequestECReport>
            ((BluetoothCallRequestECReport *)this);
  return this;
}
