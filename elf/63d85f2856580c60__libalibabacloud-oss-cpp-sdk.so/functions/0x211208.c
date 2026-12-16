// 功能：实现 toQueryParameters[abi:cxx11]：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::Tagging::toQueryParameters_abi_cxx11_、std::__cxx11::string::string、std::__cxx11::stringstream::stringstream、begin、end，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toQueryParameters[abi:cxx11]
// 地址：0x211208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tagging::toQueryParameters[abi:cxx11]() */

undefined4 AlibabaCloud::OSS::Tagging::toQueryParameters_abi_cxx11_(void)

{
  bool bVar1;
  undefined4 in_r0;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *in_r1;
  undefined4 local_150;
  undefined4 local_14c;
  stringstream asStack_148 [8];
  ostream aoStack_140 [200];
  string asStack_78 [24];
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  Tag *local_18;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *local_14;

  std::__cxx11::string::string(asStack_78);
  std::__cxx11::stringstream::stringstream(asStack_148);
  local_14 = in_r1;
  local_14c = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
                        (in_r1);
  local_150 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::end
                        (local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_14c,(__normal_iterator *)&local_150), bVar1)
  {
    local_18 = (Tag *)__gnu_cxx::
                      __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                      ::operator*((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                   *)&local_14c);
    Tag::Key_abi_cxx11_(local_18);
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      Tag::Value_abi_cxx11_(local_18);
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        poVar3 = std::operator<<(aoStack_140,asStack_78);
        uVar4 = Tag::Key_abi_cxx11_(local_18);
        FUN_0022949c(asStack_48,uVar4);
        poVar3 = std::operator<<(poVar3,asStack_48);
        poVar3 = std::operator<<(poVar3,"=");
        uVar4 = Tag::Value_abi_cxx11_(local_18);
        FUN_0022949c(asStack_30,uVar4);
        std::operator<<(poVar3,asStack_30);
        std::__cxx11::string::~string(asStack_30);
        std::__cxx11::string::~string(asStack_48);
      }
      else {
        poVar3 = std::operator<<(aoStack_140,asStack_78);
        uVar4 = Tag::Key_abi_cxx11_(local_18);
        FUN_0022949c(asStack_60,uVar4);
        std::operator<<(poVar3,asStack_60);
        std::__cxx11::string::~string(asStack_60);
      }
      std::__cxx11::string::operator=(asStack_78,"&");
    }
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                  *)&local_14c);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_148);
  std::__cxx11::string::~string(asStack_78);
  return in_r0;
}
