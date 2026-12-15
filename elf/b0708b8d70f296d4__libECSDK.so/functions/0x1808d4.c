// 功能：析构 FastWriter 对象。
// 名称：~FastWriter
// 地址：0x1808d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::~FastWriter() */

FastWriter * __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined ***)this = &PTR__FastWriter_0032293c;
  if (*(FastWriter **)(this + 4) != this + 0xc) {
    operator_delete(*(FastWriter **)(this + 4));
  }
  Writer::~Writer((Writer *)this);
  return this;
}
