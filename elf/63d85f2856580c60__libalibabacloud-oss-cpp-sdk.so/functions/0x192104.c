// 功能：析构 OssResumableBaseRequest 对象。
// 名称：~OssResumableBaseRequest
// 地址：0x192104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::~OssResumableBaseRequest() */

OssResumableBaseRequest * __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::~OssResumableBaseRequest(OssResumableBaseRequest *this)

{
  ~OssResumableBaseRequest(this);
  operator_delete(this);
  return this;
}
