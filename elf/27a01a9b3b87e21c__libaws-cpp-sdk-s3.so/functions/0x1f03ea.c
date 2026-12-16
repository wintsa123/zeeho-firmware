// 功能：HeadBucketResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f03ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

HeadBucketResult * __thiscall
Aws::S3::Model::HeadBucketResult::operator=(HeadBucketResult *this,AmazonWebServiceResult *param_1)

{
  HeadBucketResult HVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8 [3];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  undefined4 local_b0;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  undefined4 local_90;
  string asStack_8c [24];
  allocator aaStack_74 [4];
  undefined4 local_70;
  string asStack_6c [24];
  allocator aaStack_54 [4];
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  _Rb_tree_const_iterator *local_2c;
  _Rb_tree_const_iterator *local_28;
  _Rb_tree_const_iterator *local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  Aws::Utils::Xml::XmlNode::IsNull();
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_cc,"x-amz-bucket-location-type",aaStack_b4);
  local_d8[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(local_18,asStack_cc);
  local_1c = (_Rb_tree_const_iterator *)local_d8;
  std::__cxx11::string::~string(asStack_cc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  local_b0 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_b0);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar3 = LocationTypeMapper::GetLocationTypeForName((string *)(iVar2 + 0x18));
    *(undefined4 *)this = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_ac,"x-amz-bucket-location-name",aaStack_94);
  local_dc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_ac);
  local_20 = (_Rb_tree_const_iterator *)&local_dc;
  std::__cxx11::string::~string(asStack_ac);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  local_90 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_90);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_8c,"x-amz-bucket-region",aaStack_74);
  local_e0 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_8c);
  local_24 = (_Rb_tree_const_iterator *)&local_e0;
  std::__cxx11::string::~string(asStack_8c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  local_70 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_70);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,"x-amz-access-point-alias",aaStack_54);
  local_e4 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_6c);
  local_28 = (_Rb_tree_const_iterator *)&local_e4;
  std::__cxx11::string::~string(asStack_6c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_50);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_28);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    HVar1 = (HeadBucketResult)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
    this[0x34] = HVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-amz-request-id",aaStack_34);
  local_e8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_4c);
  local_2c = (_Rb_tree_const_iterator *)&local_e8;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_30);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0x38),(string *)(iVar2 + 0x18));
  }
  return this;
}
