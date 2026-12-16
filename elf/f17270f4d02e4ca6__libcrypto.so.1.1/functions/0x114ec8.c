// 功能：实现 OPENSSL_LH_node_usage_stats：处理相关业务逻辑；调用 BIO_s_file、BIO_new、BIO_ctrl、OPENSSL_LH_node_usage_stats_bio、BIO_free，根据条件分支处理。
// 名称：OPENSSL_LH_node_usage_stats
// 地址：0x114ec8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_node_usage_stats(undefined4 param_1,void *param_2)

{
  BIO_METHOD *type;
  BIO *bp;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    return;
  }
  BIO_ctrl(bp,0x6a,0,param_2);
  OPENSSL_LH_node_usage_stats_bio(param_1,bp);
  BIO_free(bp);
  return;
}
