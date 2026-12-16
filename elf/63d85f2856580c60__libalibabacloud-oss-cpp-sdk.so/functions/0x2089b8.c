// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x2089b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::PutObjectResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<std::iostream > const&) */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::PutObjectResult
          (PutObjectResult *this,map *param_1,shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ulonglong uVar5;
  undefined4 local_a8;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  undefined4 local_88;
  string asStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__PutObjectResult_00272798;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x58));
  pcVar4 = Http::ETAG;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a4,pcVar4,aaStack_8c);
  local_a8 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_a4);
  local_88 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_a8,(_Rb_tree_const_iterator *)&local_88)
  ;
  std::__cxx11::string::~string(asStack_a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  pcVar4 = Http::ETAG;
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6c,pcVar4,aaStack_54);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_1,asStack_6c);
    uVar3 = std::__cxx11::string::c_str();
    FUN_0022a65c(asStack_84,uVar3);
    std::__cxx11::string::operator=((string *)(this + 0x38),asStack_84);
    std::__cxx11::string::~string(asStack_84);
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-oss-hash-crc64ecma",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_4c);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-hash-crc64ecma",aaStack_14);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_1,asStack_2c);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    uVar5 = strtoull(pcVar4,(char **)0x0,10);
    *(ulonglong *)(this + 0x50) = uVar5;
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  bVar1 = std::operator!=(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)param_2)
    ;
    iVar2 = std::istream::peek();
    if (iVar2 != -1) {
      bVar1 = true;
      goto LAB_00208bb2;
    }
  }
  bVar1 = false;
LAB_00208bb2:
  if (bVar1) {
    std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0x58),param_2);
  }
  return this;
}
