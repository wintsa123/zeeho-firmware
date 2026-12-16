// 功能：实现 X509_TRUST_add：设置、写入或发送数据；调用 X509_TRUST_get_by_id、CRYPTO_malloc、CRYPTO_strdup、ERR_put_error、OPENSSL_sk_new，使用字符串 "crypto/x509/x509_trs.c"，并访问全局量 LAB_0015cd92，根据条件分支处理。
// 名称：X509_TRUST_add
// 地址：0x15cc98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_add(int id,int flags,ck *ck,char *name,int arg1,void *arg2)

{
  int iVar1;
  X509_TRUST *pXVar2;
  char *pcVar3;
  int *ptr;
  uint uVar4;

  uVar4 = flags & 0xfffffffeU | 2;
  iVar1 = X509_TRUST_get_by_id(id);
  if (iVar1 == -1) {
    ptr = CRYPTO_malloc(0x18,"crypto/x509/x509_trs.c",0x8a);
    iVar1 = 0x8b;
    if (ptr == (int *)0x0) goto LAB_0015cd92;
    ptr[1] = 1;
    pcVar3 = CRYPTO_strdup(name,"crypto/x509/x509_trs.c",0x96);
    ptr[3] = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      iVar1 = 0x97;
LAB_0015cdba:
      ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",iVar1);
    }
    else {
      *ptr = id;
      ptr[4] = arg1;
      iVar1 = DAT_001df5a0;
      ptr[2] = (int)ck;
      ptr[5] = (int)arg2;
      ptr[1] = uVar4 | ptr[1] & 1U;
      if (iVar1 == 0) {
        iVar1 = OPENSSL_sk_new(&LAB_0015ca0c_1);
        DAT_001df5a0 = iVar1;
        if (iVar1 == 0) {
          iVar1 = 0xa8;
          goto LAB_0015cdba;
        }
      }
      iVar1 = OPENSSL_sk_push(iVar1,ptr);
      if (iVar1 != 0) goto LAB_0015ccf0;
      ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",0xac);
    }
    CRYPTO_free((void *)ptr[3]);
    CRYPTO_free(ptr);
    iVar1 = 0;
  }
  else {
    pXVar2 = X509_TRUST_get0(iVar1);
    if (pXVar2->flags << 0x1e < 0) {
      CRYPTO_free(pXVar2->name);
    }
    pcVar3 = CRYPTO_strdup(name,"crypto/x509/x509_trs.c",0x96);
    pXVar2->name = pcVar3;
    if (pcVar3 == (char *)0x0) {
      iVar1 = 0x97;
LAB_0015cd92:
      ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",iVar1);
      return 0;
    }
    pXVar2->trust = id;
    pXVar2->arg1 = arg1;
    pXVar2->check_trust = (_func_1956 *)ck;
    pXVar2->flags = pXVar2->flags & 1U | uVar4;
    pXVar2->arg2 = arg2;
LAB_0015ccf0:
    iVar1 = 1;
  }
  return iVar1;
}
