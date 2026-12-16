// 功能：构造 DefaultEndpointProvider 对象。
// 名称：DefaultEndpointProvider
// 地址：0x2b0628
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters,
   Aws::S3::Endpoint::S3ClientContextParameters>::DefaultEndpointProvider(char const*, unsigned int)
    */

char * Aws::Endpoint::
       DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
       ::DefaultEndpointProvider(char *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  aws_allocator *paVar3;
  int iVar4;
  ostringstream aoStack_ec [200];
  aws_byte_cursor aaStack_24 [8];
  aws_byte_cursor aaStack_1c [8];
  int *local_14;

  EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
  ::EndpointProviderBase
            ((EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
              *)param_1);
  *(undefined ***)param_1 = &PTR__DefaultEndpointProvider_00345bcc;
  Aws::Crt::ByteCursorFromArray((uchar *)aaStack_24,param_2);
  uVar2 = Aws::Endpoint::AWSPartitions::GetPartitionsBlob();
  Aws::Crt::ByteCursorFromArray((uchar *)aaStack_1c,uVar2);
  paVar3 = (aws_allocator *)Aws::Crt::ApiAllocator();
  Aws::Crt::Endpoints::RuleEngine::RuleEngine
            ((RuleEngine *)(param_1 + 4),aaStack_24,aaStack_1c,paVar3);
  S3::Endpoint::S3ClientContextParameters::S3ClientContextParameters
            ((S3ClientContextParameters *)(param_1 + 8));
  S3::Endpoint::S3BuiltInParameters::S3BuiltInParameters((S3BuiltInParameters *)(param_1 + 0x18));
  bVar1 = Crt::Endpoints::RuleEngine::operator_cast_to_bool((RuleEngine *)(param_1 + 4));
  if (!bVar1) {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar4 = (**(code **)(*local_14 + 8))(local_14), iVar4 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_ec);
      std::operator<<((ostream *)aoStack_ec,"Invalid CRT Rule Engine state");
      (**(code **)(*local_14 + 0x14))
                (local_14,1,"Aws::Endpoint::DefaultEndpointProvider",aoStack_ec);
      std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
    }
  }
  return param_1;
}
