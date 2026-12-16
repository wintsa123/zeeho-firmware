// 功能：实现 inet_addr：处理相关业务逻辑；调用 FUN_41e1adec，根据条件分支处理，返回处理结果。
// 名称：inet_addr
// 地址：0x41e1af14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr_t local_10;
  undefined1 auStack_c [8];

  iVar1 = FUN_41e1adec(__cp,&local_10,auStack_c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return local_10;
}
