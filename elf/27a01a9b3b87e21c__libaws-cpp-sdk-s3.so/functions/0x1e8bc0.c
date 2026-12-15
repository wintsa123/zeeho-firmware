// 功能：构造 GetObjectAttributesParts 对象。
// 名称：GetObjectAttributesParts
// 地址：0x1e8bc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesParts::GetObjectAttributesParts(Aws::Utils::Xml::XmlNode
   const&) */

GetObjectAttributesParts * __thiscall
Aws::S3::Model::GetObjectAttributesParts::GetObjectAttributesParts
          (GetObjectAttributesParts *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (GetObjectAttributesParts)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (GetObjectAttributesParts)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (GetObjectAttributesParts)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (GetObjectAttributesParts)0x0;
  this[0x1d] = (GetObjectAttributesParts)0x0;
  this[0x1e] = (GetObjectAttributesParts)0x0;
  std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::vector
            ((vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
             (this + 0x20));
  this[0x2c] = (GetObjectAttributesParts)0x0;
  operator=(this,param_1);
  return this;
}
