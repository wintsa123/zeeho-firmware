// 功能：OutputFormat：设置 OutputRawData。
// 名称：setOutputRawData
// 地址：0x205e06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OutputFormat::setOutputRawData(bool) */

void __thiscall AlibabaCloud::OSS::OutputFormat::setOutputRawData(OutputFormat *this,bool param_1)

{
  this[5] = (OutputFormat)param_1;
  return;
}
