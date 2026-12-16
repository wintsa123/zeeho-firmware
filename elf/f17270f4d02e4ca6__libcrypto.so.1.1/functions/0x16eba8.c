// 功能：实现 X509_PURPOSE_add：设置、写入或发送数据；调用 X509_PURPOSE_get_by_id、CRYPTO_malloc、ERR_put_error、CRYPTO_strdup、OPENSSL_sk_new，使用字符串 "crypto/x509v3/v3_purp.c"，并访问全局量 LAB_0016ed08，根据条件分支处理。
// 名称：X509_PURPOSE_add
// 地址：0x16eba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_add(int id,int trust,int flags,ck *ck,char *name,char *sname,void *arg)

{
  int iVar1;
  X509_PURPOSE *pXVar2;
  char *pcVar3;
  int *ptr;
  int iVar4;

  iVar1 = X509_PURPOSE_get_by_id(id);
  if (iVar1 == -1) {
    ptr = CRYPTO_malloc(0x1c,"crypto/x509v3/v3_purp.c",0xa5);
    if (ptr == (int *)0x0) {
      ERR_put_error(0x22,0x89,0x41,"crypto/x509v3/v3_purp.c",0xa6);
      return 0;
    }
    ptr[2] = 1;
    pcVar3 = CRYPTO_strdup(name,"crypto/x509v3/v3_purp.c",0xb3);
    ptr[4] = (int)pcVar3;
    pcVar3 = CRYPTO_strdup(sname,"crypto/x509v3/v3_purp.c",0xb4);
    ptr[5] = (int)pcVar3;
    if (pcVar3 == (char *)0x0 || ptr[4] == 0) {
      iVar1 = 0xb6;
LAB_0016ed08:
      ERR_put_error(0x22,0x89,0x41,"crypto/x509v3/v3_purp.c",iVar1);
    }
    else {
      *ptr = id;
      iVar4 = DAT_001df5ac;
      ptr[1] = trust;
      ptr[3] = (int)ck;
      ptr[6] = (int)arg;
      ptr[2] = flags & 0xfffffffeU | ptr[2] & 1U | 2;
      if (iVar4 == 0) {
        iVar4 = OPENSSL_sk_new(&LAB_0016e630_1);
        iVar1 = 199;
        DAT_001df5ac = iVar4;
        if (iVar4 == 0) goto LAB_0016ed08;
      }
      iVar1 = OPENSSL_sk_push(iVar4,ptr);
      if (iVar1 != 0) goto LAB_0016ec10;
      ERR_put_error(0x22,0x89,0x41,"crypto/x509v3/v3_purp.c",0xcb);
    }
    CRYPTO_free((void *)ptr[4]);
    CRYPTO_free((void *)ptr[5]);
    CRYPTO_free(ptr);
    iVar1 = 0;
  }
  else {
    pXVar2 = X509_PURPOSE_get0(iVar1);
    if (pXVar2->flags << 0x1e < 0) {
      CRYPTO_free(pXVar2->name);
      CRYPTO_free(pXVar2->sname);
    }
    pcVar3 = CRYPTO_strdup(name,"crypto/x509v3/v3_purp.c",0xb3);
    pXVar2->name = pcVar3;
    pcVar3 = CRYPTO_strdup(sname,"crypto/x509v3/v3_purp.c",0xb4);
    pXVar2->sname = pcVar3;
    if (pcVar3 == (char *)0x0 || pXVar2->name == (char *)0x0) {
      ERR_put_error(0x22,0x89,0x41,"crypto/x509v3/v3_purp.c",0xb6);
      return 0;
    }
    pXVar2->purpose = id;
    pXVar2->trust = trust;
    pXVar2->check_purpose = (_func_4299 *)ck;
    pXVar2->usr_data = arg;
    pXVar2->flags = pXVar2->flags & 1U | flags & 0xfffffffeU | 2;
LAB_0016ec10:
    iVar1 = 1;
  }
  return iVar1;
}
