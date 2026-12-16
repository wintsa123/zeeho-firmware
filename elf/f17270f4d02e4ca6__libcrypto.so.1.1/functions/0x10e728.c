// 功能：实现 EVP_PKEY_get1_RSA：查询、读取或获取所需数据；调用 EVP_PKEY_get0_RSA、RSA_up_ref，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_RSA
// 地址：0x10e728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY *pkey)

{
  RSA *r;

  r = (RSA *)EVP_PKEY_get0_RSA(pkey);
  if (r != (RSA *)0x0) {
    RSA_up_ref(r);
  }
  return r;
}
