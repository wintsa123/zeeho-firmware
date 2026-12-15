// 功能：通过过程链接表转发对 DES_ecb3_encrypt 的调用。
// 名称：DES_ecb3_encrypt
// 地址：0xe70c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ecb3_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks1,
                     DES_key_schedule *ks2,DES_key_schedule *ks3,int enc)

{
  DES_ecb3_encrypt(input,output,ks1,ks2,ks3,enc);
  return;
}
