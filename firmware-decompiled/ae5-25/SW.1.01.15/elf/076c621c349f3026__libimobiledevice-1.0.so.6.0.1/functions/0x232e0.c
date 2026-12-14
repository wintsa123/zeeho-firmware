// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_00022eb0、FUN_00022ec0、FUN_00022ed0、FUN_00022ee0，使用字符串 "critical,CA:FALSE"，并访问全局量 DAT_00027fa4，根据条件分支处理。
// 名称：FUN_000232e0
// 地址：0x232e0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000232e0(int param_1,void *param_2,int param_3)

{
  BIO *pBVar1;
  EVP_PKEY *pkey;
  X509 *x;
  undefined4 ***pppuVar2;
  ASN1_INTEGER *a;
  ASN1_TIME *s;
  time_t tVar3;
  EVP_PKEY *pkey_00;
  EVP_MD *md;
  int iVar4;
  BIO_METHOD *type;
  size_t __size;
  undefined4 ****extraout_r2;
  undefined4 ****ppppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 ****extraout_r3;
  undefined4 uVar7;
  RSA *pRStack_2058;
  void *pvStack_2054;
  undefined4 ****ppppuStack_2050;
  undefined4 ****local_204c;
  undefined4 ****local_2048;
  undefined4 ****local_2044;
  undefined4 ****local_2040;
  int local_203c;
  undefined4 ****local_2038;
  undefined4 ****local_2034;
  void *local_2030;
  size_t local_202c;
  undefined4 ****ppppuStack_2028;
  undefined1 auStack_2024 [2044];
  undefined4 ****ppppuStack_1828;
  undefined1 auStack_1824 [2044];
  undefined4 local_1028;
  undefined1 auStack_1024 [2044];
  undefined4 ****local_828;
  undefined1 auStack_824 [2048];

  ppppuVar6 = (undefined4 ****)(uint)(param_1 == 0);
  if (param_2 == (void *)0x0) {
    ppppuVar6 = (undefined4 ****)0x1;
  }
  if (ppppuVar6 == (undefined4 ****)0x0) {
    ppppuStack_2028 = ppppuVar6;
    memset(auStack_2024,0,0x7fc);
    ppppuStack_1828 = ppppuVar6;
    memset(auStack_1824,0,0x7fc);
    local_1028 = 0;
    memset(auStack_1024,0,0x7fc);
    local_828 = ppppuVar6;
    memset(auStack_824,0,0x7fc);
    local_203c = 0;
    ppppuStack_2050 = ppppuVar6;
    local_204c = ppppuVar6;
    local_2048 = ppppuVar6;
    local_2044 = ppppuVar6;
    local_2040 = ppppuVar6;
    local_2038 = ppppuVar6;
    local_2034 = ppppuVar6;
    ppppuVar6 = (undefined4 ****)FUN_00022eb0(&ppppuStack_2028,0x800);
    if (((0 < (int)ppppuVar6) &&
        (ppppuStack_2050 = &ppppuStack_2028, local_204c = ppppuVar6,
        ppppuVar6 = (undefined4 ****)FUN_00022ec0(&ppppuStack_1828,0x800), 0 < (int)ppppuVar6)) &&
       (local_2048 = &ppppuStack_1828, local_2044 = ppppuVar6,
       iVar4 = FUN_00022ed0(&local_1028,0x800), 0 < iVar4)) {
      local_2040 = &ppppuStack_2028;
      local_203c = iVar4;
      pppuVar2 = (undefined4 ***)FUN_00022ee0(&local_828,0x800);
      ppppuVar5 = extraout_r2;
      ppppuVar6 = extraout_r3;
      if (0 < (int)pppuVar2) {
        ppppuVar5 = &local_2038;
        ppppuVar6 = &local_2038;
      }
      if (0 < (int)pppuVar2) {
        ppppuVar6[1] = pppuVar2;
        *ppppuVar5 = &local_828;
      }
    }
    if (((ppppuStack_2050 == (undefined4 ****)0x0) || (local_2048 == (undefined4 ****)0x0)) ||
       ((local_2040 == (undefined4 ****)0x0 || (local_2038 == (undefined4 ****)0x0)))) {
      uVar7 = 0xfffffffd;
    }
    else {
      local_2030 = (void *)0x0;
      local_202c = 0;
      pBVar1 = BIO_new_mem_buf(ppppuStack_2050,(int)local_204c);
      pkey = PEM_read_bio_PrivateKey(pBVar1,(EVP_PKEY **)0x0,(undefined1 *)0x0,(void *)0x0);
      BIO_free(pBVar1);
      pRStack_2058 = (RSA *)0x0;
      pBVar1 = BIO_new_mem_buf(param_2,param_3);
      PEM_read_bio_RSAPublicKey(pBVar1,&pRStack_2058,(undefined1 *)0x0,(void *)0x0);
      BIO_free(pBVar1);
      x = X509_new();
      if (pRStack_2058 != (RSA *)0x0 && x != (X509 *)0x0) {
        a = ASN1_INTEGER_new();
        ASN1_INTEGER_set(a,0);
        X509_set_serialNumber(x,a);
        ASN1_INTEGER_free(a);
        X509_set_version(x,2);
        FUN_00022ef0(x,0x57,"critical,CA:FALSE");
        s = ASN1_TIME_new();
        tVar3 = time((time_t *)0x0);
        ASN1_TIME_set(s,tVar3);
        X509_set1_notBefore(x,s);
        tVar3 = time((time_t *)0x0);
        ASN1_TIME_set(s,tVar3 + 0x12cc0300);
        X509_set1_notAfter(x,s);
        ASN1_TIME_free(s);
        pkey_00 = EVP_PKEY_new();
        EVP_PKEY_assign(pkey_00,6,pRStack_2058);
        X509_set_pubkey(x,pkey_00);
        EVP_PKEY_free(pkey_00);
        FUN_00022ef0(x,0x52,&DAT_00027fa4);
        FUN_00022ef0(x,0x53,"critical,digitalSignature,keyEncipherment");
        md = EVP_sha1();
        iVar4 = X509_sign(x,pkey,md);
        if (iVar4 != 0) {
          type = BIO_s_mem();
          pBVar1 = BIO_new(type);
          iVar4 = PEM_write_bio_X509(pBVar1,x);
          if (0 < iVar4) {
            pvStack_2054 = (void *)0x0;
            __size = BIO_ctrl(pBVar1,3,0,&pvStack_2054);
            local_202c = __size;
            local_2030 = malloc(__size);
            if (local_2030 != (void *)0x0) {
              memcpy(local_2030,pvStack_2054,__size);
            }
            BIO_free(pBVar1);
          }
        }
      }
      X509V3_EXT_cleanup();
      X509_free(x);
      EVP_PKEY_free(pkey);
      if (((local_2048 == (undefined4 ****)0x0) || (local_2044 == (undefined4 ****)0x0)) ||
         ((ppppuStack_2050 == (undefined4 ****)0x0 ||
          ((((local_204c == (undefined4 ****)0x0 || (local_2038 == (undefined4 ****)0x0)) ||
            (local_2034 == (undefined4 ****)0x0)) ||
           ((local_2040 == (undefined4 ****)0x0 || (local_203c == 0)))))))) {
        uVar7 = 0xfffffffd;
      }
      else if ((local_2030 == (void *)0x0) || (local_202c == 0)) {
        uVar7 = 0xfffffffd;
      }
      else {
        uVar7 = 0;
        FUN_000232a8(param_1,"DeviceCertificate",&local_2030);
        FUN_000232a8(param_1,"HostPrivateKey",&local_2040);
        FUN_000232a8(param_1,"HostCertificate",&local_2038);
        FUN_000232a8(param_1,"RootPrivateKey",&ppppuStack_2050);
        FUN_000232a8(param_1,"RootCertificate",&local_2048);
      }
      free(local_2030);
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
