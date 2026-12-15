// 功能：构造 ListBucketsResult 对象。
// 名称：ListBucketsResult
// 地址：0x1fa5c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketsResult::ListBucketsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketsResult * __thiscall
Aws::S3::Model::ListBucketsResult::ListBucketsResult
          (ListBucketsResult *this,AmazonWebServiceResult *param_1)

{
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this);
  Owner::Owner((Owner *)(this + 0xc));
  std::__cxx11::string::string((string *)(this + 0x44));
  operator=(this,param_1);
  return this;
}
