// 功能：AEvent：查找 Int64。
// 名称：findInt64
// 地址：0x188750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::findInt64(std::__cxx11::string const&, long long&) */

undefined4 __thiscall CarbitECSDK::AEvent::findInt64(AEvent *this,string *param_1,longlong *param_2)

{
  AEvent *pAVar1;
  undefined4 uVar2;

  pAVar1 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar1 == this + 8) || (*(int *)(pAVar1 + 0x50) != 1)) {
    return 0;
  }
  uVar2 = *(undefined4 *)(pAVar1 + 0x2c);
  *(undefined4 *)param_2 = *(undefined4 *)(pAVar1 + 0x28);
  *(undefined4 *)((int)param_2 + 4) = uVar2;
  return 1;
}
