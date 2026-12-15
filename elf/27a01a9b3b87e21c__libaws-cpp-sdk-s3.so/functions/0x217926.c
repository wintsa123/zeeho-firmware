// 功能：构造 RedirectAllRequestsTo 对象。
// 名称：RedirectAllRequestsTo
// 地址：0x217926
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RedirectAllRequestsTo::RedirectAllRequestsTo(Aws::Utils::Xml::XmlNode const&) */

RedirectAllRequestsTo * __thiscall
Aws::S3::Model::RedirectAllRequestsTo::RedirectAllRequestsTo
          (RedirectAllRequestsTo *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (RedirectAllRequestsTo)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (RedirectAllRequestsTo)0x0;
  operator=(this,param_1);
  return this;
}
