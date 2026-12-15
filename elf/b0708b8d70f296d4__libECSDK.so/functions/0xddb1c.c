// 功能：通过过程链接表转发对 CRYPTO_push_info_ 的调用。
// 名称：CRYPTO_push_info_
// 地址：0xddb1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_push_info_(char *info,char *file,int line)

{
  int iVar1;

  iVar1 = CRYPTO_push_info_(info,file,line);
  return iVar1;
}
