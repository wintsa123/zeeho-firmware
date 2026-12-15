// 功能：构造 CompleteMultipartUploadResult 对象。
// 名称：CompleteMultipartUploadResult
// 地址：0x2c2a8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadResult::CompleteMultipartUploadResult(Aws::S3::Model::CompleteMultipartUploadResult&&)
    */

CompleteMultipartUploadResult * __thiscall
Aws::S3::Model::CompleteMultipartUploadResult::CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this,CompleteMultipartUploadResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  std::__cxx11::string::string((string *)(this + 0x90),(string *)(param_1 + 0x90));
  std::__cxx11::string::string((string *)(this + 0xa8),(string *)(param_1 + 0xa8));
  std::__cxx11::string::string((string *)(this + 0xc0),(string *)(param_1 + 0xc0));
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  std::__cxx11::string::string((string *)(this + 0xdc),(string *)(param_1 + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4),(string *)(param_1 + 0xf4));
  this[0x10c] = param_1[0x10c];
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  std::__cxx11::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  return this;
}
