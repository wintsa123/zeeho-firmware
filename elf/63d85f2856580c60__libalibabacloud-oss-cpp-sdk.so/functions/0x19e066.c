// 功能：OssResumableBaseRequest：设置 ThreadNum。
// 名称：setThreadNum
// 地址：0x19e066
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setThreadNum(unsigned int) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setThreadNum(OssResumableBaseRequest *this,uint param_1)

{
  *(uint *)(this + 0x88) = param_1;
  return;
}
