// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memset、FUN_000208a8、memcpy，使用字符串 "WPA: No current PMKSA - clear PMK"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000420f8
// 地址：0x420f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000420f8(void *param_1)

{
  size_t __n;
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 0x3c0);
  if (iVar1 == 0) {
    FUN_000204c8(2,"WPA: No current PMKSA - clear PMK");
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    memset(param_1,0,0x40);
    return;
  }
  FUN_000208a8(2,"WPA: Set PMK based on current PMKSA",iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x54));
  __n = *(size_t *)(*(int *)((int)param_1 + 0x3c0) + 0x54);
  *(size_t *)((int)param_1 + 0x40) = __n;
  memcpy(param_1,(void *)(*(int *)((int)param_1 + 0x3c0) + 0x14),__n);
  return;
}
