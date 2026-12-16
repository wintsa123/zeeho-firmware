// 功能：构造 PutObjectTaggingResult 对象。
// 名称：PutObjectTaggingResult
// 地址：0x2d0d06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingResult::PutObjectTaggingResult(Aws::S3::Model::PutObjectTaggingResult&&)
    */

PutObjectTaggingResult * __thiscall
Aws::S3::Model::PutObjectTaggingResult::PutObjectTaggingResult
          (PutObjectTaggingResult *this,PutObjectTaggingResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
