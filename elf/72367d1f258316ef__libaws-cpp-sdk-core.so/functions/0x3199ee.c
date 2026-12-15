// 功能：构造 EnumParseOverflowContainer 对象。
// 名称：EnumParseOverflowContainer
// 地址：0x3199ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::EnumParseOverflowContainer::EnumParseOverflowContainer() */

EnumParseOverflowContainer * __thiscall
Aws::Utils::EnumParseOverflowContainer::EnumParseOverflowContainer(EnumParseOverflowContainer *this)

{
  Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)this);
  std::
  map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  ::map((map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
         *)(this + 200));
  std::__cxx11::string::string((string *)(this + 0xe0));
  return this;
}
