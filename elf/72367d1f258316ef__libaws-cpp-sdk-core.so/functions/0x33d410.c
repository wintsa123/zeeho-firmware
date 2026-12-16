// 功能：SimpleUDP::SendData：若对象尚未标记为已连接（偏移 4 的标志不等于 1），先用保存的主机名与端口调用 ConnectToHost，再对底层 fd 执行 send。
// 名称：SendData
// 地址：0x33d410
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SendData(unsigned char const*, unsigned int) const */

ssize_t __thiscall Aws::Net::SimpleUDP::SendData(SimpleUDP *this,uchar *param_1,uint param_2)

{
  char *pcVar1;
  int __fd;
  ssize_t sVar2;

  if (this[4] != (SimpleUDP)0x1) {
    pcVar1 = (char *)std::__cxx11::string::c_str();
    ConnectToHost(this,pcVar1,*(ushort *)(this + 0xc));
  }
  __fd = GetUnderlyingSocket(this);
  sVar2 = send(__fd,param_1,param_2,0);
  return sVar2;
}
