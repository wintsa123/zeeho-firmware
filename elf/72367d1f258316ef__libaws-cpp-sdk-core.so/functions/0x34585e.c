// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x34585e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>::~pair() */

pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> * __thiscall
std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>::~pair
          (pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> *this)

{
  Aws::FileSystem::DirectoryEntry::~DirectoryEntry((DirectoryEntry *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
