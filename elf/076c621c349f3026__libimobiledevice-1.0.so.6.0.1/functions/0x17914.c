// 功能：通过过程链接表转发对 setsockopt 的调用。
// 名称：setsockopt
// 地址：0x17914
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;

  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}
