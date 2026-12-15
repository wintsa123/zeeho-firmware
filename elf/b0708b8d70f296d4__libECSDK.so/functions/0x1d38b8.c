// 功能：实现 EVP_PKEY_get1_RSA：查询、读取或获取所需数据；调用 RSA_up_ref、ERR_put_error，使用字符串 "p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_RSA
// 地址：0x1d38b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY *pkey)

{
  if (pkey->type == 6) {
    RSA_up_ref((pkey->pkey).rsa);
    return (pkey->pkey).rsa;
  }
  ERR_put_error(6,0x79,0x7f,"p_lib.c",0x11f);
  return (rsa_st *)0x0;
}
