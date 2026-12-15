// 功能：Aws::FileSystem::DeepDeleteDirectory：构造目录树并以深度优先、后序方式删除树内所有条目，最后调用 RemoveDirectoryIfExists 删除根目录，返回删除结果。
// 名称：FUN_00341d86
// 地址：0x341d86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00341d86(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined1 *puVar3;

  if (*(int *)(param_3 + 0x30) == 1) {
    pcVar2 = (char *)std::__cxx11::string::c_str();
    puVar3 = (undefined1 *)*param_1;
    uVar1 = Aws::FileSystem::RemoveFileIfExists(pcVar2);
    *puVar3 = uVar1;
  }
  else {
    pcVar2 = (char *)std::__cxx11::string::c_str();
    puVar3 = (undefined1 *)*param_1;
    uVar1 = Aws::FileSystem::RemoveDirectoryIfExists(pcVar2);
    *puVar3 = uVar1;
  }
  return *(undefined1 *)*param_1;
}
