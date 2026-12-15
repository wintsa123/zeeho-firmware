// 功能：通过过程链接表转发对 OBJ_txt2obj 的调用。
// 名称：OBJ_txt2obj
// 地址：0x312810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * OBJ_txt2obj(char *s,int no_name)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = OBJ_txt2obj(s,no_name);
  return pAVar1;
}
