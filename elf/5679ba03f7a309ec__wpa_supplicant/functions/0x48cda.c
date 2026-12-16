// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048b34、FUN_000ce0f8、free、FUN_00020a34，使用字符串 "P2P: num_unused_channels: %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048cda
// 地址：0x48cda
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00048cda(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)FUN_00048b34(*(undefined4 *)(param_1 + 0xd98),4,param_3,param_4,param_4);
  if (__ptr == (void *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000ce0f8(param_1,__ptr,*(undefined4 *)(param_1 + 0xd98));
    free(__ptr);
    iVar1 = *(int *)(param_1 + 0xd98) - iVar1;
    FUN_00020a34(param_1,2,"P2P: num_unused_channels: %d",iVar1);
  }
  return iVar1;
}
