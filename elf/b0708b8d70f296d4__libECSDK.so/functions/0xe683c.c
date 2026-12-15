// 功能：通过过程链接表转发对 PKCS12_key_gen_asc 的调用。
// 名称：PKCS12_key_gen_asc
// 地址：0xe683c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_key_gen_asc(char *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  int iVar1;

  iVar1 = PKCS12_key_gen_asc(pass,passlen,salt,saltlen,id,iter,n,out,md_type);
  return iVar1;
}
