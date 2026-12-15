// 功能：析构 SimpleStreamBuf 对象。
// 名称：~SimpleStreamBuf
// 地址：0x39234c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf() */

SimpleStreamBuf * __thiscall
Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf(SimpleStreamBuf *this)

{
  *(undefined ***)this = &PTR__SimpleStreamBuf_0065e4b8;
  if (*(int *)(this + 0x20) != 0) {
    DeleteArray<char>(*(char **)(this + 0x20));
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  std::streambuf::~streambuf((streambuf *)this);
  return this;
}
