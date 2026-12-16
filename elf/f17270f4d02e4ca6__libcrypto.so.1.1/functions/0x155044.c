// 功能：实现 TXT_DB_insert：设置、写入或发送数据；调用 OPENSSL_LH_retrieve、OPENSSL_LH_insert、OPENSSL_sk_push、OPENSSL_LH_delete，操作全局量 LAB_0015506e、LAB_001550a6，根据条件分支处理，包含循环遍历。
// 名称：TXT_DB_insert
// 地址：0x155044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int TXT_DB_insert(TXT_DB *db,OPENSSL_STRING *value)

{
  bool bVar1;
  OPENSSL_STRING *ppcVar2;
  lhash_st_OPENSSL_STRING *plVar3;
  int iVar4;
  int iVar5;

  iVar4 = db->num_fields;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      plVar3 = db->index[iVar5];
      if (plVar3 != (lhash_st_OPENSSL_STRING *)0x0) {
        if (db->qual[iVar5] == (_func_4786 *)0x0) {
LAB_0015506e:
          ppcVar2 = (OPENSSL_STRING *)OPENSSL_LH_retrieve(plVar3,value);
          if (ppcVar2 != (OPENSSL_STRING *)0x0) {
            db->arg_row = ppcVar2;
            db->arg1 = iVar5;
            db->error = 2;
            return 0;
          }
        }
        else {
          iVar4 = (*db->qual[iVar5])(value);
          if (iVar4 != 0) {
            plVar3 = db->index[iVar5];
            goto LAB_0015506e;
          }
        }
        iVar4 = db->num_fields;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        plVar3 = db->index[iVar5];
        if (plVar3 != (lhash_st_OPENSSL_STRING *)0x0) {
          if (db->qual[iVar5] == (_func_4786 *)0x0) {
LAB_001550a6:
            OPENSSL_LH_insert(plVar3,value);
            iVar4 = OPENSSL_LH_retrieve(db->index[iVar5],value);
            if (iVar4 == 0) {
              iVar4 = iVar5 + -1;
              db->error = 1;
              if (iVar5 == 0) {
                return 0;
              }
              goto LAB_001550e4;
            }
          }
          else {
            iVar4 = (*db->qual[iVar5])(value);
            if (iVar4 != 0) {
              plVar3 = db->index[iVar5];
              goto LAB_001550a6;
            }
          }
          iVar4 = db->num_fields;
        }
        if (iVar4 <= iVar5 + 1) goto code_r0x001550c2;
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  iVar4 = OPENSSL_sk_push(db->data,value);
  if (iVar4 == 0) {
    db->error = 1;
    return 0;
  }
  return 1;
code_r0x001550c2:
  iVar4 = OPENSSL_sk_push(db->data,value);
  if (iVar4 != 0) {
    return 1;
  }
  db->error = 1;
  iVar4 = iVar5;
LAB_001550e4:
  do {
    plVar3 = db->index[iVar4];
    if (plVar3 != (lhash_st_OPENSSL_STRING *)0x0) {
      if (db->qual[iVar4] != (_func_4786 *)0x0) {
        iVar5 = (*db->qual[iVar4])(value);
        if (iVar5 == 0) goto LAB_00155108;
        plVar3 = db->index[iVar4];
      }
      OPENSSL_LH_delete(plVar3,value);
    }
LAB_00155108:
    bVar1 = iVar4 < 1;
    iVar4 = iVar4 + -1;
    if (bVar1) {
      return 0;
    }
  } while( true );
}
