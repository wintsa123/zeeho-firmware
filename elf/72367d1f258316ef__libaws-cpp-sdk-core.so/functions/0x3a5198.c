// 功能：构造 AWSBearerToken 对象。
// 名称：AWSBearerToken
// 地址：0x3a5198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::AWSBearerToken(std::__cxx11::string const&, Aws::Utils::DateTime) */

AWSBearerToken * __thiscall
Aws::Auth::AWSBearerToken::AWSBearerToken
          (AWSBearerToken *this,string *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  std::__cxx11::string::string((string *)this,param_1);
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0x24) = param_6;
  return this;
}
