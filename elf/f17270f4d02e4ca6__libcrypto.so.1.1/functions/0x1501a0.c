// 功能：实现 OSSL_STORE_INFO_set0_NAME_description：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：OSSL_STORE_INFO_set0_NAME_description
// 地址：0x1501a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_INFO_set0_NAME_description(int *param_1,int param_2)

{
  if (*param_1 == 1) {
    param_1[2] = param_2;
    return 1;
  }
  ERR_put_error(0x2c,0x86,7,"crypto/store/store_lib.c",0x109);
  return 0;
}
