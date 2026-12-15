// 功能：实现 BN_RECP_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、BN_RECP_CTX_init，使用字符串 "bn_recp.c"，根据条件分支处理，返回处理结果。
// 名称：BN_RECP_CTX_new
// 地址：0x1fd640
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_RECP_CTX * BN_RECP_CTX_new(void)

{
  BN_RECP_CTX *recp;

  recp = CRYPTO_malloc(0x34,"bn_recp.c",0x4c);
  if (recp != (BN_RECP_CTX *)0x0) {
    BN_RECP_CTX_init(recp);
    recp->flags = 1;
  }
  return recp;
}
