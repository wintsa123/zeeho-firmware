// 功能：通过过程链接表转发对 EC_METHOD_get_field_type 的调用。
// 名称：EC_METHOD_get_field_type
// 地址：0xdee28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_METHOD_get_field_type(EC_METHOD *meth)

{
  int iVar1;

  iVar1 = EC_METHOD_get_field_type(meth);
  return iVar1;
}
