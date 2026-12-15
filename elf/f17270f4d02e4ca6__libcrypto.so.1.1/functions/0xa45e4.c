// 功能：实现 SCT_set0_log_id：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_free，使用字符串 "crypto/ct/ct_sct.c"，根据条件分支处理，读写参数对象字段。
// 名称：SCT_set0_log_id
// 地址：0xa45e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_set0_log_id(int *param_1,int param_2,int param_3)

{
  if (*param_1 == 0 && param_3 != 0x20) {
    ERR_put_error(0x32,0x65,100,"crypto/ct/ct_sct.c",0x53);
    return 0;
  }
  CRYPTO_free((void *)param_1[3]);
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[0xf] = 0;
  return 1;
}
