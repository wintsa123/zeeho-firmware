// 功能：构造 GetBucketAclResult 对象。
// 名称：GetBucketAclResult
// 地址：0x1e235a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAclResult::GetBucketAclResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketAclResult * __thiscall
Aws::S3::Model::GetBucketAclResult::GetBucketAclResult
          (GetBucketAclResult *this,AmazonWebServiceResult *param_1)

{
  Owner::Owner((Owner *)this);
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x44));
  operator=(this,param_1);
  return this;
}
