// 功能：通过过程链接表转发对 msgget 的调用。
// 名称：msgget
// 地址：0x2d0d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int msgget(key_t __key,int __msgflg)

{
  int iVar1;

  iVar1 = msgget(__key,__msgflg);
  return iVar1;
}
