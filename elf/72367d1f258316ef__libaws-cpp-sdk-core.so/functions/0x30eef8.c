// 功能：通过过程链接表转发对 X509_NAME_get_entry 的调用。
// 名称：X509_NAME_get_entry
// 地址：0x30eef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_NAME_ENTRY * X509_NAME_get_entry(X509_NAME *name,int loc)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_get_entry(name,loc);
  return pXVar1;
}
