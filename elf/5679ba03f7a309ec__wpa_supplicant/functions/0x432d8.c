// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00020a34、FUN_00020888、FUN_00025314，使用字符串 "WPA: clearing own WPA/RSN IE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000432d8
// 地址：0x432d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000432d8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    free(*(void **)(param_1 + 0x49c));
    if ((param_2 == 0) || (param_3 == 0)) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"WPA: clearing own WPA/RSN IE");
      *(undefined4 *)(param_1 + 0x49c) = 0;
      *(undefined4 *)(param_1 + 0x4a0) = 0;
      return 0;
    }
    FUN_00020888(2,"WPA: set own WPA/RSN IE",param_2,param_3);
    iVar1 = FUN_00025314(param_2,param_3);
    *(int *)(param_1 + 0x49c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x4a0) = param_3;
      return 0;
    }
  }
  return 0xffffffff;
}
