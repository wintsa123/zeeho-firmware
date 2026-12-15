// 功能：实现 ExtractRegion[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::Client::S3ErrorMarshaller::ExtractRegion_abi_cxx11_、GetResponseHeaders_abi_cxx11_、allocator、std::__cxx11::string::string、find，使用字符串 "x-amz-bucket-region"，根据条件分支处理，包含循环遍历。
// 名称：ExtractRegion[abi:cxx11]
// 地址：0x1c8a0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::S3ErrorMarshaller::ExtractRegion[abi:cxx11](Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

AWSError * Aws::Client::S3ErrorMarshaller::ExtractRegion_abi_cxx11_(AWSError *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  string *psVar5;
  AWSError *in_r1;
  AWSError<Aws::Client::CoreErrors> *in_r2;
  URI aUStack_144 [72];
  string asStack_fc [24];
  string asStack_e4 [24];
  char acStack_cc [8];
  undefined4 local_c4 [3];
  undefined4 local_b8;
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  undefined4 local_98;
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  undefined4 local_5c;
  string asStack_58 [24];
  string asStack_40 [24];
  int local_28;
  _Rb_tree_const_iterator *local_24;
  undefined4 local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  int local_14;

  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_(in_r2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b4,"x-amz-bucket-region",aaStack_9c);
  local_b8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_b4);
  local_1c = (_Rb_tree_const_iterator *)&local_b8;
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  local_98 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_98);
  if (iVar3 == 0) {
    local_20 = Aws::Client::XmlErrorMarshaller::GetXmlPayloadFromError(in_r1);
    Aws::Utils::Xml::XmlDocument::GetRootElement();
    cVar2 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar2 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild(acStack_cc);
      cVar2 = Aws::Utils::Xml::XmlNode::IsNull();
      if (cVar2 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        pcVar4 = (char *)std::__cxx11::string::c_str();
        std::allocator<char>::allocator();
        std::__cxx11::string::string((string *)param_1,pcVar4,aaStack_7c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
        std::__cxx11::string::~string(asStack_94);
        return param_1;
      }
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"location",aaStack_60);
    local_c4[0] = std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::find(local_18,asStack_78);
    local_24 = (_Rb_tree_const_iterator *)local_c4;
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    local_5c = std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end(local_18);
    iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_5c);
    if (iVar3 == 0) {
      std::__cxx11::string::string((string *)param_1);
    }
    else {
      iVar3 = std::
              _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
      Aws::Http::URI::URI(aUStack_144,(string *)(iVar3 + 0x18));
      psVar5 = (string *)Http::URI::GetAuthority_abi_cxx11_(aUStack_144);
      std::__cxx11::string::string(asStack_e4,psVar5);
      local_14 = std::__cxx11::string::find((char *)asStack_e4,0x320cec);
      if ((local_14 == 0) || (local_14 == -1)) {
        std::__cxx11::string::string((string *)param_1);
      }
      else {
        local_28 = local_14 + -1;
        while( true ) {
          if ((local_14 == 0) ||
             (pcVar4 = (char *)std::__cxx11::string::operator[]((uint)asStack_e4), *pcVar4 == '.'))
          {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) break;
          local_14 = local_14 + -1;
        }
        std::__cxx11::string::substr((uint)asStack_fc,(uint)asStack_e4);
        iVar3 = std::__cxx11::string::compare((uint)asStack_fc,0,(char *)0x3);
        if (iVar3 == 0) {
          std::__cxx11::string::substr((uint)asStack_58,(uint)asStack_fc);
          std::__cxx11::string::operator=(asStack_fc,asStack_58);
          std::__cxx11::string::~string(asStack_58);
        }
        iVar3 = std::__cxx11::string::compare((uint)asStack_fc,0,(char *)0x5);
        if (iVar3 == 0) {
          std::__cxx11::string::substr((uint)asStack_40,(uint)asStack_fc);
          std::__cxx11::string::operator=(asStack_fc,asStack_40);
          std::__cxx11::string::~string(asStack_40);
        }
        std::__cxx11::string::string((string *)param_1,asStack_fc);
        std::__cxx11::string::~string(asStack_fc);
      }
      std::__cxx11::string::~string(asStack_e4);
      Http::URI::~URI(aUStack_144);
    }
  }
  else {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::string((string *)param_1,(string *)(iVar3 + 0x18));
  }
  return param_1;
}
