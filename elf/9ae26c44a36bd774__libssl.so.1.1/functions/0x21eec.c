// 功能：通过过程链接表转发对 EC_METHOD_get_field_type 的调用。
// 名称：EC_METHOD_get_field_type
// 地址：0x21eec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_METHOD_get_field_type(EC_METHOD *meth)

{
  int iVar1;

  iVar1 = EC_METHOD_get_field_type(meth);
  return iVar1;
}
