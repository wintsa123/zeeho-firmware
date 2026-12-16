// 功能：析构 MultipartUpload 对象。
// 名称：~MultipartUpload
// 地址：0x2b4ee4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload::~MultipartUpload() */

MultipartUpload * __thiscall
Aws::S3::Model::MultipartUpload::~MultipartUpload(MultipartUpload *this)

{
  Initiator::~Initiator((Initiator *)(this + 0x90));
  Owner::~Owner((Owner *)(this + 0x54));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
