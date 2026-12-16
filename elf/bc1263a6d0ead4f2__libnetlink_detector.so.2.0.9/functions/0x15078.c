// 功能：通过过程链接表转发对 socket 的调用。
// 名称：socket
// 地址：0x15078
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;

  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}
