// 功能：AEvent：查找 Ptr。
// 名称：findPtr
// 地址：0x188778
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::findPtr(std::__cxx11::string const&, unsigned int&) */

undefined4 __thiscall CarbitECSDK::AEvent::findPtr(AEvent *this,string *param_1,uint *param_2)

{
  AEvent *pAVar1;

  pAVar1 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar1 == this + 8) || (*(int *)(pAVar1 + 0x50) != 2)) {
    return 0;
  }
  *param_2 = *(uint *)(pAVar1 + 0x28);
  return 1;
}
