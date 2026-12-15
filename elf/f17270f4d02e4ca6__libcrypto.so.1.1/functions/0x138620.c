// 功能：实现 RSA_private_encrypt：转换、编码或序列化数据；使用常量 0x0013862c，返回处理结果。
// 名称：RSA_private_encrypt
// 地址：0x138620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_private_encrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x0013862c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*rsa->meth->rsa_priv_enc)(flen,from,to,rsa,padding);
  return iVar1;
}
