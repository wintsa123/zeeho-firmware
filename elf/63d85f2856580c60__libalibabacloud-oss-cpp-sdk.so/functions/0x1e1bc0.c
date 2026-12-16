// 功能：构造 DeleteObjectResult 对象。
// 名称：DeleteObjectResult
// 地址：0x1e1bc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult() */

DeleteObjectResult * __thiscall
AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult(DeleteObjectResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__DeleteObjectResult_00272b8c;
  this[0x38] = (DeleteObjectResult)0x0;
  return this;
}
