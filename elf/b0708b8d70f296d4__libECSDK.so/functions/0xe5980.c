// 功能：通过过程链接表转发对 EC_KEY_set_enc_flags 的调用。
// 名称：EC_KEY_set_enc_flags
// 地址：0xe5980
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_set_enc_flags(EC_KEY *eckey,uint flags)

{
  EC_KEY_set_enc_flags(eckey,flags);
  return;
}
