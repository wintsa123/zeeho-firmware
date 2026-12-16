// 功能：实现 X509_NAME_add_entry：设置、写入或发送数据；调用 sk_num、sk_value、X509_NAME_ENTRY_dup、sk_insert、ERR_put_error，使用字符串 "x509name.c"，并访问全局量 LAB_001e637e，根据条件分支处理。
// 名称：X509_NAME_add_entry
// 地址：0x1e62c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_add_entry(X509_NAME *name,X509_NAME_ENTRY *ne,int loc,int set)

{
  bool bVar1;
  int iVar2;
  X509_NAME_ENTRY *a;
  void *pvVar3;
  _STACK *sk;

  if (name == (X509_NAME *)0x0) {
    return 0;
  }
  sk = &name->entries->stack;
  iVar2 = sk_num(sk);
  name->modified = 1;
  if (iVar2 < loc || loc < 0) {
    loc = iVar2;
    if (set == -1) goto LAB_001e637e;
joined_r0x001e63da:
    if (loc != 0) {
      pvVar3 = sk_value(sk,loc + -1);
      iVar2 = *(int *)((int)pvVar3 + 8) + 1;
      bVar1 = *(int *)((int)pvVar3 + 8) == -1;
      goto LAB_001e6302;
    }
  }
  else {
    if (set != -1) {
      if (loc < iVar2) {
        pvVar3 = sk_value(sk,loc);
        iVar2 = *(int *)((int)pvVar3 + 8);
        bVar1 = iVar2 == 0;
        goto LAB_001e6302;
      }
      goto joined_r0x001e63da;
    }
LAB_001e637e:
    if (loc != 0) {
      pvVar3 = sk_value(sk,loc + -1);
      bVar1 = false;
      iVar2 = *(int *)((int)pvVar3 + 8);
      goto LAB_001e6302;
    }
  }
  bVar1 = true;
  iVar2 = loc;
LAB_001e6302:
  a = X509_NAME_ENTRY_dup(ne);
  if (a == (X509_NAME_ENTRY *)0x0) {
    return 0;
  }
  a->set = iVar2;
  iVar2 = sk_insert(sk,a,loc);
  if (iVar2 == 0) {
    ERR_put_error(0xb,0x71,0x41,"x509name.c",0x10d);
    X509_NAME_ENTRY_free(a);
    return 0;
  }
  if ((bVar1) && (iVar2 = sk_num(sk), loc + 1 < iVar2)) {
    do {
      pvVar3 = sk_value(sk,loc);
      loc = loc + 1;
      *(int *)((int)pvVar3 + 8) = *(int *)((int)pvVar3 + 8) + 1;
    } while (iVar2 + -1 != loc);
  }
  return 1;
}
