// 功能：实现 X509_REVOKED_get_ext_by_OBJ：查询、读取或获取所需数据；操作全局量 LAB_000e0864，返回处理结果。
// 名称：X509_REVOKED_get_ext_by_OBJ
// 地址：0x1e6b24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_get_ext_by_OBJ(X509_REVOKED *x,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e0864)(x->extensions);
  return iVar1;
}
