// 功能：实现 v2i_GENERAL_NAME_ex：处理相关业务逻辑；调用 ERR_put_error、name_cmp、ERR_add_error_data、a2i_GENERAL_NAME，使用字符串 "v3_alt.c"，根据条件分支处理。
// 名称：v2i_GENERAL_NAME_ex
// 地址：0x1eb97c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAME *
v2i_GENERAL_NAME_ex(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf,
                   int is_nc)

{
  int iVar1;
  GENERAL_NAME *pGVar2;
  int iVar3;
  char *value;
  char *name;

  name = cnf->name;
  value = cnf->value;
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0x75,0x7c,"v3_alt.c",0x220);
    pGVar2 = (GENERAL_NAME *)0x0;
  }
  else {
    iVar1 = name_cmp(name,"email");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar3 = name_cmp(name,"URI");
      iVar1 = 6;
      if (iVar3 != 0) {
        iVar3 = name_cmp(name,"DNS");
        iVar1 = 2;
        if (iVar3 != 0) {
          iVar3 = name_cmp(name,"RID");
          iVar1 = 8;
          if (iVar3 != 0) {
            iVar3 = name_cmp(name,"IP");
            iVar1 = 7;
            if (iVar3 != 0) {
              iVar3 = name_cmp(name,"dirName");
              iVar1 = 4;
              if (iVar3 != 0) {
                iVar3 = name_cmp(name,"otherName");
                iVar1 = 0;
                if (iVar3 != 0) {
                  ERR_put_error(0x22,0x75,0x75,"v3_alt.c",0x233);
                  ERR_add_error_data(2,"name=",name);
                  return (GENERAL_NAME *)0x0;
                }
              }
            }
          }
        }
      }
    }
    pGVar2 = a2i_GENERAL_NAME(out,method,ctx,iVar1,value,is_nc);
  }
  return pGVar2;
}
