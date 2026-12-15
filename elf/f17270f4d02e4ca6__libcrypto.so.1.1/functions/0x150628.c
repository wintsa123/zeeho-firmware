// 功能：实现 OSSL_STORE_SEARCH_by_key_fingerprint：查询、读取或获取所需数据；调用 CRYPTO_zalloc、ERR_put_error、EVP_MD_size、BIO_snprintf、EVP_MD_type，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_SEARCH_by_key_fingerprint
// 地址：0x150628
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * OSSL_STORE_SEARCH_by_key_fingerprint(EVP_MD *param_1,undefined4 param_2,size_t param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char acStack_48 [20];
  char acStack_34 [20];

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/store/store_lib.c",0x206);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x88,0x41,"crypto/store/store_lib.c",0x209);
  }
  else {
    if ((param_1 != (EVP_MD *)0x0) && (sVar2 = EVP_MD_size(param_1), sVar2 != param_3)) {
      iVar3 = EVP_MD_size(param_1);
      BIO_snprintf(acStack_48,0x14,"%d",iVar3);
      BIO_snprintf(acStack_34,0x14,"%zu",param_3);
      ERR_put_error(0x2c,0x88,0x79,"crypto/store/store_lib.c",0x213);
      iVar3 = EVP_MD_type(param_1);
      pcVar4 = OBJ_nid2sn(iVar3);
      ERR_add_error_data(5,pcVar4," size is ",acStack_48,", fingerprint size is ",acStack_34);
    }
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    *puVar1 = 3;
  }
  return puVar1;
}
