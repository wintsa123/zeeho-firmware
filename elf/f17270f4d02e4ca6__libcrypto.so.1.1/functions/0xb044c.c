// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、strtol、EVP_PKEY_CTX_ctrl、EVP_get_digestbyname、ERR_put_error，使用字符串 "dsa_paramgen_bits"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b044c
// 地址：0xb044c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000b044c(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  EVP_MD *p2;
  long lVar2;

  iVar1 = strcmp(param_2,"dsa_paramgen_bits");
  if (iVar1 == 0) {
    lVar2 = strtol(param_3,(char **)0x0,10);
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1001,lVar2,(void *)0x0);
    return iVar1;
  }
  iVar1 = strcmp(param_2,"dsa_paramgen_q_bits");
  if (iVar1 == 0) {
    lVar2 = strtol(param_3,(char **)0x0,10);
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1002,lVar2,(void *)0x0);
    return iVar1;
  }
  iVar1 = strcmp(param_2,"dsa_paramgen_md");
  if (iVar1 == 0) {
    p2 = EVP_get_digestbyname(param_3);
    if (p2 == (EVP_MD *)0x0) {
      ERR_put_error(10,0x68,0x6a,"crypto/dsa/dsa_pmeth.c",0xb9);
      return 0;
    }
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1003,0,p2);
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}
