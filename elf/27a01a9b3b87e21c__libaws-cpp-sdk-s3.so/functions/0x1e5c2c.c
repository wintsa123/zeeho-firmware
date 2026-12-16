// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 vector、allocator、std::__cxx11::string::string、std::__cxx11::string::~string、Aws::S3::Model::GetBucketOwnershipControlsRequest::BucketHasBeenSet，使用字符串 "UseS3ExpressControlEndpoint"，根据条件分支处理。
// 名称：FUN_001e5c2c
// 地址：0x1e5c2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
FUN_001e5c2c(undefined4 param_1,GetBucketOwnershipControlsRequest *param_2,short param_3)

{
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *this;
  int iVar1;
  string *psVar2;
  string asStack_58 [24];
  allocator aaStack_40 [3];
  bool bStack_3d;
  undefined4 uStack_3c;
  string asStack_38 [24];
  allocator aaStack_20 [4];
  undefined4 uStack_1c;

  this = (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          *)(int)param_3;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  vector(this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_58,"UseS3ExpressControlEndpoint",aaStack_40);
  bStack_3d = true;
  uStack_3c = 0;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  emplace_back<std::__cxx11::string,bool,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            (this,asStack_58,&bStack_3d,(ParameterOrigin *)&uStack_3c);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  iVar1 = Aws::S3::Model::GetBucketOwnershipControlsRequest::BucketHasBeenSet(param_2);
  if (iVar1 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_38,"Bucket",aaStack_20);
    psVar2 = (string *)
             Aws::S3::Model::GetBucketOwnershipControlsRequest::GetBucket_abi_cxx11_(param_2);
    uStack_1c = 1;
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
              (this,asStack_38,psVar2,(ParameterOrigin *)&uStack_1c);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  return this;
}
