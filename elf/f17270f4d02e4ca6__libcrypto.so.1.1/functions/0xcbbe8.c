// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、EC_curve_nist2nid、OBJ_sn2nid、OBJ_ln2nid、ERR_put_error，使用字符串 "ec_paramgen_curve"，根据条件分支处理，返回处理结果。
// 名称：FUN_000cbbe8
// 地址：0xcbbe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000cbbe8(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  long p1;
  EVP_MD *p2;

  iVar1 = strcmp(param_2,"ec_paramgen_curve");
  if (iVar1 == 0) {
    iVar1 = EC_curve_nist2nid(param_3);
    if (((iVar1 == 0) && (iVar1 = OBJ_sn2nid(param_3), iVar1 == 0)) &&
       (iVar1 = OBJ_ln2nid(param_3), iVar1 == 0)) {
      ERR_put_error(0x10,0xc6,0x8d,"crypto/ec/ec_pmeth.c",0x169);
      return 0;
    }
    iVar2 = 0x1001;
  }
  else {
    iVar1 = strcmp(param_2,"ec_param_enc");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,"ecdh_kdf_md");
      if (iVar1 == 0) {
        p2 = EVP_get_digestbyname(param_3);
        if (p2 == (EVP_MD *)0x0) {
          ERR_put_error(0x10,0xc6,0x97,"crypto/ec/ec_pmeth.c",0x179);
          return 0;
        }
        iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x198,0x400,0x1005,0,p2);
        return iVar1;
      }
      iVar1 = strcmp(param_2,"ecdh_cofactor_mode");
      if (iVar1 == 0) {
        p1 = strtol(param_3,(char **)0x0,10);
        iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x198,0x400,0x1003,p1,(void *)0x0);
        return iVar1;
      }
      return -2;
    }
    iVar2 = strcmp(param_3,"explicit");
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = strcmp(param_3,"named_curve");
      if (iVar1 != 0) {
        return -2;
      }
      iVar1 = 1;
    }
    iVar2 = 0x1002;
  }
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x198,6,iVar2,iVar1,(void *)0x0);
  return iVar1;
}
