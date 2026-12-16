// 功能：构造 AppendObjectResult 对象。
// 名称：AppendObjectResult
// 地址：0x1dbe78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

AppendObjectResult * __thiscall
AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult(AppendObjectResult *this,map *param_1)

{
  int iVar1;
  char *pcVar2;
  ulonglong uVar3;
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
  string asStack_2c [24];
  allocator aaStack_14 [8];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__AppendObjectResult_00272b4c;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_8c,"x-oss-next-append-position",aaStack_74);
  local_90 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_8c);
  local_70 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_90,(_Rb_tree_const_iterator *)&local_70)
  ;
  std::__cxx11::string::~string(asStack_8c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  if (iVar1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6c,"x-oss-next-append-position",aaStack_54);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_1,asStack_6c);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    uVar3 = strtoull(pcVar2,(char **)0x0,10);
    *(ulonglong *)(this + 0x38) = uVar3;
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  }
  else {
    this[4] = (AppendObjectResult)0x0;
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
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-hash-crc64ecma",aaStack_14);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_1,asStack_2c);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    uVar3 = strtoull(pcVar2,(char **)0x0,10);
    *(ulonglong *)(this + 0x40) = uVar3;
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    this[4] = (AppendObjectResult)0x0;
  }
  this[4] = (AppendObjectResult)0x1;
  return this;
}
