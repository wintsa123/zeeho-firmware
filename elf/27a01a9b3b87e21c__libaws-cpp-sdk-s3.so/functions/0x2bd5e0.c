// 功能：原样返回传入的 this。
// 名称：GetPayload
// 地址：0x2bd5e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload() const */

AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
          (AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *this)

{
  return this;
}
