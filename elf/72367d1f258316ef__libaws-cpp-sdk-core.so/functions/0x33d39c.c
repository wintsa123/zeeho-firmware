// 功能：SimpleUDP::BindToLocalHost：构造本机回环地址（IPv6 为 ::1，IPv4 为 127.0.0.1）并 bind 到指定端口。
// 名称：BindToLocalHost
// 地址：0x33d39c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::BindToLocalHost(unsigned short) const */

int __thiscall Aws::Net::SimpleUDP::BindToLocalHost(SimpleUDP *this,ushort param_1)

{
  int iVar1;
  sockaddr sStack_34;
  sockaddr sStack_24;

  if (*(int *)this == 10) {
    FUN_0033cc08(&sStack_24,&DAT_0057ef60,(int)(short)param_1);
    iVar1 = GetUnderlyingSocket(this);
    iVar1 = bind(iVar1,&sStack_24,0x1c);
  }
  else {
    FUN_0033cbc2(&sStack_34,"127.0.0.1",(int)(short)param_1);
    iVar1 = GetUnderlyingSocket(this);
    iVar1 = bind(iVar1,&sStack_34,0x10);
  }
  return iVar1;
}
