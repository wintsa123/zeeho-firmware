// 功能：析构 ListBucketsResult 对象。
// 名称：~ListBucketsResult
// 地址：0x2b97ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketsResult::~ListBucketsResult() */

ListBucketsResult * __thiscall
Aws::S3::Model::ListBucketsResult::~ListBucketsResult(ListBucketsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x44));
  Owner::~Owner((Owner *)(this + 0xc));
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::~vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this);
  return this;
}
