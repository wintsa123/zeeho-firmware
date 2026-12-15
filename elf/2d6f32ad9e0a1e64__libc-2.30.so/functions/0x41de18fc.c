// 功能：调用 strverscmp 并返回其结果。
// 名称：versionsort
// 地址：0x41de18fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int versionsort(dirent **__e1,dirent **__e2)

{
  int iVar1;

  iVar1 = strverscmp((*__e1)->d_name,(*__e2)->d_name);
  return iVar1;
}
