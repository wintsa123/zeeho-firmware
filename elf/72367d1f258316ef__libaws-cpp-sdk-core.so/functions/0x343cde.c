// 功能：map<string, DirectoryEntry>::lower_bound：转发到内部 _Rb_tree 的 lower_bound，找到首个键不小于给定字符串的节点。
// 名称：lower_bound
// 地址：0x343cde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::FileSystem::DirectoryEntry, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::lower_bound(std::__cxx11::string const&) */

undefined4 __thiscall
std::
map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::lower_bound(map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *this,string *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::lower_bound((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                         *)this,param_1);
  return uVar1;
}
