// 功能：构造 DirectoryEntry 对象。
// 名称：DirectoryEntry
// 地址：0x3433a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry::DirectoryEntry() */

DirectoryEntry * __thiscall Aws::FileSystem::DirectoryEntry::DirectoryEntry(DirectoryEntry *this)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  return this;
}
