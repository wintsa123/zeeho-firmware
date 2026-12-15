// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、X509V3_get_section、X509V3_parse_list、ERR_put_error、v2i_GENERAL_NAMES，使用字符串 "fullname"，并访问全局量 LAB_0016b8f6，根据条件分支处理。
// 名称：FUN_0016b7f0
// 地址：0x16b7f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016b7f0(int *param_1,X509V3_CTX *param_2,char *param_3,undefined4 *param_4)

{
  GENERAL_NAMES *pGVar1;
  int iVar2;
  X509_NAME *nm;
  stack_st_CONF_VALUE *psVar3;
  GENERAL_NAMES *pGVar4;
  DIST_POINT_NAME *pDVar5;
  char *line;
  stack_st_X509_NAME_ENTRY *psVar6;

  iVar2 = strcmp(param_3,"fullname");
  if (iVar2 == 0) {
    line = (char *)*param_4;
    if (*line == '@') {
      psVar3 = X509V3_get_section(param_2,line + 1);
    }
    else {
      psVar3 = X509V3_parse_list(line);
    }
    if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x22,0x9c,0x96,"crypto/x509v3/v3_crld.c",0x37);
      pGVar4 = (GENERAL_NAMES *)0x0;
      psVar6 = (stack_st_X509_NAME_ENTRY *)0x0;
      goto LAB_0016b8f6;
    }
    pGVar4 = v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,psVar3);
    if (*line == '@') {
      X509V3_section_free(param_2,psVar3);
    }
    else {
      OPENSSL_sk_pop_free(psVar3,X509V3_conf_free + 1);
    }
    if (pGVar4 == (GENERAL_NAMES *)0x0) {
      psVar6 = (stack_st_X509_NAME_ENTRY *)0x0;
      goto LAB_0016b8f6;
    }
    psVar6 = (stack_st_X509_NAME_ENTRY *)0x0;
    pGVar1 = pGVar4;
  }
  else {
    iVar2 = strcmp(param_3,"relativename");
    if (iVar2 != 0) {
      return 0;
    }
    nm = X509_NAME_new();
    if (nm == (X509_NAME *)0x0) {
      return 0xffffffff;
    }
    psVar3 = X509V3_get_section(param_2,(char *)*param_4);
    if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x22,0x9e,0x96,"crypto/x509v3/v3_crld.c",0x55);
      return 0xffffffff;
    }
    iVar2 = X509V3_NAME_from_section(nm,psVar3,0x1001);
    X509V3_section_free(param_2,psVar3);
    psVar6 = nm->entries;
    nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
    X509_NAME_free(nm);
    pGVar4 = (GENERAL_NAMES *)0x0;
    if (iVar2 == 0) goto LAB_0016b8f6;
    iVar2 = OPENSSL_sk_num(psVar6);
    pGVar4 = (GENERAL_NAMES *)0x0;
    if (iVar2 < 1) goto LAB_0016b8f6;
    iVar2 = OPENSSL_sk_num(psVar6);
    iVar2 = OPENSSL_sk_value(psVar6,iVar2 + -1);
    pGVar1 = (GENERAL_NAMES *)0x0;
    if (*(int *)(iVar2 + 8) != 0) {
      ERR_put_error(0x22,0x9e,0xa1,"crypto/x509v3/v3_crld.c",0x65);
      goto LAB_0016b8f6;
    }
  }
  pGVar4 = pGVar1;
  if (*param_1 == 0) {
    pDVar5 = DIST_POINT_NAME_new();
    *param_1 = (int)pDVar5;
    if (pDVar5 != (DIST_POINT_NAME *)0x0) {
      if (pGVar4 == (GENERAL_NAMES *)0x0) {
        pDVar5->type = 1;
        (pDVar5->name).fullname = (GENERAL_NAMES *)psVar6;
      }
      else {
        pDVar5->type = 0;
        (pDVar5->name).fullname = pGVar4;
      }
      return 1;
    }
  }
  else {
    ERR_put_error(0x22,0x9e,0xa0,"crypto/x509v3/v3_crld.c",0x6d);
  }
LAB_0016b8f6:
  OPENSSL_sk_pop_free(pGVar4,GENERAL_NAME_free + 1);
  OPENSSL_sk_pop_free(psVar6,X509_NAME_ENTRY_free + 1);
  return 0xffffffff;
}
