// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00015918、strlen、memcpy、FUN_00015a94，操作全局量 DAT_0002a2d0、DAT_0002a2d4。
// 名称：FUN_00015afc
// 地址：0x15afc
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015afc(void)

{
  char *__s;

  FUN_00015918();
  __s = (char *)(DAT_0002a2d0 + 8);
  DAT_0002a2d4 = strlen(__s);
  DAT_0002a364 = DAT_0002a2d4;
  memcpy(&DAT_0002b37c,__s,DAT_0002a2d4);
  FUN_00015a94();
  return;
}
