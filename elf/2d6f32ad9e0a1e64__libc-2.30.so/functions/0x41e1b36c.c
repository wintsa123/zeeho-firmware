// 功能：调用 strlen 计算字符串长度。
// 名称：inet_pton
// 地址：0x41e1b36c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet_pton(int __af,char *__cp,void *__buf)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(__cp);
  iVar2 = __inet_pton_length(__af,__cp,sVar1,__buf);
  return iVar2;
}
