// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41cc6d58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::stringbuf(std::stringbuf&&, std::stringbuf::__xfer_bufptrs&&) */

stringbuf * __thiscall
std::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1,__xfer_bufptrs *param_2)

{
  undefined4 uVar1;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined ***)this = &PTR__stringbuf_41d64da8;
  *(undefined4 *)(param_1 + 0x24) = 0x41d6af20;
  return this;
}
