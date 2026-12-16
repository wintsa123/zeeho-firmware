// 功能：析构 Object 对象。
// 名称：~Object
// 地址：0x2b51d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Object::~Object() */

Object * __thiscall Aws::S3::Model::Object::~Object(Object *this)

{
  Owner::~Owner((Owner *)(this + 0x74));
  std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
  ~vector((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
           *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)this);
  return this;
}
