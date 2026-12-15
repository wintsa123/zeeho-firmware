// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00015918、memmove、FUN_00015a94，操作全局量 DAT_0002a364、DAT_0002a2d4，根据条件分支处理。
// 名称：FUN_00015b30
// 地址：0x15b30
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015b30(void)

{
  int iVar1;

  if (DAT_0002a364 == DAT_0002a2d4) {
    return;
  }
  FUN_00015918();
  iVar1 = DAT_0002a2d4 + -1;
  memmove(&DAT_0002b37c + DAT_0002a364,(void *)(DAT_0002a364 + 0x2b37d),DAT_0002a2d4 - DAT_0002a364)
  ;
  DAT_0002a2d4 = iVar1;
  FUN_00015a94();
  return;
}
