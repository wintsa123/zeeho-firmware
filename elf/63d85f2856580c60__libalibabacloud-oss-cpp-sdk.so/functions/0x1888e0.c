// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssRequest::bucket_abi_cxx11_、FUN_0019fcda、FUN_0022c010、AlibabaCloud::OSS::OssRequest::key_abi_cxx11_、FUN_0022c208，使用字符串 "client(%p) request(%p) host:%s, path:%s"，并访问全局量 DAT_0027c084，根据条件分支处理。
// 名称：FUN_001888e0
// 地址：0x1888e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001888e0(undefined4 param_1,
                 __shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *param_2,
                 undefined4 param_3,OssRequest *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ostream *poVar8;
  HttpRequest *this;
  stringstream asStack_268 [8];
  ostream aoStack_260 [200];
  undefined4 local_198;
  undefined4 local_194;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_190 [24];
  Url aUStack_178 [172];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  int local_24;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_20;
  OssRequest *local_1c;

  local_1c = param_4;
  uVar3 = AlibabaCloud::OSS::OssRequest::bucket_abi_cxx11_(param_4);
  iVar4 = FUN_0019fcda(param_1);
  FUN_0022c010(asStack_b4,param_3,uVar3,*(undefined1 *)(iVar4 + 0xb4));
  uVar3 = AlibabaCloud::OSS::OssRequest::bucket_abi_cxx11_(local_1c);
  uVar5 = AlibabaCloud::OSS::OssRequest::key_abi_cxx11_(local_1c);
  FUN_0022c208(asStack_cc,param_3,uVar3,uVar5);
  AlibabaCloud::OSS::Url::Url(aUStack_178,asStack_b4);
  AlibabaCloud::OSS::Url::setPath(aUStack_178,asStack_cc);
  iVar4 = FUN_00225d3c();
  if ((iVar4 == 0) || (iVar4 = FUN_00225d24(), iVar4 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar3 = DAT_0027c084;
  if (bVar1) {
    uVar5 = std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                      (param_2);
    uVar6 = std::__cxx11::string::c_str();
    uVar7 = std::__cxx11::string::c_str();
    FUN_00225bd0(5,uVar3,"client(%p) request(%p) host:%s, path:%s",param_1,uVar5,uVar6,uVar7);
  }
  (**(code **)(*(int *)param_4 + 0xc))(amStack_190,param_4);
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty(amStack_190);
  if (cVar2 != '\x01') {
    std::__cxx11::stringstream::stringstream(asStack_268);
    local_20 = amStack_190;
    local_194 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_20);
    local_198 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_20);
    while (iVar4 = std::operator!=((_Rb_tree_iterator *)&local_194,(_Rb_tree_iterator *)&local_198),
          iVar4 != 0) {
      local_24 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_194);
      iVar4 = std::__cxx11::string::empty();
      if (iVar4 == 0) {
        poVar8 = std::operator<<(aoStack_260,"&");
        FUN_0022949c(asStack_84,local_24);
        poVar8 = std::operator<<(poVar8,asStack_84);
        poVar8 = std::operator<<(poVar8,"=");
        FUN_0022949c(asStack_6c,local_24 + 0x18);
        std::operator<<(poVar8,asStack_6c);
        std::__cxx11::string::~string(asStack_6c);
        std::__cxx11::string::~string(asStack_84);
      }
      else {
        poVar8 = std::operator<<(aoStack_260,"&");
        FUN_0022949c(asStack_9c,local_24);
        std::operator<<(poVar8,asStack_9c);
        std::__cxx11::string::~string(asStack_9c);
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_194);
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::string::substr((uint)asStack_54,(uint)asStack_3c);
    AlibabaCloud::OSS::Url::setQuery(aUStack_178,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    std::__cxx11::string::~string(asStack_3c);
    std::__cxx11::stringstream::~stringstream(asStack_268);
  }
  this = (HttpRequest *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  AlibabaCloud::OSS::HttpRequest::setUrl(this,aUStack_178);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_190);
  AlibabaCloud::OSS::Url::~Url(aUStack_178);
  std::__cxx11::string::~string(asStack_cc);
  std::__cxx11::string::~string(asStack_b4);
  return;
}
