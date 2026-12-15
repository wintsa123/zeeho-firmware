// 功能：构造 ListBucketsResult 对象。
// 名称：ListBucketsResult
// 地址：0x2cdc52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketsResult::ListBucketsResult(Aws::S3::Model::ListBucketsResult&&) */

ListBucketsResult * __thiscall
Aws::S3::Model::ListBucketsResult::ListBucketsResult
          (ListBucketsResult *this,ListBucketsResult *param_1)

{
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this,
             (vector *)param_1);
  Owner::Owner((Owner *)(this + 0xc),(Owner *)(param_1 + 0xc));
  std::__cxx11::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  return this;
}
