// 功能：调用 X509at_get_attr_by_OBJ 并返回其结果。
// 名称：X509_REQ_get_attr_by_OBJ
// 地址：0x214478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_by_OBJ(X509_REQ *req,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ(req->req_info->attributes,obj,lastpos);
  return iVar1;
}
