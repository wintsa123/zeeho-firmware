// 功能：构造 future_error 对象。
// 名称：future_error
// 地址：0x17b5ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::future_error::future_error(std::error_code) */

future_error * __thiscall
std::future_error::future_error(future_error *this,undefined4 param_2,undefined4 param_3)

{
  string asStack_40 [24];
  string asStack_28 [24];

  error_code::message_abi_cxx11_();
  std::operator+((char *)asStack_40,(string *)"std::future_error: ");
  std::logic_error::logic_error((logic_error *)this,asStack_40);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_28);
  *(code **)this = EVP_CIPHER_CTX_free;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  return this;
}
