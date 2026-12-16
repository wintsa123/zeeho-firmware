// 功能：实现 TS_CONF_set_ess_cert_id_digest：设置、写入或发送数据；调用 NCONF_get_string、EVP_get_digestbyname、ERR_put_error、ERR_add_error_data、TS_RESP_CTX_set_ess_cert_id_digest，使用字符串 "ess_cert_id_alg"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_ess_cert_id_digest
// 地址：0x152030
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_CONF_set_ess_cert_id_digest(CONF *param_1,char *param_2,undefined4 param_3)

{
  char *name;
  EVP_MD *pEVar1;
  int iVar2;

  name = NCONF_get_string(param_1,param_2,"ess_cert_id_alg");
  if (name == (char *)0x0) {
    pEVar1 = EVP_get_digestbyname("sha1");
  }
  else {
    pEVar1 = EVP_get_digestbyname(name);
  }
  if (pEVar1 == (EVP_MD *)0x0) {
    ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"ess_cert_id_alg");
    return false;
  }
  iVar2 = TS_RESP_CTX_set_ess_cert_id_digest(param_3,pEVar1);
  return iVar2 != 0;
}
