// 功能：std::function 管理器的类型擦除操作：按操作码复制、移动、析构或取类型信息，服务于 DeepCopyDirectory 回调。
// 名称：FUN_00342988
// 地址：0x342988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342988(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  DirectoryTree **ppDVar2;
  DirectoryEntry *pDVar3;
  DirectoryTree *pDVar4;

  uVar1 = FUN_00342e70(param_1);
  ppDVar2 = std::forward<Aws::FileSystem::DirectoryTree_const*>(param_2);
  pDVar4 = *ppDVar2;
  pDVar3 = std::forward<Aws::FileSystem::DirectoryEntry_const&>(param_3);
  uVar1 = FUN_00341aa2(uVar1,pDVar4,pDVar3);
  return uVar1;
}
