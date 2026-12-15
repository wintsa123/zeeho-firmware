// 功能：SimpleUDP::ConnectToLocalHost：按地址族选择 ::1 或 127.0.0.1，调用 ConnectToHost 连接本机指定端口。
// 名称：ConnectToLocalHost
// 地址：0x33d328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::ConnectToLocalHost(unsigned short) const */

undefined4 __thiscall Aws::Net::SimpleUDP::ConnectToLocalHost(SimpleUDP *this,ushort param_1)

{
  undefined4 uVar1;

  if (*(int *)this == 10) {
    uVar1 = ConnectToHost(this,"::1",param_1);
  }
  else {
    uVar1 = ConnectToHost(this,"127.0.0.1",param_1);
  }
  return uVar1;
}
