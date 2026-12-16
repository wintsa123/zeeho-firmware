// 功能：实现 EVP_DigestUpdate：设置、写入或发送数据；使用常量 0x00103c5a，返回处理结果。
// 名称：EVP_DigestUpdate
// 地址：0x103c58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestUpdate(EVP_MD_CTX *ctx,void *d,size_t cnt)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x00103c5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*ctx->update)(ctx,d,cnt);
  return iVar1;
}
