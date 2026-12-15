// 功能：实现 X509V3_add1_i2d：设置、写入或发送数据；调用 X509v3_get_ext_by_NID、OPENSSL_sk_delete、X509V3_EXT_i2d、OPENSSL_sk_value、X509_EXTENSION_free，使用字符串 "crypto/x509v3/v3_lib.c"，并访问全局量 LAB_0016ca98，根据条件分支处理。
// 名称：X509V3_add1_i2d
// 地址：0x16c9f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_add1_i2d(stack_st_X509_EXTENSION **x,int nid,void *value,int crit,ulong flags)

{
  X509_EXTENSION *pXVar1;
  int iVar2;
  X509_EXTENSION *a;
  stack_st_X509_EXTENSION *psVar3;
  uint uVar4;

  uVar4 = flags & 0xf;
  if (uVar4 != 1) {
    iVar2 = X509v3_get_ext_by_NID(*x,nid,-1);
    if (-1 < iVar2) {
      if (uVar4 == 4) {
        return 1;
      }
      if (uVar4 == 0) {
        iVar2 = 0x91;
        goto LAB_0016ca98;
      }
      if (uVar4 == 5) {
        iVar2 = OPENSSL_sk_delete(*x,iVar2);
joined_r0x0016cb04:
        if (iVar2 == 0) {
          return -1;
        }
        return 1;
      }
      pXVar1 = X509V3_EXT_i2d(nid,crit,value);
      if (pXVar1 != (X509_EXTENSION *)0x0) {
        a = (X509_EXTENSION *)OPENSSL_sk_value(*x,iVar2);
        X509_EXTENSION_free(a);
        iVar2 = OPENSSL_sk_set(*x,iVar2,pXVar1);
        goto joined_r0x0016cb04;
      }
      goto LAB_0016cabc;
    }
    if ((uVar4 - 3 & 0xfffffffd) == 0) {
      iVar2 = 0x66;
LAB_0016ca98:
      if ((flags & 0x10) == 0) {
        ERR_put_error(0x22,0x8c,iVar2,"crypto/x509v3/v3_lib.c",0x12d);
        return 0;
      }
      return 0;
    }
  }
  pXVar1 = X509V3_EXT_i2d(nid,crit,value);
  if (pXVar1 != (X509_EXTENSION *)0x0) {
    psVar3 = *x;
    if (((psVar3 != (stack_st_X509_EXTENSION *)0x0) ||
        (psVar3 = (stack_st_X509_EXTENSION *)OPENSSL_sk_new_null(),
        psVar3 != (stack_st_X509_EXTENSION *)0x0)) &&
       (iVar2 = OPENSSL_sk_push(psVar3,pXVar1), iVar2 != 0)) {
      *x = psVar3;
      return 1;
    }
    if (*x != psVar3) {
      OPENSSL_sk_free(psVar3);
    }
    X509_EXTENSION_free(pXVar1);
    return -1;
  }
LAB_0016cabc:
  ERR_put_error(0x22,0x8c,0x90,"crypto/x509v3/v3_lib.c",0x10c);
  return 0;
}
