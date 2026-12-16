// 功能：构造 URI 对象。
// 名称：URI
// 地址：0x323374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::URI() */

URI * __thiscall Aws::Http::URI::URI(URI *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  *(undefined2 *)(this + 0x1c) = 0x50;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  this[0x2c] = (URI)0x0;
  this[0x2d] = (URI)0x0;
  std::__cxx11::string::string((string *)(this + 0x30));
  return this;
}
