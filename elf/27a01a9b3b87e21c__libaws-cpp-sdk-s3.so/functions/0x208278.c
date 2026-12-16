// 功能：构造 OwnershipControls 对象。
// 名称：OwnershipControls
// 地址：0x208278
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OwnershipControls::OwnershipControls(Aws::Utils::Xml::XmlNode const&) */

OwnershipControls * __thiscall
Aws::S3::Model::OwnershipControls::OwnershipControls(OwnershipControls *this,XmlNode *param_1)

{
  std::
  vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
  ::vector((vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
            *)this);
  this[0xc] = (OwnershipControls)0x0;
  operator=(this,param_1);
  return this;
}
