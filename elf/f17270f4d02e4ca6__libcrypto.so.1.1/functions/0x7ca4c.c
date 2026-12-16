// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_ctrl、BIO_copy_next_retry，根据条件分支处理，返回处理结果。
// 名称：FUN_0007ca4c
// 地址：0x7ca4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long FUN_0007ca4c(BIO *param_1,int param_2,long param_3,void *param_4)

{
  long lVar1;

  if ((param_1->prev_bio == (BIO *)0x0) || (param_2 == 0xc)) {
    return 0;
  }
  if (param_2 == 0x65) {
    BIO_clear_flags(param_1,0xf);
    lVar1 = BIO_ctrl(param_1->prev_bio,0x65,param_3,param_4);
    BIO_copy_next_retry(param_1);
    return lVar1;
  }
  lVar1 = BIO_ctrl(param_1->prev_bio,param_2,param_3,param_4);
  return lVar1;
}
