// 功能：调用 rresvport_af 并返回其结果。
// 名称：rresvport
// 地址：0x41e166b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rresvport(int *__alport)

{
  int iVar1;

  iVar1 = rresvport_af(__alport,2);
  return iVar1;
}
