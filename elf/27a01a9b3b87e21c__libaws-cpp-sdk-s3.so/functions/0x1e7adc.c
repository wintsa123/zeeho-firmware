// 功能：构造 GetBucketVersioningResult 对象。
// 名称：GetBucketVersioningResult
// 地址：0x1e7adc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketVersioningResult::GetBucketVersioningResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketVersioningResult * __thiscall
Aws::S3::Model::GetBucketVersioningResult::GetBucketVersioningResult
          (GetBucketVersioningResult *this,AmazonWebServiceResult *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::string((string *)(this + 8));
  operator=(this,param_1);
  return this;
}
