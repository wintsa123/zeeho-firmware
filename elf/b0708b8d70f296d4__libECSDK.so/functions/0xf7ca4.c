// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0xf7ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<CarbitECSDK::AEvent*, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<CarbitECSDK::AEvent*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<CarbitECSDK::AEvent*,(__gnu_cxx::_Lock_policy)2> *this)

{
  AEvent *this_00;

  this_00 = *(AEvent **)(this + 0xc);
  if (this_00 == (AEvent *)0x0) {
    return;
  }
  CarbitECSDK::AEvent::~AEvent(this_00);
  operator_delete(this_00);
  return;
}
