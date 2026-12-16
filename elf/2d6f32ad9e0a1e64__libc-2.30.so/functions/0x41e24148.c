// 功能：实现 clnt_perrno：处理相关业务逻辑；调用 clnt_sperrno、FUN_41db7a70，使用字符串 "%s"。
// 名称：clnt_perrno
// 地址：0x41e24148
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clnt_perrno(clnt_stat __num)

{
  char *pcVar1;
  undefined4 in_r3;

  pcVar1 = clnt_sperrno(__num);
  FUN_41db7a70(0,"%s",pcVar1,in_r3);
  return;
}
