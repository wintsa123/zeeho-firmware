// 功能：析构 Document 对象。
// 名称：~Document
// 地址：0x3463c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::~Document() */

Document * __thiscall Aws::Utils::Document::~Document(Document *this)

{
  Destroy(this);
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
