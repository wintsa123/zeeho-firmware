// 功能：实现 X509_supported_extension：处理相关业务逻辑；调用 X509_EXTENSION_get_object、OBJ_obj2nid、OBJ_bsearch_，操作全局量 DAT_001b4458、LAB_0016e63c_1，根据条件分支处理，返回处理结果。
// 名称：X509_supported_extension
// 地址：0x16ed7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_supported_extension(X509_EXTENSION *ex)

{
  ASN1_OBJECT *o;
  void *pvVar1;
  int iVar2;
  int local_c;

  o = X509_EXTENSION_get_object(ex);
  local_c = OBJ_obj2nid(o);
  iVar2 = 0;
  if (local_c != 0) {
    pvVar1 = OBJ_bsearch_(&local_c,&DAT_001b4458,0xe,4,(cmp *)&LAB_0016e63c_1);
    iVar2 = 0;
    if (pvVar1 != (void *)0x0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}
