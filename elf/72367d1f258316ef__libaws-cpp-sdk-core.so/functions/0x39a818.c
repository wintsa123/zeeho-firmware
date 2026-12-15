// 功能：根据服务请求构造 HttpRequest：解析 URI/方法/查询串，添加头、校验和与请求体，并应用重试/签名相关配置。
// 名称：BuildHttpRequest
// 地址：0x39a818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::BuildHttpRequest(Aws::AmazonWebServiceRequest const&,
   std::shared_ptr<Aws::Http::HttpRequest> const&) const */

void __thiscall
Aws::Client::AWSClient::BuildHttpRequest
          (AWSClient *this,AmazonWebServiceRequest *param_1,shared_ptr *param_2)

{
  bool bVar1;
  map *pmVar2;
  int iVar3;
  int *piVar4;
  shared_ptr *psVar5;
  HttpRequest *pHVar6;
  function *pfVar7;
  undefined4 uVar8;
  bool bVar9;
  code *pcVar10;
  ostringstream aoStack_180 [200];
  Client aCStack_b8 [24];
  Outcome<std::shared_ptr<std::iostream>,bool> aOStack_a0 [16];
  undefined1 auStack_90 [4];
  int local_8c;
  map amStack_88 [24];
  shared_ptr<std::iostream> asStack_70 [8];
  shared_ptr<std::iostream> asStack_68 [8];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  shared_ptr asStack_2c [8];
  shared_ptr asStack_24 [8];
  shared_ptr asStack_1c [8];
  int *local_14;

  (**(code **)(*(int *)param_1 + 0xc))(amStack_88,param_1);
  AddHeadersToRequest(this,param_2,amStack_88);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)amStack_88);
  pmVar2 = (map *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
  AddHeadersToRequest(this,param_2,pmVar2);
  iVar3 = (**(code **)(*(int *)param_1 + 0x24))(param_1);
  if (iVar3 != 0) {
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2);
    pcVar10 = *(code **)(*piVar4 + 0x1c);
    (**(code **)(*(int *)param_1 + 8))(asStack_70,param_1);
    (*pcVar10)(piVar4,asStack_70);
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_70);
    goto LAB_0039ac38;
  }
  local_8c = (**(code **)(*(int *)param_1 + 0x8c))
                       (param_1,*(undefined4 *)(this + 0x94),*(undefined4 *)(this + 0x98));
  if (local_8c != 0) {
    (**(code **)(*(int *)param_1 + 8))(asStack_68,param_1);
    RequestCompression::compress(aOStack_a0,auStack_90,asStack_68,&local_8c);
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_68);
    iVar3 = Utils::Outcome<std::shared_ptr<std::iostream>,bool>::IsSuccess(aOStack_a0);
    if (iVar3 == 0) {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_180);
        std::operator<<((ostream *)aoStack_180,"Failed to compress request, submitting uncompressed"
                       );
        (**(code **)(*local_14 + 0x14))(local_14,2,"AWSClient",aoStack_180);
        std::__cxx11::ostringstream::~ostringstream(aoStack_180);
      }
      (**(code **)(*(int *)param_1 + 8))(asStack_2c,param_1);
      bVar1 = (bool)(**(code **)(*(int *)param_1 + 0x6c))(param_1);
      iVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
      if ((iVar3 == 0) || (iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1), iVar3 == 0)) {
LAB_0039ab60:
        bVar9 = false;
      }
      else {
        piVar4 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x2c));
        iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
        if (iVar3 == 0) goto LAB_0039ab60;
        bVar9 = true;
      }
      AddContentBodyToRequest(this,param_2,asStack_2c,bVar1,bVar9);
      std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_2c);
    }
    else {
      GetCompressionAlgorithmId_abi_cxx11_(aCStack_b8,(CompressionAlgorithm *)&local_8c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_60,"content-encoding",aaStack_48);
      std::__cxx11::string::string(asStack_44,(string *)aCStack_b8);
      AppendHeaderValueToRequest(this,param_2,asStack_60,asStack_44);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
      psVar5 = (shared_ptr *)
               Utils::Outcome<std::shared_ptr<std::iostream>,bool>::GetResult(aOStack_a0);
      bVar1 = (bool)(**(code **)(*(int *)param_1 + 0x6c))(param_1);
      iVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
      if ((iVar3 == 0) || (iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1), iVar3 == 0)) {
LAB_0039aa48:
        bVar9 = false;
      }
      else {
        piVar4 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x2c));
        iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
        if (iVar3 == 0) goto LAB_0039aa48;
        bVar9 = true;
      }
      AddContentBodyToRequest(this,param_2,psVar5,bVar1,bVar9);
      std::__cxx11::string::~string((string *)aCStack_b8);
    }
    Utils::Outcome<std::shared_ptr<std::iostream>,bool>::~Outcome(aOStack_a0);
    goto LAB_0039ac38;
  }
  (**(code **)(*(int *)param_1 + 8))(asStack_24,param_1);
  bVar1 = (bool)(**(code **)(*(int *)param_1 + 0x6c))(param_1);
  iVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  if ((iVar3 == 0) || (iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1), iVar3 == 0)) {
LAB_0039ac16:
    bVar9 = false;
  }
  else {
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x2c));
    iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
    if (iVar3 == 0) goto LAB_0039ac16;
    bVar9 = true;
  }
  AddContentBodyToRequest(this,param_2,asStack_24,bVar1,bVar9);
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_24);
LAB_0039ac38:
  AddChecksumToRequest(this,param_2,param_1);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  pfVar7 = (function *)(**(code **)(*(int *)param_1 + 0x5c))(param_1);
  Http::HttpRequest::SetDataReceivedEventHandler(pHVar6,pfVar7);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  pfVar7 = (function *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
  Http::HttpRequest::SetDataSentEventHandler(pHVar6,pfVar7);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  pfVar7 = (function *)(**(code **)(*(int *)param_1 + 100))(param_1);
  Http::HttpRequest::SetContinueRequestHandle(pHVar6,pfVar7);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  (**(code **)(*(int *)param_1 + 0x84))(asStack_1c,param_1);
  Http::HttpRequest::SetServiceSpecificParameters(pHVar6,asStack_1c);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)asStack_1c);
  pcVar10 = *(code **)(*(int *)param_1 + 0x18);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2);
  uVar8 = Http::HttpRequest::GetUri(pHVar6);
  (*pcVar10)(param_1,uVar8);
  return;
}
