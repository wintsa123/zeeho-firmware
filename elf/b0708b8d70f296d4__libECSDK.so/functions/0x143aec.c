// 功能：实现 enum2String[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::Util::enum2String_abi_cxx11_、FUN_00142554、std::__cxx11::string::_M_replace，使用字符串 "EC_AUDIO_FORMAT_U8"，按多分支选择处理路径，返回处理结果。
// 名称：enum2String[abi:cxx11]
// 地址：0x143aec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECAudioFormatType) */

Util * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(Util *this,undefined4 param_2)

{
  *(Util **)this = this + 8;
  FUN_00142554(this,"");
  switch(param_2) {
  case 0:
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U8",0x12)
    ;
    break;
  case 1:
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S8",0x12)
    ;
    break;
  case 2:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U16_LE",0x16);
    break;
  case 3:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S16_LE",0x16);
    break;
  case 4:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U16_BE",0x16);
    break;
  case 5:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S16_BE",0x16);
    break;
  case 6:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U24_LE",0x16);
    break;
  case 7:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S24_LE",0x16);
    break;
  case 8:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U24_BE",0x16);
    break;
  case 9:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S24_BE",0x16);
    break;
  case 10:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U32_LE",0x16);
    break;
  case 0xb:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S32_LE",0x16);
    break;
  case 0xc:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_U32_BE",0x16);
    break;
  case 0xd:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FORMAT_S32_BE",0x16);
    break;
  case 0xe:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_FROMAT_F32",0x13);
  }
  return this;
}
