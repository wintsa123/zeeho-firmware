// 功能：实现 mkfifoat：处理相关业务逻辑；调用 __xmknodat，返回处理结果。
// 名称：mkfifoat
// 地址：0x41dfca38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkfifoat(int __fd,char *__path,__mode_t __mode)

{
  int iVar1;
  __dev_t local_10;

  local_10 = 0;
  iVar1 = __xmknodat(1,__fd,__path,__mode | 0x1000,&local_10);
  return iVar1;
}
