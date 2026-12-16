// 功能：构造 StyledWriter 对象。
// 名称：StyledWriter
// 地址：0x79160
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  *(StyledWriter **)(this + 0x10) = this + 0x18;
  *(StyledWriter **)(this + 0x28) = this + 0x30;
  *(undefined4 *)(this + 0x40) = 0x4a;
  *(undefined4 *)(this + 0x44) = 3;
  *(undefined ***)this = &PTR__StyledWriter_000a2a00;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (StyledWriter)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (StyledWriter)0x0;
  this[0x48] = (StyledWriter)0x0;
  return;
}
