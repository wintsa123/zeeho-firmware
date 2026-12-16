// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream、std::__cxx11::ostringstream::~ostringstream、allocator，使用字符串 "Unexpected nullptr: m_endpointProvid…
// 名称：FUN_00264436
// 地址：0x264436
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error> *
FUN_00264436(Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error> *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  AWSError<Aws::Client::CoreErrors> *pAVar5;
  string *psVar6;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this;
  ostringstream aoStack_614 [200];
  ostringstream aoStack_54c [436];
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  avStack_398 [12];
  AWSError<Aws::Client::CoreErrors> aAStack_38c [172];
  string asStack_2e0 [24];
  allocator aaStack_2c8 [4];
  string asStack_2c4 [24];
  allocator aaStack_2ac [4];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2a8 [16];
  int local_298;
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  *local_294;
  string asStack_290 [24];
  allocator aaStack_278 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_274 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_25c;
  undefined4 local_258;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_254 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_224 [48];
  char *local_1f4;
  undefined1 auStack_1f0 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_1ec [4];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_1cc [172];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  Outcome aOStack_ec [212];
  int *local_18;
  int *local_14;

  bVar1 = std::operator==((shared_ptr *)(*param_2 + 0x344),(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_54c);
      std::operator<<((ostream *)aoStack_54c,"Unexpected nullptr: m_endpointProvider");
      (**(code **)(*local_18 + 0x14))(local_18,1,"ListBuckets",aoStack_54c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_54c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2e0,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_2c8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c4,"Unexpected nullptr: m_endpointProvider",aaStack_2ac);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_38c,0x67,asStack_2e0,asStack_2c4,0);
    Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_38c);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_38c);
    std::__cxx11::string::~string(asStack_2c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2ac);
    std::__cxx11::string::~string(asStack_2e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
  }
  else {
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    vector(avStack_398);
    local_298 = *param_2;
    local_294 = avStack_398;
    FUN_0028e368(afStack_2a8,local_298,local_294);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_290,
               (char *)&smithy::components::tracing::TracingUtils::
                        SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_278);
    uVar4 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_2[1]);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[],char_const(&)[12],true>
              (apStack_254,
               (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
               "ListBuckets");
    local_1f4 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[],char_const*,true>
              (apStack_224,
               (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
               &local_1f4);
    local_25c = apStack_254;
    local_258 = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_1ec);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_274,local_25c,local_258,auStack_1f0,aaStack_1ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e8,"",aaStack_1d0);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
              ((TracingUtils *)aoStack_54c,afStack_2a8,asStack_290,uVar4,amStack_274,asStack_1e8);
    std::__cxx11::string::~string(asStack_1e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_274);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_1ec);
    this = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_1f4;
    while (this != apStack_254) {
      this = this + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this);
    }
    std::__cxx11::string::~string(asStack_290);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
    std::
    function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
    ::~function(afStack_2a8);
    cVar2 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aoStack_54c);
    if (cVar2 == '\x01') {
      iVar3 = *param_2;
      uVar4 = Aws::Utils::
              Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
              GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aoStack_54c);
      Aws::Client::AWSXMLClient::MakeRequest
                (aOStack_ec,iVar3,uVar4,"ListBuckets",0,&Aws::Auth::SIGV4_SIGNER,0,0);
      Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                (param_1,aOStack_ec);
      Aws::Utils::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  *)aOStack_ec);
    }
    else {
      local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_614);
        pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
                 Aws::Utils::
                 Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 ::GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                             *)aoStack_54c);
        psVar6 = (string *)
                 Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
        std::operator<<((ostream *)aoStack_614,psVar6);
        (**(code **)(*local_14 + 0x14))(local_14,2,"ListBuckets",aoStack_614);
        std::__cxx11::ostringstream::~ostringstream(aoStack_614);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_120,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_108);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aoStack_54c);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::__cxx11::string::string(asStack_104,psVar6);
      Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_1cc,0x67,asStack_120,asStack_104,0);
      Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_1cc);
      Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1cc);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_120);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    }
    Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
             aoStack_54c);
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    ~vector(avStack_398);
  }
  return param_1;
}
