// 功能：析构 DirectoryEntry 对象。
// 名称：~DirectoryEntry
// 地址：0x34349e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry::~DirectoryEntry() */

DirectoryEntry * __thiscall Aws::FileSystem::DirectoryEntry::~DirectoryEntry(DirectoryEntry *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
