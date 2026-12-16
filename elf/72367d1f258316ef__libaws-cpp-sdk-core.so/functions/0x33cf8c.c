// 功能：析构 SimpleUDP 对象。
// 名称：~SimpleUDP
// 地址：0x33cf8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::~SimpleUDP() */

SimpleUDP * __thiscall Aws::Net::SimpleUDP::~SimpleUDP(SimpleUDP *this)

{
  int __fd;

  __fd = GetUnderlyingSocket(this);
  close(__fd);
  std::__cxx11::string::~string((string *)(this + 0x10));
  return this;
}
