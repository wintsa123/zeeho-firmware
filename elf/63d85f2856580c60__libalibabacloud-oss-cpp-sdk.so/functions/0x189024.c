// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001918cc、AlibabaCloud::OSS::ServiceRequest::Flags、allocator、std::__cxx11::string::string、AlibabaCloud::OSS::HttpResponse::request，使用字符串 "x-oss-hash-crc64ecma-by-client"，根据条件分支处理。
// 名称：FUN_00189024
// 地址：0x189024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00189024(undefined4 param_1,undefined4 param_2,ServiceRequest *param_3,
            __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_4)

{
  HttpMessage *pHVar1;
  HttpResponse *pHVar2;
  HttpRequest *this;
  undefined4 uVar3;
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  uint local_14;

  FUN_001918cc(param_1);
  local_14 = AlibabaCloud::OSS::ServiceRequest::Flags(param_3);
  if (((local_14 & 4) != 0) && ((local_14 & 8) != 0)) {
    pHVar1 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"x-oss-hash-crc64ecma-by-client",aaStack_64);
    pHVar2 = (HttpResponse *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    this = (HttpRequest *)AlibabaCloud::OSS::HttpResponse::request(pHVar2);
    AlibabaCloud::OSS::HttpRequest::Crc64Result(this);
    std::__cxx11::to_string(CONCAT44(asStack_60,asStack_60));
    AlibabaCloud::OSS::HttpMessage::addHeader(pHVar1,asStack_7c,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  std::__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(param_4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"x-oss-request-id",aaStack_18);
  AlibabaCloud::OSS::HttpMessage::Header(asStack_48);
  FUN_001919c2(param_1,asStack_48);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  pHVar1 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar3 = AlibabaCloud::OSS::HttpMessage::Body(pHVar1);
  FUN_001919e0(param_1,uVar3);
  pHVar2 = (HttpResponse *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar3 = AlibabaCloud::OSS::HttpResponse::statusCode(pHVar2);
  FUN_00191a3c(param_1,uVar3);
  pHVar1 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar3 = AlibabaCloud::OSS::HttpMessage::Headers_abi_cxx11_(pHVar1);
  FUN_00191a1e(param_1,uVar3);
  return param_1;
}
