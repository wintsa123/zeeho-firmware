// 功能：实现 clnt_perror：处理相关业务逻辑；调用 clnt_sperror、FUN_41db7a70，使用字符串 "%s"。
// 名称：clnt_perror
// 地址：0x41e2412c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clnt_perror(CLIENT *__clnt,char *__msg)

{
  char *pcVar1;
  undefined4 in_r3;

  pcVar1 = clnt_sperror(__clnt,__msg);
  FUN_41db7a70(0,"%s",pcVar1,in_r3);
  return;
}
