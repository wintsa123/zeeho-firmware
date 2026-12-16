// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_000252ba、memcpy，使用字符串 "TDLS: No extended capabilities received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003db04
// 地址：0x3db04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003db04(int param_1,int param_2)

{
  int iVar1;
  size_t __n;

  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_000204c8(2,"TDLS: No extended capabilities received");
  }
  else {
    if ((*(void **)(param_2 + 0x198) == (void *)0x0) ||
       (*(uint *)(param_2 + 0x19c) < *(int *)(param_1 + 0x8c) - 2U)) {
      free(*(void **)(param_2 + 0x198));
      iVar1 = FUN_000252ba(*(int *)(param_1 + 0x8c) + -2);
      *(int *)(param_2 + 0x198) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    iVar1 = *(int *)(param_1 + 0x88);
    __n = *(int *)(param_1 + 0x8c) - 2;
    *(size_t *)(param_2 + 0x19c) = __n;
    memcpy(*(void **)(param_2 + 0x198),(void *)(iVar1 + 2),__n);
  }
  return 0;
}
