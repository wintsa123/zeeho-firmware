// 功能：析构 URI 对象。
// 名称：~URI
// 地址：0x31ee26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::~URI() */

URI * __thiscall Aws::Http::URI::~URI(URI *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
