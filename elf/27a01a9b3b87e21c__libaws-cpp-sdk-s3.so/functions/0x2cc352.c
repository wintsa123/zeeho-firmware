// 功能：构造 HeadBucketResult 对象。
// 名称：HeadBucketResult
// 地址：0x2cc352
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketResult::HeadBucketResult(Aws::S3::Model::HeadBucketResult&&) */

HeadBucketResult * __thiscall
Aws::S3::Model::HeadBucketResult::HeadBucketResult(HeadBucketResult *this,HeadBucketResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  return this;
}
