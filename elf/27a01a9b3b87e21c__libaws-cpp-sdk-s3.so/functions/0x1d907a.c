// 功能：构造 DefaultRetention 对象。
// 名称：DefaultRetention
// 地址：0x1d907a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DefaultRetention::DefaultRetention(Aws::Utils::Xml::XmlNode const&) */

DefaultRetention * __thiscall
Aws::S3::Model::DefaultRetention::DefaultRetention(DefaultRetention *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (DefaultRetention)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (DefaultRetention)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (DefaultRetention)0x0;
  operator=(this,param_1);
  return this;
}
