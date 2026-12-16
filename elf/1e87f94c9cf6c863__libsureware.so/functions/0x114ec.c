// 功能：通过过程链接表转发对 CRYPTO_add_lock 的调用。
// 名称：CRYPTO_add_lock
// 地址：0x114ec
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
  int iVar1;

  iVar1 = CRYPTO_add_lock(pointer,amount,type,file,line);
  return iVar1;
}
