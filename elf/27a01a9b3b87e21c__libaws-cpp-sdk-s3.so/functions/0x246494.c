// 功能：实现 GetBucketIntelligentTieringConfiguration：查询、读取或获取所需数据；调用 Aws::S3::S3Client::GetBucketIntelligentTieringConfiguration、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter、Aws::Utils::Logging::GetLog…
// 名称：GetBucketIntelligentTieringConfiguration
// 地址：0x246494
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GetBucketIntelligentTieringConfiguration(Aws::S3::Model::GetBucketIntelligentTieringConfigurationRequest
   const&) const */

GetBucketIntelligentTieringConfigurationRequest *
Aws::S3::S3Client::GetBucketIntelligentTieringConfiguration
          (GetBucketIntelligentTieringConfigurationRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int *in_r1;
  GetBucketIntelligentTieringConfigurationRequest *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  code *pcVar8;
  ostringstream aoStack_8c8 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_800 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_7f8 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_7f0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_7e8 [172];
  string asStack_73c [24];
  allocator aaStack_724 [4];
  string asStack_720 [24];
  allocator aaStack_708 [4];
  RAIICounter aRStack_704 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_6fc [172];
  string asStack_650 [24];
  allocator aaStack_638 [4];
  string asStack_634 [24];
  allocator aaStack_61c [4];
  AWSError<Aws::S3::S3Errors> aAStack_618 [172];
  string asStack_56c [24];
  allocator aaStack_554 [4];
  string asStack_550 [24];
  allocator aaStack_538 [4];
  AWSError<Aws::S3::S3Errors> aAStack_534 [172];
  string asStack_488 [24];
  allocator aaStack_470 [4];
  string asStack_46c [24];
  allocator aaStack_454 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_450 [172];
  string asStack_3a4 [24];
  allocator aaStack_38c [4];
  string asStack_388 [24];
  allocator aaStack_370 [4];
  string asStack_36c [24];
  allocator aaStack_354 [4];
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  string asStack_338 [24];
  allocator aaStack_320 [4];
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 local_30c;
  undefined4 uStack_308;
  AWSError<Aws::Client::CoreErrors> aAStack_304 [172];
  string asStack_258 [24];
  allocator aaStack_240 [4];
  string asStack_23c [24];
  allocator aaStack_224 [4];
  string asStack_220 [24];
  string asStack_208 [24];
  string asStack_1f0 [24];
  allocator aaStack_1d8 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d4 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1bc;
  undefined4 local_1b8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_184 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_154 [48];
  char *local_124;
  char *local_120;
  undefined1 auStack_11c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_118 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>()>
  afStack_114 [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_fc;
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_dc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_c4;
  undefined4 local_c0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_bc [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_8c [48];
  char *local_5c;
  char *local_58;
  undefined1 auStack_54 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_50 [4];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_704,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_704);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
        std::operator<<((ostream *)aoStack_8c8,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_2c + 0x14))
                  (local_2c,1,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_650,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_638);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_634,"Unexpected nullptr: m_endpointProvider",aaStack_61c)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_6fc,0x67,asStack_650,asStack_634,0);
      Utils::
      Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                  *)param_1,(AWSError *)aAStack_6fc);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_6fc);
      std::__cxx11::string::~string(asStack_634);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_61c);
      std::__cxx11::string::~string(asStack_650);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_638);
    }
    else {
      cVar2 = Model::GetBucketIntelligentTieringConfigurationRequest::BucketHasBeenSet(in_r2);
      if (cVar2 == '\x01') {
        cVar2 = Model::GetBucketIntelligentTieringConfigurationRequest::IdHasBeenSet(in_r2);
        if (cVar2 == '\x01') {
          bVar1 = std::operator==((shared_ptr *)(in_r1 + 7),(_func_decltype_nullptr *)0x0);
          if (bVar1) {
            local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_20 == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
              std::operator<<((ostream *)aoStack_8c8,"Unexpected nullptr: m_telemetryProvider");
              (**(code **)(*local_20 + 0x14))
                        (local_20,1,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
              std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
            }
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_3a4,"CoreErrors::NOT_INITIALIZED",aaStack_38c);
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_388,"Unexpected nullptr: m_telemetryProvider",aaStack_370);
            Client::AWSError<Aws::Client::CoreErrors>::AWSError
                      (aAStack_450,0x19,asStack_3a4,asStack_388,0);
            Utils::
            Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
            ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                      ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                        *)param_1,(AWSError *)aAStack_450);
            Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_450);
            std::__cxx11::string::~string(asStack_388);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_370);
            std::__cxx11::string::~string(asStack_3a4);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_38c);
          }
          else {
            uVar4 = std::
                    __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(in_r1 + 7));
            pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_36c,pcVar5,aaStack_354);
            uStack_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_348 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_350 = 0;
            local_340 = 0;
            uStack_33c = uStack_34c;
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)&local_350);
            smithy::components::tracing::TelemetryProvider::getTracer
                      (a_Stack_7f0,uVar4,asStack_36c,&local_350);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)&local_350);
            std::__cxx11::string::~string(asStack_36c);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_354);
            uVar4 = std::
                    __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(in_r1 + 7));
            pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_338,pcVar5,aaStack_320);
            uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_31c = 0;
            local_30c = 0;
            uStack_308 = uStack_318;
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)&local_31c);
            smithy::components::tracing::TelemetryProvider::getMeter
                      (a_Stack_7f8,uVar4,asStack_338,&local_31c);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)&local_31c);
            std::__cxx11::string::~string(asStack_338);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_320);
            bVar1 = std::operator==(a_Stack_7f8,(_func_decltype_nullptr *)0x0);
            if (bVar1) {
              local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
              if ((local_1c == (int *)0x0) ||
                 (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 1)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
                std::operator<<((ostream *)aoStack_8c8,"Unexpected nullptr: meter");
                (**(code **)(*local_1c + 0x14))
                          (local_1c,1,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
                std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
              }
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_258,"CoreErrors::NOT_INITIALIZED",aaStack_240);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_23c,"Unexpected nullptr: meter",aaStack_224);
              Client::AWSError<Aws::Client::CoreErrors>::AWSError
                        (aAStack_304,0x19,asStack_258,asStack_23c,0);
              Utils::
              Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
              ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                        ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                          *)param_1,(AWSError *)aAStack_304);
              Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_304);
              std::__cxx11::string::~string(asStack_23c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_224);
              std::__cxx11::string::~string(asStack_258);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
            }
            else {
              piVar6 = (int *)std::
                              __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                              ::operator->(a_Stack_7f0);
              pcVar8 = *(code **)(*piVar6 + 8);
              pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_1f0,pcVar5,aaStack_1d8);
              std::operator+(asStack_208,(char *)asStack_1f0);
              (**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
              std::operator+(asStack_220,(char *)asStack_208);
              local_124 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::
              pair<char_const(&)[],char_const*,true>
                        (apStack_1b4,
                         (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
                         ,&local_124);
              local_120 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::
              pair<char_const(&)[],char_const*,true>
                        (apStack_184,
                         (char *)&smithy::components::tracing::TracingUtils::
                                  SMITHY_SERVICE_DIMENSION,&local_120);
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::
              pair<char_const(&)[],char_const(&)[],true>
                        (apStack_154,
                         (char *)&smithy::components::tracing::TracingUtils::SMITHY_SYSTEM_DIMENSION
                         ,(char *)&smithy::components::tracing::TracingUtils::
                                   SMITHY_METHOD_AWS_VALUE);
              local_1bc = apStack_1b4;
              local_1b8 = 3;
              std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                        (aaStack_118);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::map(amStack_1d4,local_1bc,local_1b8,auStack_11c,aaStack_118);
              (*pcVar8)(asStack_800,piVar6,asStack_220,amStack_1d4,1);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::~map(amStack_1d4);
              std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                        (aaStack_118);
              ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_124;
              while (ppVar7 != apStack_1b4) {
                ppVar7 = ppVar7 + -0x30;
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
              }
              std::__cxx11::string::~string(asStack_220);
              std::__cxx11::string::~string(asStack_208);
              std::__cxx11::string::~string(asStack_1f0);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
              local_fc = a_Stack_7f8;
              FUN_0028ccdc(afStack_114,in_r1,in_r2,local_fc);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_f8,
                         (char *)&smithy::components::tracing::TracingUtils::
                                  SMITHY_CLIENT_DURATION_METRIC,aaStack_e0);
              uVar4 = std::
                      __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator*(a_Stack_7f8);
              local_5c = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::
              pair<char_const(&)[],char_const*,true>
                        (apStack_bc,
                         (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
                         ,&local_5c);
              local_58 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::
              pair<char_const(&)[],char_const*,true>
                        (apStack_8c,
                         (char *)&smithy::components::tracing::TracingUtils::
                                  SMITHY_SERVICE_DIMENSION,&local_58);
              local_c4 = apStack_bc;
              local_c0 = 2;
              std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                        (aaStack_50);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::map(amStack_dc,local_c4,local_c0,auStack_54,aaStack_50);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_4c,"",aaStack_34);
              smithy::components::tracing::TracingUtils::
              MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>>
                        ((TracingUtils *)param_1,afStack_114,asStack_f8,uVar4,amStack_dc,asStack_4c)
              ;
              std::__cxx11::string::~string(asStack_4c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::~map(amStack_dc);
              std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                        (aaStack_50);
              ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_5c;
              while (ppVar7 != apStack_bc) {
                ppVar7 = ppVar7 + -0x30;
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
              }
              std::__cxx11::string::~string(asStack_f8);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
              std::
              function<Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>()>
              ::~function(afStack_114);
              std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_800);
            }
            std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                      ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_7f8);
            std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                      ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_7f0);
          }
        }
        else {
          local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_24 == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
            std::operator<<((ostream *)aoStack_8c8,"Required field: Id, is not set");
            (**(code **)(*local_24 + 0x14))
                      (local_24,2,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
            std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_488,"MISSING_PARAMETER",aaStack_470);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_46c,"Missing required field [Id]",aaStack_454);
          Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_534,9,asStack_488,asStack_46c,0);
          Utils::
          Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>::
          Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                    ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                      *)param_1,(AWSError *)aAStack_534);
          Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_534);
          std::__cxx11::string::~string(asStack_46c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_454);
          std::__cxx11::string::~string(asStack_488);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_470);
        }
      }
      else {
        local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
          std::operator<<((ostream *)aoStack_8c8,"Required field: Bucket, is not set");
          (**(code **)(*local_28 + 0x14))
                    (local_28,2,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
          std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_56c,"MISSING_PARAMETER",aaStack_554);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_550,"Missing required field [Bucket]",aaStack_538);
        Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_618,9,asStack_56c,asStack_550,0);
        Utils::
        Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                  ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                    *)param_1,(AWSError *)aAStack_618);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_618);
        std::__cxx11::string::~string(asStack_550);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_538);
        std::__cxx11::string::~string(asStack_56c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_554);
      }
    }
  }
  else {
    local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_8c8);
      std::operator<<((ostream *)aoStack_8c8,
                      "Unable to call GetBucketIntelligentTieringConfiguration: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_30 + 0x14))
                (local_30,2,"GetBucketIntelligentTieringConfiguration",aoStack_8c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_8c8);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_73c,"NOT_INITIALIZED",aaStack_724);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_720,"Client is not initialized or already terminated",aaStack_708);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_7e8,0x19,asStack_73c,asStack_720,0);
    Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
    ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                *)param_1,(AWSError *)aAStack_7e8);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_7e8);
    std::__cxx11::string::~string(asStack_720);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_708);
    std::__cxx11::string::~string(asStack_73c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_724);
  }
  return param_1;
}
