// 功能：实现 EVP_PKEY_get0_RSA：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_get0_RSA
// 地址：0x10e6f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get0_RSA(int *param_1)

{
  if (*param_1 == 6) {
    return param_1[6];
  }
  ERR_put_error(6,0x79,0x7f,"crypto/evp/p_lib.c",0x1d0);
  return 0;
}
