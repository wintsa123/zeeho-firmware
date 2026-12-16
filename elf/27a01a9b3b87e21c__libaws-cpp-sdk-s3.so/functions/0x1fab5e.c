// 功能：构造 ListDirectoryBucketsResult 对象。
// 名称：ListDirectoryBucketsResult
// 地址：0x1fab5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsResult::ListDirectoryBucketsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListDirectoryBucketsResult * __thiscall
Aws::S3::Model::ListDirectoryBucketsResult::ListDirectoryBucketsResult
          (ListDirectoryBucketsResult *this,AmazonWebServiceResult *param_1)

{
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this);
  std::__cxx11::string::string((string *)(this + 0xc));
  std::__cxx11::string::string((string *)(this + 0x24));
  operator=(this,param_1);
  return this;
}
