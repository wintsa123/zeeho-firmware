// 功能：构造 DeleteMarkerReplication 对象。
// 名称：DeleteMarkerReplication
// 地址：0x1dcef2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerReplication::DeleteMarkerReplication(Aws::Utils::Xml::XmlNode const&)
    */

DeleteMarkerReplication * __thiscall
Aws::S3::Model::DeleteMarkerReplication::DeleteMarkerReplication
          (DeleteMarkerReplication *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (DeleteMarkerReplication)0x0;
  operator=(this,param_1);
  return this;
}
