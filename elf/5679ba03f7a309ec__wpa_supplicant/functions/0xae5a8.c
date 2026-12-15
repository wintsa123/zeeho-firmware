// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_error、ERR_error_string、FUN_000204c8，使用字符串 "TLS - SSL error: %s"，包含循环遍历，返回处理结果。
// 名称：FUN_000ae5a8
// 地址：0xae5a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ae5a8(void)

{
  ulong e;
  char *pcVar1;
  int iVar2;

  iVar2 = 0;
  while (e = ERR_get_error(), e != 0) {
    iVar2 = iVar2 + 1;
    pcVar1 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(3,"TLS - SSL error: %s",pcVar1);
  }
  return iVar2;
}
