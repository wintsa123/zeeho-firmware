// 功能：构造 CopyObjectResultDetails 对象。
// 名称：CopyObjectResultDetails
// 地址：0x1d523a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResultDetails::CopyObjectResultDetails(Aws::Utils::Xml::XmlNode const&)
    */

CopyObjectResultDetails * __thiscall
Aws::S3::Model::CopyObjectResultDetails::CopyObjectResultDetails
          (CopyObjectResultDetails *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (CopyObjectResultDetails)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x20));
  this[0x30] = (CopyObjectResultDetails)0x0;
  std::__cxx11::string::string((string *)(this + 0x34));
  this[0x4c] = (CopyObjectResultDetails)0x0;
  std::__cxx11::string::string((string *)(this + 0x50));
  this[0x68] = (CopyObjectResultDetails)0x0;
  std::__cxx11::string::string((string *)(this + 0x6c));
  this[0x84] = (CopyObjectResultDetails)0x0;
  std::__cxx11::string::string((string *)(this + 0x88));
  this[0xa0] = (CopyObjectResultDetails)0x0;
  operator=(this,param_1);
  return this;
}
