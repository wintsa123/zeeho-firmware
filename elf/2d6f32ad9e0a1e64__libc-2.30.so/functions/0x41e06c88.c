// 功能：调用 hcreate_r 并返回其结果。
// 名称：hcreate
// 地址：0x41e06c88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int hcreate(size_t __nel)

{
  int iVar1;

  iVar1 = hcreate_r(__nel,(hsearch_data *)&DAT_41e634ec);
  return iVar1;
}
