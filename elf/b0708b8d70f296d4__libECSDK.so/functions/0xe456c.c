// 功能：通过过程链接表转发对 mDNS_Lock_ 的调用。
// 名称：mDNS_Lock_
// 地址：0xe456c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_Lock_(void)

{
  mDNS_Lock_();
  return;
}
