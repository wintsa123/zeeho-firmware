// 功能：实现 AToUTF8[abi:cxx11]：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::AToUTF8_abi_cxx11_、strlen、std::__cxx11::string::_M_replace、operator_new__、std::__cxx11::string::reserve，使用字符串 "UTF-8"，根据条件分支处理，读写参数对象字段。
// 名称：AToUTF8[abi:cxx11]
// 地址：0x18b170
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::AToUTF8[abi:cxx11](ECSDK_MARKUP::MCD_CSTR) */

CMarkup * __thiscall ECSDK_MARKUP::CMarkup::AToUTF8_abi_cxx11_(CMarkup *this,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 local_58 [16];
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  char *local_30;
  size_t local_2c;
  uint local_28;
  undefined4 uStack_24;

  *(CMarkup **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CMarkup)0x0;
  local_2c = strlen(param_2);
  if (local_2c != 0) {
    local_5c = 0;
    local_58[0] = 0;
    local_44 = 0;
    local_40[0] = 0;
    local_60 = local_58;
    local_48 = local_40;
    std::__cxx11::string::_M_replace((string *)&local_48,0,0,"",0);
    local_28 = local_2c * 4;
    uStack_24 = 0;
    local_30 = param_2;
    pcVar1 = operator_new__(local_28 + 1);
    if (*(CMarkup **)this == this + 8) {
      iVar3 = 0xf;
    }
    else {
      iVar3 = *(int *)(this + 8);
    }
    if (iVar3 < (int)local_28) {
      std::__cxx11::string::reserve((string *)this,local_28);
    }
    uVar2 = TextEncoding::PerformConversion((TextEncoding *)&local_60,pcVar1,"UTF-8");
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),pcVar1,uVar2);
    operator_delete__(pcVar1);
    if (local_48 != local_40) {
      operator_delete(local_48);
    }
    if (local_60 != local_58) {
      operator_delete(local_60);
      return this;
    }
  }
  return this;
}
