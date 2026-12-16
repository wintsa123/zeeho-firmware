// 功能：实现 EVP_PKEY_get1_DSA：查询、读取或获取所需数据；调用 DSA_up_ref、ERR_put_error，使用字符串 "p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_DSA
// 地址：0x1d390c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

dsa_st * EVP_PKEY_get1_DSA(EVP_PKEY *pkey)

{
  if (pkey->type == 0x74) {
    DSA_up_ref((DSA *)(pkey->pkey).rsa);
    return (pkey->pkey).dsa;
  }
  ERR_put_error(6,0x78,0x81,"p_lib.c",0x133);
  return (dsa_st *)0x0;
}
