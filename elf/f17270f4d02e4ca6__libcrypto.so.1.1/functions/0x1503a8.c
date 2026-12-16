// 功能：实现 OSSL_STORE_INFO_get1_PARAMS：设置、写入或发送数据；调用 EVP_PKEY_up_ref、ERR_put_error，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：OSSL_STORE_INFO_get1_PARAMS
// 地址：0x1503a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get1_PARAMS(int *param_1)

{
  if (*param_1 == 2) {
    EVP_PKEY_up_ref(param_1[1]);
    return param_1[1];
  }
  ERR_put_error(0x2c,0x68,0x68,"crypto/store/store_lib.c",0x17c);
  return 0;
}
