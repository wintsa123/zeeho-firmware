// 功能：通过过程链接表转发对 OBJ_dup 的调用。
// 名称：OBJ_dup
// 地址：0xdfda4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_dup(ASN1_OBJECT *o)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = OBJ_dup(o);
  return pAVar1;
}
