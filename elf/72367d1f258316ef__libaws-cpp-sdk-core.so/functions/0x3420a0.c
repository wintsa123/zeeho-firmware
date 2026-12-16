// 功能：目录树写入 map 的回调：用 operator[] 以目录项路径为键在目标 map 中取得槽位，再把该 DirectoryEntry 赋值进去。
// 名称：GetAllFilePathsInDirectory
// 地址：0x3420a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::GetAllFilePathsInDirectory(std::__cxx11::string const&) */

Directory * __thiscall
Aws::FileSystem::Directory::GetAllFilePathsInDirectory(Directory *this,string *param_1)

{
  DirectoryTree aDStack_1c [4];
  function afStack_18 [16];

  DirectoryTree::DirectoryTree(aDStack_1c,param_1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  FUN_0034282c(afStack_18,this);
  DirectoryTree::TraverseBreadthFirst(aDStack_1c,afStack_18);
  std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  ::~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
               *)afStack_18);
  DirectoryTree::~DirectoryTree(aDStack_1c);
  return this;
}
