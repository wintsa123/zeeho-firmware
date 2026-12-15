// 功能：通过过程链接表转发对 PKCS12_key_gen_uni 的调用。
// 名称：PKCS12_key_gen_uni
// 地址：0xdf500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_key_gen_uni(uchar *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  int iVar1;

  iVar1 = PKCS12_key_gen_uni(pass,passlen,salt,saltlen,id,iter,n,out,md_type);
  return iVar1;
}
