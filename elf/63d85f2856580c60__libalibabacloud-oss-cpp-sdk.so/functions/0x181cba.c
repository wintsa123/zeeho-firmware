// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__cxx11::string,std::__cxx11::string_const&>
// 地址：0x181cba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__cxx11::string, std::__cxx11::string const&>(std::__cxx11::string*,
   std::__cxx11::string const&) */

void std::_Construct<std::__cxx11::string,std::__cxx11::string_const&>
               (string *param_1,string *param_2)

{
  string *psVar1;
  string *this;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_2);
  this = operator_new(0x18,param_1);
  std::__cxx11::string::string(this,psVar1);
  return;
}
