// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x345f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>::pair(std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> const&) */

pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> * __thiscall
std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>::pair
          (pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> *this,pair *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  Aws::FileSystem::DirectoryEntry::DirectoryEntry
            ((DirectoryEntry *)(this + 0x18),(DirectoryEntry *)(param_1 + 0x18));
  return this;
}
