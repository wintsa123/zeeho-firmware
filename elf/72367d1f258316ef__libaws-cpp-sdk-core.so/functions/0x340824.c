// 功能：DateTime::ToGmtString(DateFormat)：按 DateFormat 生成 GMT 时间串；枚举值 0 会在结果后追加 ' GMT'，非法值断言。
// 名称：ToGmtString[abi:cxx11]
// 地址：0x340824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ToGmtString[abi:cxx11](Aws::Utils::DateFormat) const */

string * Aws::Utils::DateTime::ToGmtString_abi_cxx11_
                   (string *param_1,undefined4 param_2,int param_3)

{
  string asStack_24 [28];

  if (param_3 == 2) {
    ToGmtString_abi_cxx11_((char *)param_1);
  }
  else {
    if (2 < param_3) {
LAB_003408a6:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/DateTimeCommon.cpp"
                    ,0x4e6,
                    "Aws::String Aws::Utils::DateTime::ToGmtString(Aws::Utils::DateFormat) const");
    }
    if (param_3 == 0) {
      ToGmtString_abi_cxx11_((char *)asStack_24);
      std::__cxx11::string::operator+=(asStack_24," GMT");
      std::__cxx11::string::string(param_1,asStack_24);
      std::__cxx11::string::~string(asStack_24);
    }
    else {
      if (param_3 != 1) goto LAB_003408a6;
      ToGmtString_abi_cxx11_((char *)param_1);
    }
  }
  return param_1;
}
