// 功能：实现 gcoOS_Free：清理、释放相关资源或注销对象；调用 gcoOS_FreeMemory、FUN_0001f258，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_Free
// 地址：0x35c90
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_Free(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  if ((DAT_00055498 == 0) || (*(int *)(DAT_00055498 + 8) == 0)) {
    uVar1 = gcoOS_FreeMemory(DAT_00055498,param_2);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  uVar1 = FUN_0001f258(*(int *)(DAT_00055498 + 8));
  return uVar1 & (int)uVar1 >> 0x1f;
}
