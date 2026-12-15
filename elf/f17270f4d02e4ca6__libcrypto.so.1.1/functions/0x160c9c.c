// 功能：实现 X509_NAME_add_entry：设置、写入或发送数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_NAME_ENTRY_dup、OPENSSL_sk_insert、ERR_put_error，使用字符串 "crypto/x509/x509name.c"，并访问全局量 LAB_00160d40，根据条件分支处理。
// 名称：X509_NAME_add_entry
// 地址：0x160c9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_add_entry(X509_NAME *name,X509_NAME_ENTRY *ne,int loc,int set)

{
  bool bVar1;
  int iVar2;
  X509_NAME_ENTRY *a;
  int iVar3;
  int iVar4;
  stack_st_X509_NAME_ENTRY *psVar5;

  if (name == (X509_NAME *)0x0) {
    return 0;
  }
  psVar5 = name->entries;
  iVar2 = OPENSSL_sk_num(psVar5);
  bVar1 = set == 0;
  name->modified = 1;
  if (iVar2 < loc || loc < 0) {
    loc = iVar2;
    if (set == -1) goto LAB_00160d40;
  }
  else {
    if (set == -1) {
LAB_00160d40:
      if (loc == 0) {
        bVar1 = true;
        iVar4 = 0;
      }
      else {
        iVar2 = OPENSSL_sk_value(psVar5,loc + -1);
        iVar4 = *(int *)(iVar2 + 8);
      }
      goto LAB_00160ce0;
    }
    if (loc != iVar2) {
      iVar2 = OPENSSL_sk_value(psVar5,loc);
      iVar4 = *(int *)(iVar2 + 8);
      goto LAB_00160ce0;
    }
  }
  iVar4 = 0;
  loc = iVar2;
  if (iVar2 != 0) {
    iVar4 = OPENSSL_sk_value(psVar5,iVar2 + -1);
    iVar4 = *(int *)(iVar4 + 8) + 1;
  }
LAB_00160ce0:
  a = X509_NAME_ENTRY_dup(ne);
  if (a != (X509_NAME_ENTRY *)0x0) {
    a->set = iVar4;
    iVar2 = OPENSSL_sk_insert(psVar5,a,loc);
    if (iVar2 != 0) {
      if (bVar1) {
        iVar4 = loc + 1;
        iVar2 = OPENSSL_sk_num(psVar5);
        if (iVar4 < iVar2) {
          do {
            iVar3 = OPENSSL_sk_value(psVar5,iVar4);
            iVar4 = iVar4 + 1;
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          } while (iVar2 != iVar4);
        }
      }
      return 1;
    }
    ERR_put_error(0xb,0x71,0x41,"crypto/x509/x509name.c",0xe3);
  }
  X509_NAME_ENTRY_free(a);
  return 0;
}
