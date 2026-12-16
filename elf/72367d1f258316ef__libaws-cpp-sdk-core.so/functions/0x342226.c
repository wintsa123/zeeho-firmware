// 功能：目录树差异处理回调：在第一个 map 中按目录项路径查找，未找到则向第二个 map 插入该项，已找到则从第一个 map 擦除该键。
// 名称：FUN_00342226
// 地址：0x342226
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342226(undefined4 *param_1,undefined4 param_2,DirectoryEntry *param_3)

{
  DirectoryEntry *this;

  this = (DirectoryEntry *)
         std::
         map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
         ::operator[]((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                       *)*param_1,(string *)(param_3 + 0x18));
  Aws::FileSystem::DirectoryEntry::operator=(this,param_3);
  return 1;
}
