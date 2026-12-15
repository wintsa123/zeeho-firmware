// 功能：内部函数：作为内部辅助例程执行数据处理；调用 unlink、FUN_000164a8、acct，使用字符串 "/media/flash/nvm/bootchart-stop"，并访问全局量 DAT_0004db90。
// 名称：FUN_0001692c
// 地址：0x1692c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001692c(void)

{
  unlink("/media/flash/nvm/bootchart-stop");
  FUN_000164a8(&DAT_0004db90);
  FUN_000164a8(&DAT_0002db80);
  FUN_000164a8(&DAT_0003db88);
  acct((char *)0x0);
  return;
}
