// 功能：构造 GetObjectLegalHoldResult 对象。
// 名称：GetObjectLegalHoldResult
// 地址：0x1ea920
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLegalHoldResult::GetObjectLegalHoldResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectLegalHoldResult * __thiscall
Aws::S3::Model::GetObjectLegalHoldResult::GetObjectLegalHoldResult
          (GetObjectLegalHoldResult *this,AmazonWebServiceResult *param_1)

{
  ObjectLockLegalHold::ObjectLockLegalHold((ObjectLockLegalHold *)this);
  std::__cxx11::string::string((string *)(this + 8));
  operator=(this,param_1);
  return this;
}
