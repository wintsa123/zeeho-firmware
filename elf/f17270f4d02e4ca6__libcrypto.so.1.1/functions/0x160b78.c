// 功能：实现 X509_NAME_get_index_by_OBJ：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_NAME_get_index_by_OBJ
// 地址：0x160b78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_get_index_by_OBJ(X509_NAME *name,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  stack_st_X509_NAME_ENTRY *psVar5;

  if (name != (X509_NAME *)0x0) {
    psVar5 = name->entries;
    iVar4 = (lastpos | lastpos >> 0x1f) + 1;
    iVar1 = OPENSSL_sk_num(psVar5);
    if (iVar4 < iVar1) {
      do {
        puVar2 = (undefined4 *)OPENSSL_sk_value(psVar5,iVar4);
        iVar3 = OBJ_cmp((ASN1_OBJECT *)*puVar2,obj);
        if (iVar3 == 0) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar1);
    }
  }
  return -1;
}
