// 功能：通过过程链接表转发对 RAND_status 的调用。
// 名称：RAND_status
// 地址：0xe8298
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_status(void)

{
  int iVar1;

  iVar1 = RAND_status();
  return iVar1;
}
