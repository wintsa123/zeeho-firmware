// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_000743ea
// 地址：0x743ea
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000743ea(char *param_1,size_t param_2)

{
  char *param4;

  param4 = (char *)OpenSSL_version(0);
  snprintf(param_1,param_2,"OpenSSL build=%s run=%s","OpenSSL 1.1.1  11 Sep 2018 - sunplus(1.0.0)",
           param4);
  return;
}
