// 功能：构造 Bucket 对象。
// 名称：Bucket
// 地址：0x1ccba4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Bucket::Bucket() */

Bucket * __thiscall Aws::S3::Model::Bucket::Bucket(Bucket *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Bucket)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x20));
  this[0x30] = (Bucket)0x0;
  return this;
}
