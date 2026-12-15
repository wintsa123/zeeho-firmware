// 功能：实现 ExtractEndpoint[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::Client::S3ErrorMarshaller::ExtractEndpoint_abi_cxx11_、GetResponseHeaders_abi_cxx11_、allocator、std::__cxx11::string::string、find，使用字符串 "location"，根据条件分支处理，返回处理结果。
// 名称：ExtractEndpoint[abi:cxx11]
// 地址：0x1c8d9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::S3ErrorMarshaller::ExtractEndpoint[abi:cxx11](Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

AWSError * Aws::Client::S3ErrorMarshaller::ExtractEndpoint_abi_cxx11_(AWSError *param_1)

{
  char cVar1;
  int iVar2;
  string *psVar3;
  char *pcVar4;
  AWSError *in_r1;
  AWSError<Aws::Client::CoreErrors> *in_r2;
  URI aUStack_a8 [72];
  char acStack_60 [16];
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  undefined4 local_14;
  _Rb_tree_const_iterator *local_10;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_c;

  local_c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_(in_r2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"location",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_c,asStack_4c);
  local_10 = (_Rb_tree_const_iterator *)&local_50;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_c);
  iVar2 = std::operator!=(local_10,(_Rb_tree_const_iterator *)&local_30);
  if (iVar2 == 0) {
    local_14 = Aws::Client::XmlErrorMarshaller::GetXmlPayloadFromError(in_r1);
    Aws::Utils::Xml::XmlDocument::GetRootElement();
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild(acStack_60);
      cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
      if (cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        pcVar4 = (char *)std::__cxx11::string::c_str();
        Aws::Http::URI::URI(aUStack_a8,pcVar4);
        std::__cxx11::string::~string(asStack_2c);
        psVar3 = (string *)Http::URI::GetAuthority_abi_cxx11_(aUStack_a8);
        std::__cxx11::string::string((string *)param_1,psVar3);
        Http::URI::~URI(aUStack_a8);
        return param_1;
      }
    }
    std::__cxx11::string::string((string *)param_1);
  }
  else {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_10);
    Aws::Http::URI::URI(aUStack_a8,(string *)(iVar2 + 0x18));
    psVar3 = (string *)Http::URI::GetAuthority_abi_cxx11_(aUStack_a8);
    std::__cxx11::string::string((string *)param_1,psVar3);
    Http::URI::~URI(aUStack_a8);
  }
  return param_1;
}
