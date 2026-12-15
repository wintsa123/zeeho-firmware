// 功能：析构 StdIOStreamInputStream 对象。
// 名称：~StdIOStreamInputStream
// 地址：0x3ffc74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::~StdIOStreamInputStream() */

StdIOStreamInputStream * __thiscall
Aws::Crt::Io::StdIOStreamInputStream::~StdIOStreamInputStream(StdIOStreamInputStream *this)

{
  *(undefined ***)this = &PTR__StdIOStreamInputStream_00660668;
  std::shared_ptr<std::istream>::~shared_ptr((shared_ptr<std::istream> *)(this + 0x48));
  InputStream::~InputStream((InputStream *)this);
  return this;
}
