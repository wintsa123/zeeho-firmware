// 功能：构造 GetBucketVersioningResult 对象。
// 名称：GetBucketVersioningResult
// 地址：0x2c9956
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketVersioningResult::GetBucketVersioningResult(Aws::S3::Model::GetBucketVersioningResult&&)
    */

GetBucketVersioningResult * __thiscall
Aws::S3::Model::GetBucketVersioningResult::GetBucketVersioningResult
          (GetBucketVersioningResult *this,GetBucketVersioningResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return this;
}
