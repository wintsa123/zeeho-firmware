// 功能：FastWriter：启用 YAMLCompatibility。
// 名称：enableYAMLCompatibility
// 地址：0x17cee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x1c] = (FastWriter)0x1;
  return;
}
