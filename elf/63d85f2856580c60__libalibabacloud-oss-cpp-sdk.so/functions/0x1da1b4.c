// 功能：构造 Url 对象。
// 名称：Url
// 地址：0x1da1b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::Url(std::__cxx11::string const&) */

Url * __thiscall AlibabaCloud::OSS::Url::Url(Url *this,string *param_1)

{
  char cVar1;

  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  std::__cxx11::string::string((string *)(this + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94));
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    fromString(this,param_1);
  }
  return this;
}
