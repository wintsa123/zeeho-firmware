// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_next、BIO_gets，根据条件分支处理。
// 名称：FUN_0006fae4
// 地址：0x6fae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0006fae4(BIO *param_1,char *param_2,int param_3)

{
  BIO *bp;

  bp = BIO_next(param_1);
  if (bp == (BIO *)0x0) {
    return;
  }
  BIO_gets(bp,param_2,param_3);
  return;
}
