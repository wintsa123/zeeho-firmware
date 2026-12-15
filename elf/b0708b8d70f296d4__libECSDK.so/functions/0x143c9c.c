// 功能：实现 enum2String[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::Util::enum2String_abi_cxx11_、FUN_00142554、std::__cxx11::string::_M_replace，使用字符串 "EC_TRANSPORT_ANDROID_USB_ADB"，按多分支选择处理路径，返回处理结果。
// 名称：enum2String[abi:cxx11]
// 地址：0x143c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECTransportType) */

Util * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(Util *this,undefined4 param_2)

{
  *(Util **)this = this + 8;
  FUN_00142554(this,"");
  switch(param_2) {
  case 0:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_ANDROID_USB_ADB",0x1c);
    break;
  case 1:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_ANDORID_USB_AOA",0x1c);
    break;
  case 2:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_ANDROID_WIFI",0x19);
    break;
  case 3:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_USB_EAP",0x18);
    break;
  case 4:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_USB_MUX",0x18);
    break;
  case 5:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_USB_AIRPLAY",0x1c);
    break;
  case 6:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_WIFI_APP",0x19);
    break;
  case 7:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_WIFI_AIRPLAY",0x1d);
    break;
  case 8:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_IOS_USB_LIGHTNING",0x1e);
    break;
  case 9:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_MIRACAST",0x15);
    break;
  case 10:
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"EC_TRANSPORT_DLNA",0x11);
  }
  return this;
}
