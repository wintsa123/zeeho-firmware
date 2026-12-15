// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::ListPartsRequest::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__cxx11::string::~string，使用字符串 "max-…
// 名称：AddQueryStringParameters
// 地址：0x1ff678
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsRequest::AddQueryStringParameters(Aws::Http::URI&) const */

void __thiscall
Aws::S3::Model::ListPartsRequest::AddQueryStringParameters(ListPartsRequest *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_1c4;
  undefined4 local_1c0;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1bc [24];
  stringstream asStack_1a4 [8];
  ostream aoStack_19c [200];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  string asStack_20 [8];
  uint local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_1a4);
  if (this[0xc0] != (ListPartsRequest)0x0) {
    std::ostream::operator<<(aoStack_19c,*(int *)(this + 0xbc));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"max-parts");
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_1a4);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (this[200] != (ListPartsRequest)0x0) {
    std::ostream::operator<<(aoStack_19c,*(int *)(this + 0xc4));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"part-number-marker");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_1a4);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (this[0xe4] != (ListPartsRequest)0x0) {
    std::operator<<(aoStack_19c,(string *)(this + 0xcc));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"uploadId");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_1a4);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x160));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_1bc);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0x160);
    local_1c0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_1c4 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_1c0,
                                   (_Rb_tree_const_iterator *)&local_1c4), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_1c0);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001ff906:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001ff906;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_1bc);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_1c0);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_1bc);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_1bc);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1a4);
  return;
}
