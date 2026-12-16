// 功能：构造 GetBucketOwnershipControlsResult 对象。
// 名称：GetBucketOwnershipControlsResult
// 地址：0x2c845e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketOwnershipControlsResult::GetBucketOwnershipControlsResult(Aws::S3::Model::GetBucketOwnershipControlsResult&&)
    */

GetBucketOwnershipControlsResult * __thiscall
Aws::S3::Model::GetBucketOwnershipControlsResult::GetBucketOwnershipControlsResult
          (GetBucketOwnershipControlsResult *this,GetBucketOwnershipControlsResult *param_1)

{
  OwnershipControls::OwnershipControls((OwnershipControls *)this,(OwnershipControls *)param_1);
  std::__cxx11::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  return this;
}
