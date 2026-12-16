// 功能：实现 GeneratePresignedUrl：处理相关业务逻辑；调用 Aws::S3::S3Client::GeneratePresignedUrl、std::__shared_ptr::operator_cast_to_bool、allocator、std::__cxx11::string::string、Aws::Endpoint::EndpointParameter::EndpointParameter，使用字符串 "Bucket"，根据条件分支处理，包含循环遍历。
// 名称：GeneratePresignedUrl
// 地址：0x28aadc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GeneratePresignedUrl(std::__cxx11::string const&, std::__cxx11::string const&,
   Aws::Http::HttpMethod, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, unsigned long long) */

S3Client * __thiscall
Aws::S3::S3Client::GeneratePresignedUrl
          (S3Client *this,int param_1,string *param_2,string *param_4,undefined4 param_5,
          undefined4 param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ostream *poVar5;
  AWSError<Aws::Client::CoreErrors> *this_00;
  string *psVar6;
  EndpointParameter *this_01;
  code *pcVar7;
  ostringstream aoStack_370 [200];
  Aws aAStack_2a8 [8];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2a0 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_288 [24];
  Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_270 [436];
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  avStack_bc [12];
  EndpointParameter *local_b0;
  undefined4 local_ac;
  EndpointParameter aEStack_a8 [60];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  allocator<Aws::Endpoint::EndpointParameter> aaStack_38 [4];
  char acStack_34 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_2c [8];
  int *local_24;
  int *local_20;
  AWSEndpoint *local_1c;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x344));
  if (bVar1) {
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x344));
    pcVar7 = *(code **)(*piVar4 + 0x18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6c,"Bucket",aaStack_54);
    std::__cxx11::string::string(asStack_50,param_2);
    Aws::Endpoint::EndpointParameter::EndpointParameter(aEStack_a8,asStack_6c,asStack_50,0xffffffff)
    ;
    local_b0 = aEStack_a8;
    local_ac = 1;
    std::allocator<Aws::Endpoint::EndpointParameter>::allocator(aaStack_38);
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    vector(avStack_bc,local_b0,local_ac,aaStack_38);
    (*pcVar7)(aOStack_270,piVar4,avStack_bc);
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    ~vector(avStack_bc);
    std::allocator<Aws::Endpoint::EndpointParameter>::~allocator(aaStack_38);
    this_01 = (EndpointParameter *)asStack_6c;
    while (this_01 != aEStack_a8) {
      this_01 = this_01 + -0x3c;
      Aws::Endpoint::EndpointParameter::~EndpointParameter(this_01);
    }
    std::__cxx11::string::~string(asStack_50);
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
    cVar2 = Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            IsSuccess(aOStack_270);
    if (cVar2 == '\x01') {
      local_1c = (AWSEndpoint *)
                 Utils::
                 Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 ::GetResult(aOStack_270);
      Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(local_1c,param_4);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_288);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<char_const(&)[11],std::__cxx11::string_const&>(acStack_34,(string *)amStack_288);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_2a0,(map *)amStack_288);
      MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
                (aAStack_2a8,"S3Client",(ServiceSpecificParameters *)amStack_2a0);
      std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_2c,aAStack_2a8);
      Aws::Client::AWSClient::GeneratePresignedUrl(this,param_1,local_1c,param_5,param_6);
      std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_2c);
      std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
                ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)aAStack_2a8);
      Http::ServiceSpecificParameters::~ServiceSpecificParameters
                ((ServiceSpecificParameters *)amStack_2a0);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_288);
    }
    else {
      local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_370);
        poVar5 = std::operator<<((ostream *)aoStack_370,
                                 "Presigned URL generating failed. Encountered error: ");
        this_00 = (AWSError<Aws::Client::CoreErrors> *)
                  Utils::
                  Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  ::GetError(aOStack_270);
        psVar6 = (string *)Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(this_00)
        ;
        std::operator<<(poVar5,psVar6);
        (**(code **)(*local_20 + 0x14))(local_20,2,"S3Client",aoStack_370);
        std::__cxx11::ostringstream::~ostringstream(aoStack_370);
      }
      std::__cxx11::string::string((string *)this);
    }
    Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    ~Outcome(aOStack_270);
  }
  else {
    local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_370);
      std::operator<<((ostream *)aoStack_370,
                      "Presigned URL generating failed. Endpoint provider is not initialized.");
      (**(code **)(*local_24 + 0x14))(local_24,2,"S3Client",aoStack_370);
      std::__cxx11::ostringstream::~ostringstream(aoStack_370);
    }
    std::__cxx11::string::string((string *)this);
  }
  return this;
}
