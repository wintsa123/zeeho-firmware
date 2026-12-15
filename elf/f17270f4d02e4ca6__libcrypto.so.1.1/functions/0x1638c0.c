// 功能：实现 i2d_X509_AUX：处理相关业务逻辑；调用 i2d_X509、CRYPTO_malloc、i2d_X509_CERT_AUX、ERR_put_error、CRYPTO_free，使用字符串 "crypto/x509/x_x509.c"，并访问全局量 LAB_001639a6，根据条件分支处理。
// 名称：i2d_X509_AUX
// 地址：0x1638c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_X509_AUX(X509 *a,uchar **pp)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uchar **extraout_r1;
  uchar **out;
  uchar *puVar4;
  bool bVar5;
  bool bVar6;
  uchar *local_1c;

  if (pp == (uchar **)0x0) {
    puVar4 = (uchar *)0x0;
  }
  else {
    puVar4 = *pp;
    if (puVar4 == (uchar *)0x0) {
      iVar2 = i2d_X509(a,(uchar **)0x0);
      bVar5 = a == (X509 *)0x0;
      iVar3 = 0;
      if (!bVar5) {
        iVar3 = iVar2;
      }
      bVar1 = -1 < iVar3;
      bVar6 = iVar2 != 0;
      out = extraout_r1;
      if ((bVar5 || !bVar6) || !bVar1) {
        out = (uchar **)0x1;
      }
      if ((!bVar5 && bVar6) && bVar1) {
        out = (uchar **)0x0;
      }
      if ((bVar5 || !bVar6) || !bVar1) {
        if (iVar2 < 1) {
          return iVar2;
        }
        local_1c = CRYPTO_malloc(iVar2,"crypto/x509/x_x509.c",0xbf);
        *pp = local_1c;
        if (local_1c == (uchar *)0x0) goto LAB_001639a6;
        iVar3 = i2d_X509(a,&local_1c);
        if (0 < iVar3) {
          return iVar3;
        }
      }
      else {
        iVar3 = i2d_X509_CERT_AUX((X509_CERT_AUX *)a[1].rfc3779_asid,out);
        if (iVar3 < 0) {
          return iVar3;
        }
        puVar4 = CRYPTO_malloc(iVar3 + iVar2,"crypto/x509/x_x509.c",0xbf);
        *pp = puVar4;
        local_1c = puVar4;
        if (puVar4 == (uchar *)0x0) {
LAB_001639a6:
          ERR_put_error(0xb,0x97,0x41,"crypto/x509/x_x509.c",0xc1);
          return -1;
        }
        iVar2 = i2d_X509(a,&local_1c);
        iVar3 = iVar2;
        if ((0 < iVar2) &&
           (iVar3 = i2d_X509_CERT_AUX((X509_CERT_AUX *)a[1].rfc3779_asid,&local_1c),
           local_1c = puVar4, -1 < iVar3)) {
          return iVar2 + iVar3;
        }
      }
      CRYPTO_free(*pp);
      *pp = (uchar *)0x0;
      return iVar3;
    }
  }
  iVar2 = i2d_X509(a,pp);
  iVar3 = 0;
  if (a != (X509 *)0x0) {
    iVar3 = iVar2;
  }
  if ((a == (X509 *)0x0 || iVar2 == 0) || iVar3 < 0) {
    return iVar2;
  }
  iVar3 = i2d_X509_CERT_AUX((X509_CERT_AUX *)a[1].rfc3779_asid,pp);
  if (-1 < iVar3) {
    return iVar2 + iVar3;
  }
  if (puVar4 == (uchar *)0x0) {
    return iVar3;
  }
  *pp = puVar4;
  return iVar3;
}
