// 功能：实现 PKCS12_add_key：设置、写入或发送数据；调用 EVP_PKEY2PKCS8、PKCS8_add_keyusage、PKCS12_SAFEBAG_create0_p8inf、PKCS12_SAFEBAG_create_pkcs8_encrypt、PKCS8_PRIV_KEY_INFO_free，根据条件分支处理。
// 名称：PKCS12_add_key
// 地址：0x12a1f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG *
PKCS12_add_key(stack_st_PKCS12_SAFEBAG **pbags,EVP_PKEY *key,int key_usage,int iter,int key_nid,
              char *pass)

{
  PKCS8_PRIV_KEY_INFO *p8;
  PKCS12_SAFEBAG *a;
  int iVar1;
  stack_st_PKCS12_SAFEBAG *psVar2;

  p8 = EVP_PKEY2PKCS8(key);
  if ((p8 != (PKCS8_PRIV_KEY_INFO *)0x0) &&
     ((key_usage == 0 || (iVar1 = PKCS8_add_keyusage(p8,key_usage), iVar1 != 0)))) {
    if (key_nid == -1) {
      a = (PKCS12_SAFEBAG *)PKCS12_SAFEBAG_create0_p8inf(p8);
    }
    else {
      a = (PKCS12_SAFEBAG *)PKCS12_SAFEBAG_create_pkcs8_encrypt(key_nid,pass,0xffffffff,0,0,iter,p8)
      ;
      PKCS8_PRIV_KEY_INFO_free(p8);
    }
    if (a != (PKCS12_SAFEBAG *)0x0) {
      if (pbags == (stack_st_PKCS12_SAFEBAG **)0x0) {
        return a;
      }
      if (*pbags == (stack_st_PKCS12_SAFEBAG *)0x0) {
        psVar2 = (stack_st_PKCS12_SAFEBAG *)OPENSSL_sk_new_null();
        *pbags = psVar2;
        if (psVar2 != (stack_st_PKCS12_SAFEBAG *)0x0) {
          iVar1 = OPENSSL_sk_push(psVar2,a);
          if (iVar1 != 0) {
            return a;
          }
          OPENSSL_sk_free(*pbags);
          *pbags = (stack_st_PKCS12_SAFEBAG *)0x0;
        }
      }
      else {
        iVar1 = OPENSSL_sk_push(*pbags,a);
        if (iVar1 != 0) {
          return a;
        }
      }
      PKCS12_SAFEBAG_free(a);
      return (PKCS12_SAFEBAG *)0x0;
    }
  }
  PKCS12_SAFEBAG_free((PKCS12_SAFEBAG *)0x0);
  return (PKCS12_SAFEBAG *)0x0;
}
