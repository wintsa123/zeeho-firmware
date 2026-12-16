// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、X509V3_EXT_get_nid、OBJ_nid2sn、ERR_add_error_data、NCONF_get_section，使用字符串 "v3_conf.c"，并访问全局量 LAB_00214a3a，根据条件分支处理。
// 名称：FUN_002149ac
// 地址：0x2149ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION *
FUN_002149ac(CONF *param_1,v3_ext_ctx *param_2,int param_3,int param_4,char *param_5)

{
  X509V3_EXT_METHOD *method;
  _STACK *st;
  int iVar1;
  ASN1_VALUE *val;
  ASN1_STRING *data;
  X509_EXTENSION *pXVar2;
  char *pcVar3;
  uchar *local_28;
  uchar *local_24;

  if (param_3 == 0) {
    ERR_put_error(0x22,0x97,0x82,"v3_conf.c",0x7d);
    return (X509_EXTENSION *)0x0;
  }
  method = X509V3_EXT_get_nid(param_3);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x97,0x81,"v3_conf.c",0x81);
    return (X509_EXTENSION *)0x0;
  }
  if (method->v2i == (X509V3_EXT_V2I)0x0) {
    if (method->s2i == (X509V3_EXT_S2I)0x0) {
      if (method->r2i == (X509V3_EXT_R2I)0x0) {
        ERR_put_error(0x22,0x97,0x67,"v3_conf.c",0xa4);
        pcVar3 = OBJ_nid2sn(param_3);
        ERR_add_error_data(2,"name=",pcVar3);
        return (X509_EXTENSION *)0x0;
      }
      if ((param_2->db == (void *)0x0) || (param_2->db_meth == (X509V3_CONF_METHOD *)0x0)) {
        ERR_put_error(0x22,0x97,0x88,"v3_conf.c",0x9d);
        return (X509_EXTENSION *)0x0;
      }
      val = (*method->r2i)(method,param_2,param_5);
    }
    else {
      val = (*method->s2i)(method,param_2,param_5);
    }
  }
  else {
    if (*param_5 == '@') {
      st = &NCONF_get_section(param_1,param_5 + 1)->stack;
    }
    else {
      st = &X509V3_parse_list(param_5)->stack;
    }
    if ((st == (_STACK *)0x0) || (iVar1 = sk_num(st), iVar1 < 1)) {
      ERR_put_error(0x22,0x97,0x69,"v3_conf.c",0x8c);
      pcVar3 = OBJ_nid2sn(param_3);
      ERR_add_error_data(4,"name=",pcVar3,",section=",param_5);
      if (*param_5 == '@') {
        return (X509_EXTENSION *)0x0;
      }
      sk_free(st);
      return (X509_EXTENSION *)0x0;
    }
    val = (*method->v2i)(method,param_2,(stack_st_CONF_VALUE *)st);
    if (*param_5 != '@') {
      sk_pop_free(st,X509V3_conf_free);
    }
  }
  if (val == (ASN1_VALUE *)0x0) {
    return (X509_EXTENSION *)0x0;
  }
  if (method->it == (ASN1_ITEM *)0x0) {
    iVar1 = (*method->i2d)(val,(uchar **)0x0);
    local_28 = CRYPTO_malloc(iVar1,"v3_conf.c",0xc3);
    if (local_28 != (uchar *)0x0) {
      local_24 = local_28;
      (*method->i2d)(val,&local_24);
LAB_00214a3a:
      data = ASN1_STRING_type_new(4);
      if (data != (ASN1_STRING *)0x0) {
        data->length = iVar1;
        data->data = local_28;
        pXVar2 = X509_EXTENSION_create_by_NID((X509_EXTENSION **)0x0,param_3,param_4,data);
        if (pXVar2 != (X509_EXTENSION *)0x0) {
          ASN1_STRING_free(data);
          goto LAB_00214a64;
        }
      }
    }
  }
  else {
    local_28 = (uchar *)0x0;
    iVar1 = ASN1_item_i2d(val,&local_28,method->it);
    if (-1 < iVar1) goto LAB_00214a3a;
  }
  pXVar2 = (X509_EXTENSION *)0x0;
  ERR_put_error(0x22,0x87,0x41,"v3_conf.c",0xd5);
LAB_00214a64:
  if (method->it == (ASN1_ITEM *)0x0) {
    (*method->ext_free)(val);
  }
  else {
    ASN1_item_free(val,method->it);
  }
  return pXVar2;
}
