// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 map、GetResult、Aws::Endpoint::AWSEndpoint::AccessAttributes、value、Aws::S3::Model::PutBucketAccelerateConfigurationRequest::ChecksumAlgorithmHasBeenSet，使用字符串 "S3Express"，并访问全局量 LAB_0026adde，根据条件分支处理。
// 名称：FUN_0026ad46
// 地址：0x26ad46
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Aws * FUN_0026ad46(Aws *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  Optional<Aws::Internal::Endpoint::EndpointAttributes> *this;
  int iVar4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_6c [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_54 [24];
  string asStack_3c [24];
  char acStack_24 [8];
  char acStack_1c [11];
  char local_11;

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_54);
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
            *param_2);
  this = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
         Aws::Endpoint::AWSEndpoint::AccessAttributes();
  iVar4 = Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::value(this);
  local_11 = std::operator==((string *)(iVar4 + 0x78),"S3Express");
  bVar1 = false;
  cVar2 = Aws::S3::Model::PutBucketAccelerateConfigurationRequest::ChecksumAlgorithmHasBeenSet
                    ((PutBucketAccelerateConfigurationRequest *)param_2[1]);
  if ((cVar2 != '\x01') && (local_11 != '\0')) {
    (**(code **)(*(int *)param_2[1] + 0x78))(asStack_3c,param_2[1]);
    bVar1 = true;
    bVar3 = std::operator==(asStack_3c,"md5");
    if (bVar3) {
      bVar3 = true;
      goto LAB_0026adde;
    }
  }
  bVar3 = false;
LAB_0026adde:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_3c);
  }
  if (bVar3) {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],char_const(&)[6]>(acStack_24,(char *)amStack_54);
  }
  Aws::S3::Model::PutBucketAccelerateConfigurationRequest::GetBucket_abi_cxx11_
            ((PutBucketAccelerateConfigurationRequest *)param_2[1]);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[11],std::__cxx11::string_const&>(acStack_1c,(string *)amStack_54);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_6c,(map *)amStack_54);
  Aws::MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            (param_1,"S3Client",(ServiceSpecificParameters *)amStack_6c);
  Aws::Http::ServiceSpecificParameters::~ServiceSpecificParameters
            ((ServiceSpecificParameters *)amStack_6c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_54);
  return param_1;
}
