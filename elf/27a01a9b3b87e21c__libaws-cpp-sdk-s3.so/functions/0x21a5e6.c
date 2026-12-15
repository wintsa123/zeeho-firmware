// 功能：RestoreObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x21a5e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

RestoreObjectResult * __thiscall
Aws::S3::Model::RestoreObjectResult::operator=
          (RestoreObjectResult *this,AmazonWebServiceResult *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90 [3];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  string asStack_64 [24];
  allocator aaStack_4c [4];
  undefined4 local_48;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  undefined4 local_28;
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
  std::__cxx11::string::string(asStack_84,"x-amz-request-charged",aaStack_6c);
  local_90[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(local_18,asStack_84);
  local_1c = (_Rb_tree_const_iterator *)local_90;
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  local_68 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar1 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_68);
  if (iVar1 != 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar2 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar1 + 0x18));
    *(undefined4 *)this = uVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,"x-amz-restore-output-path",aaStack_4c);
  local_94 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_64);
  local_20 = (_Rb_tree_const_iterator *)&local_94;
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  local_48 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar1 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_48);
  if (iVar1 != 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar1 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,"x-amz-request-id",aaStack_2c);
  local_98 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_44);
  local_24 = (_Rb_tree_const_iterator *)&local_98;
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  local_28 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar1 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_28);
  if (iVar1 != 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(iVar1 + 0x18));
  }
  return this;
}
