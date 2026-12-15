// 功能：将 (FastWriter)0x1 写入 this[0x1d]。
// 名称：dropNullPlaceholders
// 地址：0x79150
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x1d] = (FastWriter)0x1;
  return;
}
