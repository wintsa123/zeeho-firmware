// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 Aws::S3::S3Client::init、allocator、std::__cxx11::string::string、Aws::Client::AWSClient::SetServiceClientName、std::__cxx11::string::~string，使用字符串 "S3"，并访问全局量 DAT_003248cc，根据条件分支处理。
// 名称：init
// 地址：0x229790
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::init(Aws::S3::S3ClientConfiguration const&) */

void __thiscall Aws::S3::S3Client::init(S3Client *this,S3ClientConfiguration *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ostringstream aoStack_f8 [200];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int *local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"S3",aaStack_18);
  Aws::Client::AWSClient::SetServiceClientName((string *)this);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  bVar1 = std::operator==(this + 0x344,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      std::operator<<((ostream *)aoStack_f8,"Unexpected nullptr: m_endpointProvider");
      (**(code **)(*local_14 + 0x14))(local_14,1,&DAT_003248cc,aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
  }
  else {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x344));
    (**(code **)(*piVar3 + 8))(piVar3,param_1);
  }
  return;
}
