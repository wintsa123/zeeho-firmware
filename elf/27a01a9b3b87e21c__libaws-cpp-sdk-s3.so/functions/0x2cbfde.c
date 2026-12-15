// 功能：构造 GetPublicAccessBlockResult 对象。
// 名称：GetPublicAccessBlockResult
// 地址：0x2cbfde
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetPublicAccessBlockResult::GetPublicAccessBlockResult(Aws::S3::Model::GetPublicAccessBlockResult&&)
    */

GetPublicAccessBlockResult * __thiscall
Aws::S3::Model::GetPublicAccessBlockResult::GetPublicAccessBlockResult
          (GetPublicAccessBlockResult *this,GetPublicAccessBlockResult *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return this;
}
