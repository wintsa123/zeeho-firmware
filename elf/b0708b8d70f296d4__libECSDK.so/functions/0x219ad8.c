// 功能：实现 cms_env_asn1_ctrl：处理相关业务逻辑；调用 EVP_PKEY_CTX_get0_pkey、ERR_put_error，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：cms_env_asn1_ctrl
// 地址：0x219ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_env_asn1_ctrl(int *param_1,undefined4 param_2)

{
  EVP_PKEY *pEVar1;
  int iVar2;
  code *pcVar3;

  if (*param_1 == 0) {
    pEVar1 = *(EVP_PKEY **)(param_1[1] + 0x14);
  }
  else {
    if (*param_1 != 1) {
      return 0;
    }
    if (*(EVP_PKEY_CTX **)(param_1[1] + 0x14) == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
    pEVar1 = EVP_PKEY_CTX_get0_pkey(*(EVP_PKEY_CTX **)(param_1[1] + 0x14));
    if (pEVar1 == (EVP_PKEY *)0x0) {
      return 0;
    }
  }
  if ((pEVar1->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (pcVar3 = *(code **)(pEVar1->ameth + 0x58), pcVar3 == (code *)0x0)) {
    return 1;
  }
  iVar2 = (*pcVar3)(pEVar1,7,param_2,param_1);
  if (iVar2 == -2) {
    ERR_put_error(0x2e,0xab,0x7d,"cms_env.c",0x7b);
  }
  else {
    if (0 < iVar2) {
      return 1;
    }
    ERR_put_error(0x2e,0xab,0x6f,"cms_env.c",0x7f);
  }
  return 0;
}
