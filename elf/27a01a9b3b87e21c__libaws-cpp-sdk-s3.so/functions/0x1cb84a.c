// 功能：构造 AccessControlTranslation 对象。
// 名称：AccessControlTranslation
// 地址：0x1cb84a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlTranslation::AccessControlTranslation(Aws::Utils::Xml::XmlNode
   const&) */

AccessControlTranslation * __thiscall
Aws::S3::Model::AccessControlTranslation::AccessControlTranslation
          (AccessControlTranslation *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (AccessControlTranslation)0x0;
  operator=(this,param_1);
  return this;
}
