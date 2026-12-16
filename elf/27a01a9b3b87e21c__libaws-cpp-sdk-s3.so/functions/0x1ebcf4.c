// 功能：返回表达式 *(int *)(this + 0x278) == 1 的值。
// 名称：ShouldValidateResponseChecksum
// 地址：0x1ebcf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::ShouldValidateResponseChecksum() const */

bool __thiscall
Aws::S3::Model::GetObjectRequest::ShouldValidateResponseChecksum(GetObjectRequest *this)

{
  return *(int *)(this + 0x278) == 1;
}
