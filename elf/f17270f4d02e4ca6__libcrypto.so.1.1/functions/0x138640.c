// 功能：实现 RSA_public_decrypt：处理相关业务逻辑；使用常量 0x0013864c，返回处理结果。
// 名称：RSA_public_decrypt
// 地址：0x138640
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_public_decrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x0013864c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*rsa->meth->rsa_pub_dec)(flen,from,to,rsa,padding);
  return iVar1;
}
