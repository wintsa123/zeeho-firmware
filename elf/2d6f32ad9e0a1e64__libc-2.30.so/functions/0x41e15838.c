// 功能：调用 ether_ntoa_r 并返回其结果。
// 名称：ether_ntoa
// 地址：0x41e15838
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ether_ntoa(ether_addr *__addr)

{
  char *pcVar1;

  pcVar1 = ether_ntoa_r(__addr,&DAT_41e639e8);
  return pcVar1;
}
