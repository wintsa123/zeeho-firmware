// 功能：通过过程链接表转发对 DES_set_key_unchecked 的调用。
// 名称：DES_set_key_unchecked
// 地址：0xe6f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_set_key_unchecked(const_DES_cblock *key,DES_key_schedule *schedule)

{
  DES_set_key_unchecked(key,schedule);
  return;
}
