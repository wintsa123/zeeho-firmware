// 功能：实现 inet_aton：处理相关业务逻辑；调用 FUN_41e1adec，返回处理结果。
// 名称：inet_aton
// 地址：0x41e1af04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  undefined1 auStack_c [8];

  iVar1 = FUN_41e1adec(__cp,__inp,auStack_c);
  return iVar1;
}
