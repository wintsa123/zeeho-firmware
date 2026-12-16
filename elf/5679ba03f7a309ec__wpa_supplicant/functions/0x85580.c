// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、memset、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085580
// 地址：0x85580
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085580(void)

{
  int iVar1;

  iVar1 = FUN_0008451a();
  if (iVar1 != 0) {
    memset(*(void **)(iVar1 + 0x11c),0,*(size_t *)(iVar1 + 0x120));
    free(*(void **)(iVar1 + 0x11c));
    *(undefined4 *)(iVar1 + 0x11c) = 0;
    *(undefined4 *)(iVar1 + 0x120) = 0;
  }
  return;
}
