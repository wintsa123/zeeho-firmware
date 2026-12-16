// 功能：调用 ether_aton_r 并返回其结果。
// 名称：ether_aton
// 地址：0x41e15538
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ether_addr * ether_aton(char *__asc)

{
  ether_addr *peVar1;

  peVar1 = ether_aton_r(__asc,(ether_addr *)&DAT_41e639d8);
  return peVar1;
}
