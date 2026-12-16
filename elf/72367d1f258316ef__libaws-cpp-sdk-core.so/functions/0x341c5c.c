// 功能：DeepDeleteDirectory 的删除回调：DirectoryEntry 为文件时调用 RemoveFileIfExists，否则调用 RemoveDirectoryIfExists，并把结果写回捕获的布尔标志。
// 名称：DeepCopyDirectory
// 地址：0x341c5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DeepCopyDirectory(char const*, char const*) */

undefined1 Aws::FileSystem::DeepCopyDirectory(char *param_1,char *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 local_61;
  DirectoryTree aDStack_60 [4];
  DirectoryTree aDStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  function afStack_20 [20];

  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    uVar2 = 0;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,param_1,aaStack_40);
    DirectoryTree::DirectoryTree(aDStack_5c,asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    bVar1 = DirectoryTree::operator_cast_to_bool(aDStack_5c);
    if (bVar1) {
      CreateDirectoryIfNotExists(param_2,false);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3c,param_2,aaStack_24);
      DirectoryTree::DirectoryTree(aDStack_60,asStack_3c);
      std::__cxx11::string::~string(asStack_3c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
      bVar1 = DirectoryTree::operator_cast_to_bool(aDStack_60);
      if (bVar1) {
        local_61 = 1;
        FUN_0034277a(afStack_20,param_2,&local_61);
        DirectoryTree::TraverseDepthFirst(aDStack_5c,afStack_20,false);
        std::
        function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
        ::~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                     *)afStack_20);
        uVar2 = local_61;
      }
      else {
        uVar2 = 0;
      }
      DirectoryTree::~DirectoryTree(aDStack_60);
    }
    else {
      uVar2 = 0;
    }
    DirectoryTree::~DirectoryTree(aDStack_5c);
  }
  return uVar2;
}
