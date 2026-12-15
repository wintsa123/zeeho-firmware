// 功能：通过过程链接表转发对 mDNS_Unlock_ 的调用。
// 名称：mDNS_Unlock_
// 地址：0xe1bec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_Unlock_(void)

{
  mDNS_Unlock_();
  return;
}
