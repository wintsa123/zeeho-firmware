// 功能：调用 FUN_41da72dc 并返回其结果。
// 名称：mkostemp64
// 地址：0x41e04520
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkostemp64(char *__template,int __flags)

{
  int iVar1;

  iVar1 = FUN_41da72dc(__template,0,__flags | 0x20000);
  return iVar1;
}
