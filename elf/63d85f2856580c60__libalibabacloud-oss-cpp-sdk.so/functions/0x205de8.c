// 功能：OutputFormat：设置 OutputHeader。
// 名称：setOutputHeader
// 地址：0x205de8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OutputFormat::setOutputHeader(bool) */

void __thiscall AlibabaCloud::OSS::OutputFormat::setOutputHeader(OutputFormat *this,bool param_1)

{
  this[7] = (OutputFormat)param_1;
  return;
}
