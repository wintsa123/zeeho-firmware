// 功能：实现 OSSL_STORE_INFO_get1_PKEY：设置、写入或发送数据；调用 EVP_PKEY_up_ref、ERR_put_error，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：OSSL_STORE_INFO_get1_PKEY
// 地址：0x1503ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get1_PKEY(int *param_1)

{
  if (*param_1 == 3) {
    EVP_PKEY_up_ref(param_1[1]);
    return param_1[1];
  }
  ERR_put_error(0x2c,0x69,0x66,"crypto/store/store_lib.c",0x18e);
  return 0;
}
