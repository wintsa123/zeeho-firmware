// 功能：构造 __shared_count 对象。
// 名称：__shared_count<CarbitECSDK::AEvent*>
// 地址：0x117510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>(CarbitECSDK::AEvent*)
    */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,AEvent *param_1)

{
  undefined4 *puVar1;

  *(undefined4 *)this = 0;
  puVar1 = operator_new(0x10);
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = param_1;
  *(undefined4 **)this = puVar1;
  *puVar1 = &PTR___Sp_counted_ptr_00322108;
  return this;
}
