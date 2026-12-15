// 功能：构造 GetBucketCorsResult 对象。
// 名称：GetBucketCorsResult
// 地址：0x1e2e44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketCorsResult::GetBucketCorsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketCorsResult * __thiscall
Aws::S3::Model::GetBucketCorsResult::GetBucketCorsResult
          (GetBucketCorsResult *this,AmazonWebServiceResult *param_1)

{
  std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::vector
            ((vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this);
  std::__cxx11::string::string((string *)(this + 0xc));
  operator=(this,param_1);
  return this;
}
