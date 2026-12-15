// 功能：通过过程链接表转发对 CarbitECSDK::Socket::close 的调用。
// 名称：close
// 地址：0xe20a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::Socket::close(Socket *this)

{
  close(this);
  return;
}
