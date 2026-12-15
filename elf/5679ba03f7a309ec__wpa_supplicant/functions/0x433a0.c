// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00020a34、FUN_00020888、FUN_00025314，使用字符串 "RSN: clearing own RSNXE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000433a0
// 地址：0x433a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000433a0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    free(*(void **)(param_1 + 0x4a4));
    if ((param_2 == 0) || (param_3 == 0)) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"RSN: clearing own RSNXE");
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      *(undefined4 *)(param_1 + 0x4a8) = 0;
      return 0;
    }
    FUN_00020888(2,"RSN: set own RSNXE",param_2,param_3);
    iVar1 = FUN_00025314(param_2,param_3);
    *(int *)(param_1 + 0x4a4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x4a8) = param_3;
      return 0;
    }
  }
  return 0xffffffff;
}
