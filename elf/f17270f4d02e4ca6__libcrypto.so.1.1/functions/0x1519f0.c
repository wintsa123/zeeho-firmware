// 功能：实现 TS_CONF_set_def_policy：设置、写入或发送数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data、ASN1_OBJECT_free、OBJ_txt2obj，使用字符串 "default_policy"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_def_policy
// 地址：0x1519f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_CONF_set_def_policy(CONF *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  ASN1_OBJECT *a;
  int iVar1;

  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"default_policy"), param_3 == (char *)0x0)) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"default_policy");
    ASN1_OBJECT_free((ASN1_OBJECT *)0x0);
    return false;
  }
  a = OBJ_txt2obj(param_3,0);
  if (a == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"default_policy");
    ASN1_OBJECT_free((ASN1_OBJECT *)0x0);
    return false;
  }
  iVar1 = TS_RESP_CTX_set_def_policy(param_4,a);
  ASN1_OBJECT_free(a);
  return iVar1 != 0;
}
