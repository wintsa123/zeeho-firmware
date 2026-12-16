// 功能：OutputFormat：设置 EnablePayloadCrc。
// 名称：setEnablePayloadCrc
// 地址：0x205dac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OutputFormat::setEnablePayloadCrc(bool) */

void __thiscall
AlibabaCloud::OSS::OutputFormat::setEnablePayloadCrc(OutputFormat *this,bool param_1)

{
  this[6] = (OutputFormat)param_1;
  return;
}
