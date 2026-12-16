// 功能：实现 TXT_DB_create_index：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_LH_new、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_LH_insert、OPENSSL_LH_retrieve，操作全局量 LAB_00154f0c、LAB_00154f28，根据条件分支处理，包含循环遍历。
// 名称：TXT_DB_create_index
// 地址：0x154e54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int TXT_DB_create_index(TXT_DB *db,int field,qual *qual,LHASH_HASH_FN_TYPE hash,
                       LHASH_COMP_FN_TYPE cmp)

{
  lhash_st_OPENSSL_STRING *plVar1;
  int iVar2;
  OPENSSL_STRING *ppcVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  _func_4786 **pp_Var7;
  int iVar8;

  if (db->num_fields <= field) {
    db->error = 3;
    return 0;
  }
  plVar1 = (lhash_st_OPENSSL_STRING *)OPENSSL_LH_new(hash,cmp);
  if (plVar1 == (lhash_st_OPENSSL_STRING *)0x0) {
    db->error = 1;
    return 0;
  }
  iVar2 = OPENSSL_sk_num(db->data);
  if (0 < iVar2) {
    iVar8 = 0;
    if (qual == (qual *)0x0) {
      iVar8 = 0;
      do {
        uVar5 = OPENSSL_sk_value(db->data,iVar8);
        iVar4 = OPENSSL_LH_insert(plVar1,uVar5);
        if (iVar4 != 0) goto LAB_00154f0c;
        iVar8 = iVar8 + 1;
        iVar4 = OPENSSL_LH_retrieve(plVar1,uVar5);
        if (iVar4 == 0) goto LAB_00154f28;
      } while (iVar2 != iVar8);
    }
    else {
      do {
        ppcVar3 = (OPENSSL_STRING *)OPENSSL_sk_value(db->data,iVar8);
        iVar4 = (*qual)(ppcVar3);
        if (iVar4 != 0) {
          iVar4 = OPENSSL_LH_insert(plVar1,ppcVar3);
          if (iVar4 != 0) {
LAB_00154f0c:
            db->error = 2;
            lVar6 = OPENSSL_sk_find(db->data,iVar4);
            db->arg2 = iVar8;
            db->arg1 = lVar6;
            OPENSSL_LH_free(plVar1);
            return 0;
          }
          iVar4 = OPENSSL_LH_retrieve(plVar1,ppcVar3);
          if (iVar4 == 0) {
LAB_00154f28:
            db->error = 1;
            OPENSSL_LH_free(plVar1);
            return 0;
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar2);
    }
  }
  OPENSSL_LH_free(db->index[field]);
  pp_Var7 = db->qual;
  db->index[field] = plVar1;
  pp_Var7[field] = (_func_4786 *)qual;
  return 1;
}
