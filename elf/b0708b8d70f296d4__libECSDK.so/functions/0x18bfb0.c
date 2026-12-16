// 功能：实现 x_EncodeCDATASection[abi:cxx11]：转换、编码或序列化数据；调用 ECSDK_MARKUP::CMarkup::x_EncodeCDATASection_abi_cxx11_、FUN_00188f14、strstr、std::__cxx11::string::_M_append、operator_delete，使用字符串 "]]>"，并访问全局量 DAT_002ca830，根据条件分支处理。
// 名称：x_EncodeCDATASection[abi:cxx11]
// 地址：0x18bfb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_EncodeCDATASection[abi:cxx11](char const*) */

CMarkup * __thiscall
ECSDK_MARKUP::CMarkup::x_EncodeCDATASection_abi_cxx11_(CMarkup *this,char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *local_40;
  uint local_3c;
  char acStack_38 [20];

  *(CMarkup **)this = this + 8;
  FUN_00188f14(this,&DAT_002ca830,&DAT_002ca839);
  pcVar1 = strstr(param_1,"]]>");
  if (pcVar1 != (char *)0x0) {
    do {
      local_40 = acStack_38;
      FUN_00188f14(&local_40,param_1,pcVar1);
      std::__cxx11::string::_M_append((string *)this,local_40,local_3c);
      if (local_40 != acStack_38) {
        operator_delete(local_40);
      }
      if (0x7fffffffU - *(int *)(this + 4) < 0xf) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)this,"]]]]><![CDATA[>",0xf);
      param_1 = pcVar1 + 3;
      pcVar1 = strstr(param_1,"]]>");
    } while (pcVar1 != (char *)0x0);
  }
  sVar2 = strlen(param_1);
  if (0x7fffffffU - *(int *)(this + 4) < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,param_1,sVar2);
  if (0x7fffffffU - *(int *)(this + 4) < 3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,"]]>",3);
  return this;
}
