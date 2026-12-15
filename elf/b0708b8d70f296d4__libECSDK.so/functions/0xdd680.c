// 功能：通过过程链接表转发对 EC_KEY_clear_flags 的调用。
// 名称：EC_KEY_clear_flags
// 地址：0xdd680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_clear_flags(EC_KEY *key,int flags)

{
  EC_KEY_clear_flags(key,flags);
  return;
}
