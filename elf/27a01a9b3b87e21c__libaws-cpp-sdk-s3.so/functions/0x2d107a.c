// 功能：构造 RestoreObjectResult 对象。
// 名称：RestoreObjectResult
// 地址：0x2d107a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectResult::RestoreObjectResult(Aws::S3::Model::RestoreObjectResult&&)
    */

RestoreObjectResult * __thiscall
Aws::S3::Model::RestoreObjectResult::RestoreObjectResult
          (RestoreObjectResult *this,RestoreObjectResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  return this;
}
