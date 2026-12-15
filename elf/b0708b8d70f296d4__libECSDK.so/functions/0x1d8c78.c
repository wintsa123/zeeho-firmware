// 功能：将调用转交给 OBJ_obj2nid。
// 名称：X509_get_signature_nid
// 地址：0x1d8c78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_get_signature_nid(int param_1)

{
  OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_1 + 4));
  return;
}
