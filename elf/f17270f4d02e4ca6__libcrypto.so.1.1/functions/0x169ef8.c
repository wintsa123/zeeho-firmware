// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、X509V3_EXT_get_nid、OBJ_nid2sn、ERR_add_error_data、NCONF_get_section，使用字符串 "crypto/x509v3/v3_conf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00169ef8
// 地址：0x169ef8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00169ef8(CONF *param_1,v3_ext_ctx *param_2,int param_3,undefined4 param_4,char *param_5)

{
  X509V3_EXT_METHOD *method;
  stack_st_CONF_VALUE *values;
  int iVar1;
  ASN1_VALUE *val;
  undefined4 uVar2;
  char *pcVar3;

  if (param_3 == 0) {
    ERR_put_error(0x22,0x97,0x82,"crypto/x509v3/v3_conf.c",0x4e);
    return 0;
  }
  method = X509V3_EXT_get_nid(param_3);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x97,0x81,"crypto/x509v3/v3_conf.c",0x52);
    uVar2 = 0;
  }
  else {
    if (method->v2i == (X509V3_EXT_V2I)0x0) {
      if (method->s2i == (X509V3_EXT_S2I)0x0) {
        if (method->r2i == (X509V3_EXT_R2I)0x0) {
          ERR_put_error(0x22,0x97,0x67,"crypto/x509v3/v3_conf.c",0x74);
          pcVar3 = OBJ_nid2sn(param_3);
          ERR_add_error_data(2,"name=",pcVar3);
          return 0;
        }
        if ((param_2->db == (void *)0x0) || (param_2->db_meth == (X509V3_CONF_METHOD *)0x0)) {
          ERR_put_error(0x22,0x97,0x88,"crypto/x509v3/v3_conf.c",0x6e);
          return 0;
        }
        val = (*method->r2i)(method,param_2,param_5);
      }
      else {
        val = (*method->s2i)(method,param_2,param_5);
      }
    }
    else {
      if (*param_5 == '@') {
        values = NCONF_get_section(param_1,param_5 + 1);
      }
      else {
        values = X509V3_parse_list(param_5);
      }
      if ((values == (stack_st_CONF_VALUE *)0x0) || (iVar1 = OPENSSL_sk_num(values), iVar1 < 1)) {
        ERR_put_error(0x22,0x97,0x69,"crypto/x509v3/v3_conf.c",0x5c);
        pcVar3 = OBJ_nid2sn(param_3);
        ERR_add_error_data(4,"name=",pcVar3,",section=",param_5);
        if (*param_5 == '@') {
          return 0;
        }
        OPENSSL_sk_pop_free(values,X509V3_conf_free + 1);
        return 0;
      }
      val = (*method->v2i)(method,param_2,values);
      if (*param_5 != '@') {
        OPENSSL_sk_pop_free(values,X509V3_conf_free + 1);
      }
    }
    if (val == (ASN1_VALUE *)0x0) {
      return 0;
    }
    uVar2 = FUN_00169e44(method->it,&method->i2d,param_3,param_4,val);
    if (method->it == (ASN1_ITEM *)0x0) {
      (*method->ext_free)(val);
      return uVar2;
    }
    ASN1_item_free(val,method->it);
  }
  return uVar2;
}
