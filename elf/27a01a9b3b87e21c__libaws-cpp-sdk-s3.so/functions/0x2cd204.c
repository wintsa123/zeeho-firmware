// 功能：实现 MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurations…：处理相关业务逻辑；调用 std::chrono::_V2::steady_clock::now、operator、std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1000000000ll>>、count、std::__cxx11::string::str…
// 名称：MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>>
// 地址：0x2cd204
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error>
   smithy::components::tracing::TracingUtils::MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error>
   >(std::function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error> ()>, std::__cxx11::string const&, smithy::components::tracing::Meter const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   std::__cxx11::string const&) */

TracingUtils * __thiscall
smithy::components::tracing::TracingUtils::
MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>>
          (TracingUtils *this,undefined4 param_2,string *param_3,int *param_4,type *param_5,
          string *param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  map *pmVar5;
  code *pcVar6;
  unique_ptr auStack_1bc [4];
  time_point atStack_1b8 [12];
  function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
  afStack_1ac [276];
  chrono acStack_98 [8];
  time_point atStack_90 [8];
  string asStack_88 [24];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_3c [24];
  int *local_24;
  undefined8 local_20;

  std::chrono::_V2::steady_clock::now();
  std::
  function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
  ::operator()(afStack_1ac);
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator-(atStack_90,atStack_1b8);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_98,atStack_90);
  local_20 = std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000ll>> *)acStack_98);
  pcVar6 = *(code **)(*param_4 + 0x14);
  std::__cxx11::string::string(asStack_88,param_3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,(char *)&MICROSECOND_METRIC_TYPE,aaStack_58);
  std::__cxx11::string::string(asStack_54,param_6);
  (*pcVar6)(auStack_1bc,param_4,asStack_88,asStack_70,asStack_54);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::__cxx11::string::~string(asStack_88);
  bVar1 = std::unique_ptr::operator_cast_to_bool(auStack_1bc);
  if (bVar1) {
    piVar3 = (int *)std::
                    unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                    ::operator->((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                                  *)auStack_1bc);
    pcVar6 = *(code **)(*piVar3 + 8);
    uVar4 = __aeabi_l2d((undefined4)local_20,local_20._4_4_);
    pmVar5 = std::
             forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                       (param_5);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_3c,pmVar5);
    (*pcVar6)(uVar4,piVar3,amStack_3c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_3c);
    Aws::Utils::
    Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
    Outcome((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
             *)this,(Outcome *)afStack_1ac);
  }
  else {
    local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*local_24 + 0xc))(local_24,2,"TracingUtil","Failed to create histogram");
    }
    Aws::Utils::
    Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
    Outcome((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
             *)this);
  }
  std::
  unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                 *)auStack_1bc);
  Aws::Utils::
  Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
  ~Outcome((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
            *)afStack_1ac);
  return this;
}
