// 功能：通过过程链接表转发对 EVP_BytesToKey 的调用。
// 名称：EVP_BytesToKey
// 地址：0xe8694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_BytesToKey(EVP_CIPHER *type,EVP_MD *md,uchar *salt,uchar *data,int datal,int count,
                  uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_BytesToKey(type,md,salt,data,datal,count,key,iv);
  return iVar1;
}
