// 功能：实现 EVP_PKEY_meth_set_signctx：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_signctx
// 地址：0x111010
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_signctx(EVP_PKEY_METHOD *pmeth,signctx_init *signctx_init,signctx *signctx)

{
  *(signctx_init **)(pmeth + 0x3c) = signctx_init;
  *(signctx **)(pmeth + 0x40) = signctx;
  return;
}
