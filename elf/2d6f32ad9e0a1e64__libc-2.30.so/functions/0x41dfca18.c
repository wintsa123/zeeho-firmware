// 功能：实现 mkfifo：处理相关业务逻辑；调用 __xmknod，返回处理结果。
// 名称：mkfifo
// 地址：0x41dfca18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkfifo(char *__path,__mode_t __mode)

{
  int iVar1;
  __dev_t local_10;

  local_10 = 0;
  iVar1 = __xmknod(1,__path,__mode | 0x1000,&local_10);
  return iVar1;
}
