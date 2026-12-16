// 功能：SPWifiManagerImpl：设置 SupplicantApAttr。
// 名称：setSupplicantApAttr
// 地址：0x16918
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::setSupplicantApAttr(std::__cxx11::string
   const&, std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::setSupplicantApAttr
          (SPWifiManagerImpl *this,string *param_1,string *param_2)

{
  setSupplicantApAttr(this + -8,param_1,param_2);
  return;
}
