// 功能：构造 SocketOptions 对象。
// 名称：SocketOptions
// 地址：0x3ff2c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::SocketOptions::SocketOptions() */

SocketOptions * __thiscall Aws::Crt::Io::SocketOptions::SocketOptions(SocketOptions *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 3000;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0xe) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  this[0x12] = (SocketOptions)0x0;
  return this;
}
