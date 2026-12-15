// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028fef8、allocator、std::__cxx11::string::string、char_const，使用字符串 "/WriteGetObjectResponse"，并访问全局量 DAT_00320dfc，根据条件分支处理。
// 名称：FUN_00289a16
// 地址：0x289a16
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::NoResult,Aws::S3::S3Error> *
FUN_00289a16(Outcome<Aws::NoResult,Aws::S3::S3Error> *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  AWSError<Aws::Client::CoreErrors> *pAVar5;
  string *psVar6;
  AWSError *pAVar7;
  AWSEndpoint *this;
  undefined4 uVar8;
  undefined4 uVar9;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;
  string asStack_610 [176];
  ostringstream aoStack_560 [200];
  TracingUtils aTStack_498 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2e4 [16];
  undefined4 local_2d4;
  undefined4 local_2d0;
  string asStack_2cc [24];
  allocator aaStack_2b4 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2b0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_298;
  undefined4 local_294;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_290 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_260 [48];
  char *local_230;
  char *local_22c;
  undefined1 auStack_228 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_224 [4];
  string asStack_220 [24];
  allocator aaStack_208 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_204 [172];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  string asStack_124 [24];
  string asStack_10c [24];
  Outcome aOStack_f4 [212];
  int *local_20;
  int *local_1c;

  local_2d4 = *param_2;
  local_2d0 = param_2[1];
  FUN_0028fef8(afStack_2e4,local_2d4,local_2d0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2cc,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_2b4);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_230 = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_290,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_230);
  local_22c = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_260,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_22c
            );
  local_298 = apStack_290;
  local_294 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_224)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_2b0,local_298,local_294,auStack_228,aaStack_224);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_220,"",aaStack_208);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_498,afStack_2e4,asStack_2cc,uVar3,amStack_2b0,asStack_220);
  std::__cxx11::string::~string(asStack_220);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_208);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_2b0);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_224);
  this_00 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_230;
  while (this_00 != apStack_290) {
    this_00 = this_00 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
  std::__cxx11::string::~string(asStack_2cc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2b4);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2e4);
  cVar1 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_498);
  if (cVar1 == '\x01') {
    Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
              aTStack_498);
    Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestRoute_abi_cxx11_
              ((WriteGetObjectResponseRequest *)param_2[1]);
    std::operator+((char *)asStack_10c,(string *)&DAT_00320dfc);
    std::operator+(asStack_124,(char *)asStack_10c);
    Aws::Endpoint::AWSEndpoint::AddPrefixIfMissing(asStack_610);
    std::__cxx11::string::~string(asStack_124);
    std::__cxx11::string::~string(asStack_10c);
    bVar2 = Aws::Crt::Optional::operator_cast_to_bool((Optional *)asStack_610);
    if (bVar2) {
      local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_560);
        pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
                 Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::operator->
                           ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)asStack_610)
        ;
        psVar6 = (string *)
                 Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
        std::operator<<((ostream *)aoStack_560,psVar6);
        (**(code **)(*local_1c + 0x14))(local_1c,2,&DAT_003248cc,aoStack_560);
        std::__cxx11::ostringstream::~ostringstream(aoStack_560);
      }
      pAVar7 = (AWSError *)
               Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::value
                         ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)asStack_610);
      Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>(param_1,pAVar7);
    }
    else {
      this = (AWSEndpoint *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aTStack_498);
      Aws::Endpoint::AWSEndpoint::AddPathSegments<char_const(&)[24]>(this,"/WriteGetObjectResponse")
      ;
      uVar8 = *param_2;
      uVar9 = param_2[1];
      uVar3 = Aws::Utils::
              Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
              GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_498);
      Aws::Client::AWSXMLClient::MakeRequest
                (aOStack_f4,uVar8,uVar9,uVar3,1,&Aws::Auth::SIGV4_SIGNER,0,0);
      Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                (param_1,aOStack_f4);
      Aws::Utils::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  *)aOStack_f4);
    }
    Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::~Optional
              ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)asStack_610);
  }
  else {
    local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_560);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_498);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_560,psVar6);
      (**(code **)(*local_20 + 0x14))(local_20,2,"WriteGetObjectResponse",aoStack_560);
      std::__cxx11::ostringstream::~ostringstream(aoStack_560);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_158,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_140);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_498);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_13c,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_204,0x67,asStack_158,asStack_13c,0);
    Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_204);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_204);
    std::__cxx11::string::~string(asStack_13c);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_498);
  return param_1;
}
