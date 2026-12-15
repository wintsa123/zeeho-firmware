// 功能：map：返回起始迭代器。
// 名称：begin
// 地址：0x34398a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::FileSystem::DirectoryEntry, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::begin() */

undefined4 __thiscall
std::
map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::begin(map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::begin((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                   *)this);
  return uVar1;
}
