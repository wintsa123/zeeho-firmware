// 功能：构造 GetBucketOwnershipControlsResult 对象。
// 名称：GetBucketOwnershipControlsResult
// 地址：0x1e5d1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketOwnershipControlsResult::GetBucketOwnershipControlsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketOwnershipControlsResult * __thiscall
Aws::S3::Model::GetBucketOwnershipControlsResult::GetBucketOwnershipControlsResult
          (GetBucketOwnershipControlsResult *this,AmazonWebServiceResult *param_1)

{
  OwnershipControls::OwnershipControls((OwnershipControls *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  operator=(this,param_1);
  return this;
}
