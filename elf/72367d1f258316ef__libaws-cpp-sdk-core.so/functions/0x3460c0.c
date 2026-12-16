// 功能：构造 Document 对象。
// 名称：Document
// 地址：0x3460c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Document() */

Document * __thiscall Aws::Utils::Document::Document(Document *this)

{
  this[4] = (Document)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  *(undefined4 *)this = 0;
  return this;
}
