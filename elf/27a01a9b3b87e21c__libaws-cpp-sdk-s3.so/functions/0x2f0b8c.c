// 功能：构造 S3KeyFilter 对象。
// 名称：S3KeyFilter
// 地址：0x2f0b8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3KeyFilter::S3KeyFilter(Aws::S3::Model::S3KeyFilter&&) */

S3KeyFilter * __thiscall
Aws::S3::Model::S3KeyFilter::S3KeyFilter(S3KeyFilter *this,S3KeyFilter *param_1)

{
  std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::vector
            ((vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)this,
             (vector *)param_1);
  this[0xc] = param_1[0xc];
  return this;
}
