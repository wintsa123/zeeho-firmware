// 功能：实现 RSA_private_decrypt：处理相关业务逻辑；使用常量 0x0013863c，返回处理结果。
// 名称：RSA_private_decrypt
// 地址：0x138630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_private_decrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x0013863c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*rsa->meth->rsa_priv_dec)(flen,from,to,rsa,padding);
  return iVar1;
}
