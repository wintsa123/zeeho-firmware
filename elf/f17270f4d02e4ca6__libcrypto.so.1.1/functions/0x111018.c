// 功能：实现 EVP_PKEY_meth_set_verifyctx：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_verifyctx
// 地址：0x111018
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_verifyctx
               (EVP_PKEY_METHOD *pmeth,verifyctx_init *verifyctx_init,verifyctx *verifyctx)

{
  *(verifyctx_init **)(pmeth + 0x44) = verifyctx_init;
  *(verifyctx **)(pmeth + 0x48) = verifyctx;
  return;
}
