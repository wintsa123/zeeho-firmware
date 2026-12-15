// 功能：调用 strcoll 并返回其结果。
// 名称：alphasort
// 地址：0x41de18f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int alphasort(dirent **__e1,dirent **__e2)

{
  int iVar1;

  iVar1 = strcoll((*__e1)->d_name,(*__e2)->d_name);
  return iVar1;
}
