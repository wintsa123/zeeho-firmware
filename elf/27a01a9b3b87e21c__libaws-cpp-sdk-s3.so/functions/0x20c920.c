// 功能：实现 SerializePayload[abi:cxx11]：转换、编码或序列化数据；调用 SerializePayload_abi_cxx11_、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlDocument::CreateWithRootNode、std::__cxx11::string::~string，使用字符串 "IntelligentTieringConfiguration"，根据条件分支处理，返回处理结果。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x20c920
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::SerializePayload[abi:cxx11]()
   const */

string * Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::
         SerializePayload_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  int in_r1;
  string asStack_68 [8];
  string asStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"IntelligentTieringConfiguration",aaStack_44);
  Aws::Utils::Xml::XmlDocument::CreateWithRootNode(asStack_60);
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"xmlns",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"http://s3.amazonaws.com/doc/2006-03-01/",aaStack_c);
  Aws::Utils::Xml::XmlNode::SetAttributeValue(asStack_68,asStack_40);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  IntelligentTieringConfiguration::AddToNode((XmlNode *)(in_r1 + 0xbc));
  iVar1 = Aws::Utils::Xml::XmlNode::HasChildren();
  if (iVar1 == 0) {
    std::__cxx11::string::string(in_r0);
  }
  else {
    Aws::Utils::Xml::XmlDocument::ConvertToString_abi_cxx11_();
  }
  Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_60);
  return in_r0;
}
