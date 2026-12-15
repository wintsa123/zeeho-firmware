// 功能：实现 v2i_GENERAL_NAME_ex：处理相关业务逻辑；调用 ERR_put_error、FUN_00170ba8、ERR_add_error_data、a2i_GENERAL_NAME，使用字符串 "crypto/x509v3/v3_alt.c"，并访问全局量 DAT_001b3670，根据条件分支处理。
// 名称：v2i_GENERAL_NAME_ex
// 地址：0x168594
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

GENERAL_NAME *
v2i_GENERAL_NAME_ex(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf,
                   int is_nc)

{
  int iVar1;
  int iVar2;
  GENERAL_NAME *pGVar3;
  char *value;
  char *pcVar4;

  pcVar4 = cnf->name;
  value = cnf->value;
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0x75,0x7c,"crypto/x509v3/v3_alt.c",0x200);
    pGVar3 = (GENERAL_NAME *)0x0;
  }
  else {
    iVar1 = FUN_00170ba8(pcVar4,"email");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar2 = FUN_00170ba8(pcVar4,&DAT_001b3670);
      iVar1 = 6;
      if (iVar2 != 0) {
        iVar2 = FUN_00170ba8(pcVar4,&DAT_001b366c);
        iVar1 = 2;
        if (iVar2 != 0) {
          iVar2 = FUN_00170ba8(pcVar4,&DAT_001b3768);
          iVar1 = 8;
          if (iVar2 != 0) {
            iVar2 = FUN_00170ba8(pcVar4,&DAT_001b376c);
            iVar1 = 7;
            if (iVar2 != 0) {
              iVar2 = FUN_00170ba8(pcVar4,"dirName");
              iVar1 = 4;
              if (iVar2 != 0) {
                iVar2 = FUN_00170ba8(pcVar4,"otherName");
                iVar1 = 0;
                if (iVar2 != 0) {
                  ERR_put_error(0x22,0x75,0x75,"crypto/x509v3/v3_alt.c",0x213);
                  ERR_add_error_data(2,"name=",pcVar4);
                  return (GENERAL_NAME *)0x0;
                }
              }
            }
          }
        }
      }
    }
    pGVar3 = a2i_GENERAL_NAME(out,method,ctx,iVar1,value,is_nc);
  }
  return pGVar3;
}
