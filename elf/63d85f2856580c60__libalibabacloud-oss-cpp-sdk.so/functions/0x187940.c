// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a0468、AlibabaCloud::OSS::HttpResponse::request、AlibabaCloud::OSS::HttpRequest::hasCheckCrc64、allocator、std::__cxx11::string::string，使用字符串 "x-oss-hash-crc64ecma"，并访问全局量 LAB_00187a30，根据条件分支处理。
// 名称：FUN_00187940
// 地址：0x187940
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined1
FUN_00187940(undefined4 param_1,
            __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  HttpResponse *pHVar9;
  HttpRequest *pHVar10;
  HttpMessage *pHVar11;
  char *pcVar12;
  ostream *poVar13;
  ulonglong uVar14;
  stringstream asStack_298 [8];
  ostream aoStack_290 [200];
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  string asStack_190 [24];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  string asStack_15c [24];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  string asStack_128 [24];
  string asStack_110 [24];
  allocator aaStack_f8 [4];
  string asStack_f4 [24];
  Url aUStack_dc [172];
  ulonglong local_30;
  undefined8 local_28;

  iVar8 = FUN_001a0468(param_1,param_2);
  if (iVar8 != 0) {
    return 1;
  }
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  pHVar9 = (HttpResponse *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  pHVar10 = (HttpRequest *)AlibabaCloud::OSS::HttpResponse::request(pHVar9);
  iVar8 = AlibabaCloud::OSS::HttpRequest::hasCheckCrc64(pHVar10);
  if (iVar8 == 0) {
LAB_00187a30:
    bVar5 = false;
  }
  else {
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pHVar11 = (HttpMessage *)AlibabaCloud::OSS::HttpResponse::request(pHVar9);
    pcVar12 = AlibabaCloud::OSS::Http::RANGE;
    std::allocator<char>::allocator();
    bVar4 = true;
    std::__cxx11::string::string(asStack_1c8,pcVar12,aaStack_1b0);
    bVar3 = true;
    cVar7 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar11,asStack_1c8);
    if (cVar7 == '\x01') goto LAB_00187a30;
    pHVar11 = (HttpMessage *)
              std::
              __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_1ac,"x-oss-hash-crc64ecma",aaStack_194);
    bVar1 = true;
    iVar8 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar11,asStack_1ac);
    if (iVar8 == 0) goto LAB_00187a30;
    bVar5 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_1ac);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  }
  if (bVar3) {
    std::__cxx11::string::~string(asStack_1c8);
  }
  if (bVar4) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  }
  if (bVar5) {
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pHVar10 = (HttpRequest *)AlibabaCloud::OSS::HttpResponse::request(pHVar9);
    local_28 = AlibabaCloud::OSS::HttpRequest::Crc64Result(pHVar10);
    std::__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_178,"x-oss-hash-crc64ecma",aaStack_160);
    AlibabaCloud::OSS::HttpMessage::Header(asStack_190);
    pcVar12 = (char *)std::__cxx11::string::c_str();
    local_30 = strtoull(pcVar12,(char **)0x0,10);
    std::__cxx11::string::~string(asStack_190);
    std::__cxx11::string::~string(asStack_178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
    if (local_28 != local_30) {
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      AlibabaCloud::OSS::HttpResponse::setStatusCode(pHVar9,0x186a1);
      std::__cxx11::stringstream::stringstream(asStack_298);
      poVar13 = std::operator<<(aoStack_290,"Crc64 validation failed. Expected hash:");
      poVar13 = (ostream *)std::ostream::operator<<(poVar13,local_30);
      poVar13 = std::operator<<(poVar13," not equal to calculated hash:");
      poVar13 = (ostream *)std::ostream::operator<<(poVar13,local_28);
      poVar13 = std::operator<<(poVar13,". Transferd bytes:");
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      pHVar10 = (HttpRequest *)AlibabaCloud::OSS::HttpResponse::request(pHVar9);
      uVar14 = AlibabaCloud::OSS::HttpRequest::TransferedBytes(pHVar10);
      poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar14);
      poVar13 = std::operator<<(poVar13,". RequestId:");
      std::
      __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_144,"x-oss-request-id",aaStack_12c);
      AlibabaCloud::OSS::HttpMessage::Header(asStack_15c);
      pcVar12 = (char *)std::__cxx11::string::c_str();
      std::operator<<(poVar13,pcVar12);
      std::__cxx11::string::~string(asStack_15c);
      std::__cxx11::string::~string(asStack_144);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::__cxx11::stringstream::str();
      pcVar12 = (char *)std::__cxx11::string::c_str();
      AlibabaCloud::OSS::HttpResponse::setStatusMsg(pHVar9,pcVar12);
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::stringstream::~stringstream(asStack_298);
      return 1;
    }
  }
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  pHVar9 = (HttpResponse *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  iVar8 = AlibabaCloud::OSS::HttpResponse::statusCode(pHVar9);
  if (iVar8 == 0xcb) {
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pHVar11 = (HttpMessage *)AlibabaCloud::OSS::HttpResponse::request(pHVar9);
    std::allocator<char>::allocator();
    bVar4 = true;
    std::__cxx11::string::string(asStack_110,"x-oss-callback",aaStack_f8);
    bVar3 = true;
    iVar8 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar11,asStack_110);
    if (iVar8 == 0) {
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      AlibabaCloud::OSS::HttpResponse::request(pHVar9);
      AlibabaCloud::OSS::HttpRequest::url();
      bVar2 = true;
      AlibabaCloud::OSS::Url::query_abi_cxx11_();
      bVar1 = true;
      iVar8 = std::__cxx11::string::find((char *)asStack_f4,0x24c058);
      if (iVar8 == -1) goto LAB_00187d18;
    }
    uVar6 = 1;
  }
  else {
LAB_00187d18:
    uVar6 = 0;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_f4);
  }
  if (bVar2) {
    AlibabaCloud::OSS::Url::~Url(aUStack_dc);
  }
  if (bVar3) {
    std::__cxx11::string::~string(asStack_110);
  }
  if (bVar4) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
  }
  return uVar6;
}
