// 功能：构造 GetBucketLocationResult 对象。
// 名称：GetBucketLocationResult
// 地址：0x1e471c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLocationResult::GetBucketLocationResult() */

GetBucketLocationResult * __thiscall
Aws::S3::Model::GetBucketLocationResult::GetBucketLocationResult(GetBucketLocationResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
