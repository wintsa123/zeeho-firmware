// 功能：析构 CompleteMultipartUploadResult 对象。
// 名称：~CompleteMultipartUploadResult
// 地址：0x19c2f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult() */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this)

{
  ~CompleteMultipartUploadResult(this);
  operator_delete(this);
  return this;
}
