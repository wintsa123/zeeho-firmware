// 功能：实现 X509_check_trust：检查条件或比较数据并返回判断结果；调用 X509_TRUST_get_by_id、X509_TRUST_get0、OPENSSL_sk_num、OPENSSL_sk_value、OBJ_obj2nid，操作全局量 DAT_001dc2e8，根据条件分支处理，包含循环遍历。
// 名称：X509_check_trust
// 地址：0x15cc14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_trust(X509 *x,int id,int flags)

{
  ASIdentifierChoice **ppAVar1;
  ASIdentifierChoice *pAVar2;
  int iVar3;
  ASN1_OBJECT *pAVar4;
  int iVar5;
  X509_TRUST *pXVar6;
  ASIdentifiers_st *pAVar7;

  if (id != 0) {
    iVar5 = X509_TRUST_get_by_id(id);
    if (iVar5 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0015cc48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar5 = (*DAT_001dc2e8)(id,x,flags);
      return iVar5;
    }
    pXVar6 = X509_TRUST_get0(iVar5);
                    /* WARNING: Could not recover jumptable at 0x0015cc36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*pXVar6->check_trust)(pXVar6,x,flags);
    return iVar5;
  }
  pAVar7 = x[1].rfc3779_asid;
  if (pAVar7 != (ASIdentifiers_st *)0x0) {
    ppAVar1 = pAVar7->rdi;
    if (ppAVar1 != (ASIdentifierChoice **)0x0) {
      iVar5 = 0;
      if ((flags & 0x10U) == 0) {
        while( true ) {
          iVar3 = OPENSSL_sk_num(ppAVar1);
          if (iVar3 <= iVar5) break;
          pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(pAVar7->rdi,iVar5);
          iVar3 = OBJ_obj2nid(pAVar4);
          if (iVar3 == 0x38e) {
            return 2;
          }
          ppAVar1 = pAVar7->rdi;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar5 = 0;
        while( true ) {
          iVar3 = OPENSSL_sk_num(ppAVar1);
          if (iVar3 <= iVar5) break;
          pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(pAVar7->rdi,iVar5);
          iVar3 = OBJ_obj2nid(pAVar4);
          if (iVar3 == 0x38e) {
            return 2;
          }
          if (iVar3 == 0x38e) {
            return 2;
          }
          ppAVar1 = pAVar7->rdi;
          iVar5 = iVar5 + 1;
        }
      }
    }
    pAVar2 = pAVar7->asnum;
    if (pAVar2 != (ASIdentifierChoice *)0x0) {
      iVar5 = 0;
      if ((flags & 0x10U) == 0) {
        while( true ) {
          iVar3 = OPENSSL_sk_num(pAVar2);
          if (iVar3 <= iVar5) break;
          pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(pAVar7->asnum,iVar5);
          iVar3 = OBJ_obj2nid(pAVar4);
          if (iVar3 == 0x38e) {
            return 1;
          }
          pAVar2 = pAVar7->asnum;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar5 = 0;
        while( true ) {
          iVar3 = OPENSSL_sk_num(pAVar2);
          if (iVar3 <= iVar5) break;
          pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(pAVar7->asnum,iVar5);
          iVar3 = OBJ_obj2nid(pAVar4);
          if (iVar3 == 0x38e) {
            return 1;
          }
          if (iVar3 == 0x38e) {
            return 1;
          }
          pAVar2 = pAVar7->asnum;
          iVar5 = iVar5 + 1;
        }
      }
      return 2;
    }
  }
  if ((((int)((flags | 8U) << 0x1c) < 0) && (X509_check_purpose(x,-1,0), -1 < flags << 0x1d)) &&
     (x[1].references << 0x12 < 0)) {
    return 1;
  }
  return 3;
}
