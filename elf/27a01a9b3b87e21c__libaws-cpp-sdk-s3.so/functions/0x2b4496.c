// 功能：析构 GetObjectAttributesParts 对象。
// 名称：~GetObjectAttributesParts
// 地址：0x2b4496
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesParts::~GetObjectAttributesParts() */

GetObjectAttributesParts * __thiscall
Aws::S3::Model::GetObjectAttributesParts::~GetObjectAttributesParts(GetObjectAttributesParts *this)

{
  std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::~vector
            ((vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
             (this + 0x20));
  return this;
}
