// 功能：构造 UploadPartCopyResult 对象。
// 名称：UploadPartCopyResult
// 地址：0x2d1952
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyResult::UploadPartCopyResult(Aws::S3::Model::UploadPartCopyResult&&)
    */

UploadPartCopyResult * __thiscall
Aws::S3::Model::UploadPartCopyResult::UploadPartCopyResult
          (UploadPartCopyResult *this,UploadPartCopyResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  CopyPartResult::CopyPartResult((CopyPartResult *)(this + 0x18),(CopyPartResult *)(param_1 + 0x18))
  ;
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  std::__cxx11::string::string((string *)(this + 0xc4),(string *)(param_1 + 0xc4));
  std::__cxx11::string::string((string *)(this + 0xdc),(string *)(param_1 + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4),(string *)(param_1 + 0xf4));
  this[0x10c] = param_1[0x10c];
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  std::__cxx11::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  return this;
}
