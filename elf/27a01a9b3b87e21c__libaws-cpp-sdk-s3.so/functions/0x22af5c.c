// 功能：实现 CompleteMultipartUpload：处理相关业务逻辑；调用 Aws::S3::S3Client::CompleteMultipartUpload、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter、Aws::Utils::Logging::GetLogSystem，使用字符串 "Unexpected nullptr: m_en…
// 名称：CompleteMultipartUpload
// 地址：0x22af5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::CompleteMultipartUpload(Aws::S3::Model::CompleteMultipartUploadRequest const&)
   const */

CompleteMultipartUploadRequest *
Aws::S3::S3Client::CompleteMultipartUpload(CompleteMultipartUploadRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int *in_r1;
  CompleteMultipartUploadRequest *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  code *pcVar8;
  ostringstream aoStack_9b0 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_8e8 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_8e0 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_8d8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_8d0 [172];
  string asStack_824 [24];
  allocator aaStack_80c [4];
  string asStack_808 [24];
  allocator aaStack_7f0 [4];
  RAIICounter aRStack_7ec [8];
  AWSError<Aws::Client::CoreErrors> aAStack_7e4 [172];
  string asStack_738 [24];
  allocator aaStack_720 [4];
  string asStack_71c [24];
  allocator aaStack_704 [4];
  AWSError<Aws::S3::S3Errors> aAStack_700 [172];
  string asStack_654 [24];
  allocator aaStack_63c [4];
  string asStack_638 [24];
  allocator aaStack_620 [4];
  AWSError<Aws::S3::S3Errors> aAStack_61c [172];
  string asStack_570 [24];
  allocator aaStack_558 [4];
  string asStack_554 [24];
  allocator aaStack_53c [4];
  AWSError<Aws::S3::S3Errors> aAStack_538 [172];
  string asStack_48c [24];
  allocator aaStack_474 [4];
  string asStack_470 [24];
  allocator aaStack_458 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_454 [172];
  string asStack_3a8 [24];
  allocator aaStack_390 [4];
  string asStack_38c [24];
  allocator aaStack_374 [4];
  string asStack_370 [24];
  allocator aaStack_358 [4];
  undefined4 local_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 local_344;
  undefined4 uStack_340;
  string asStack_33c [24];
  allocator aaStack_324 [4];
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  AWSError<Aws::Client::CoreErrors> aAStack_308 [172];
  string asStack_25c [24];
  allocator aaStack_244 [4];
  string asStack_240 [24];
  allocator aaStack_228 [4];
  string asStack_224 [24];
  string asStack_20c [24];
  string asStack_1f4 [24];
  allocator aaStack_1dc [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1c0;
  undefined4 local_1bc;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_188 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_158 [48];
  char *local_128;
  char *local_124;
  undefined1 auStack_120 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_11c [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>()>
  afStack_118 [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_100;
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_e0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_c8;
  undefined4 local_c4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_90 [48];
  char *local_60;
  char *local_5c;
  undefined1 auStack_58 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_54 [4];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_7ec,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_7ec);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
        std::operator<<((ostream *)aoStack_9b0,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_30 + 0x14))(local_30,1,"CompleteMultipartUpload",aoStack_9b0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_738,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_720);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_71c,"Unexpected nullptr: m_endpointProvider",aaStack_704)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_7e4,0x67,asStack_738,asStack_71c,0);
      Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)param_1,
                 (AWSError *)aAStack_7e4);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_7e4);
      std::__cxx11::string::~string(asStack_71c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_704);
      std::__cxx11::string::~string(asStack_738);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_720);
    }
    else {
      cVar2 = Model::CompleteMultipartUploadRequest::BucketHasBeenSet(in_r2);
      if (cVar2 == '\x01') {
        cVar2 = Model::CompleteMultipartUploadRequest::KeyHasBeenSet(in_r2);
        if (cVar2 == '\x01') {
          cVar2 = Model::CompleteMultipartUploadRequest::UploadIdHasBeenSet(in_r2);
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
                std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
                std::operator<<((ostream *)aoStack_9b0,"Unexpected nullptr: m_telemetryProvider");
                (**(code **)(*local_20 + 0x14))(local_20,1,"CompleteMultipartUpload",aoStack_9b0);
                std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
              }
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_3a8,"CoreErrors::NOT_INITIALIZED",aaStack_390);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_38c,"Unexpected nullptr: m_telemetryProvider",aaStack_374);
              Client::AWSError<Aws::Client::CoreErrors>::AWSError
                        (aAStack_454,0x19,asStack_3a8,asStack_38c,0);
              Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
              Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                        ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)
                         param_1,(AWSError *)aAStack_454);
              Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_454);
              std::__cxx11::string::~string(asStack_38c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_374);
              std::__cxx11::string::~string(asStack_3a8);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_390);
            }
            else {
              uVar4 = std::
                      __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(in_r1 + 7));
              pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_370,pcVar5,aaStack_358);
              uStack_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_348 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_354 = 0;
              local_344 = 0;
              uStack_340 = uStack_350;
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)&local_354);
              smithy::components::tracing::TelemetryProvider::getTracer
                        (a_Stack_8d8,uVar4,asStack_370,&local_354);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_354);
              std::__cxx11::string::~string(asStack_370);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_358);
              uVar4 = std::
                      __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(in_r1 + 7));
              pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_33c,pcVar5,aaStack_324);
              uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_320 = 0;
              local_310 = 0;
              uStack_30c = uStack_31c;
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)&local_320);
              smithy::components::tracing::TelemetryProvider::getMeter
                        (a_Stack_8e0,uVar4,asStack_33c,&local_320);
              std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_320);
              std::__cxx11::string::~string(asStack_33c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_324);
              bVar1 = std::operator==(a_Stack_8e0,(_func_decltype_nullptr *)0x0);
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
                  std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
                  std::operator<<((ostream *)aoStack_9b0,"Unexpected nullptr: meter");
                  (**(code **)(*local_1c + 0x14))(local_1c,1,"CompleteMultipartUpload",aoStack_9b0);
                  std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
                }
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_25c,"CoreErrors::NOT_INITIALIZED",aaStack_244);
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_240,"Unexpected nullptr: meter",aaStack_228);
                Client::AWSError<Aws::Client::CoreErrors>::AWSError
                          (aAStack_308,0x19,asStack_25c,asStack_240,0);
                Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
                Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                          ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>
                            *)param_1,(AWSError *)aAStack_308);
                Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_308);
                std::__cxx11::string::~string(asStack_240);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_228);
                std::__cxx11::string::~string(asStack_25c);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_244);
              }
              else {
                piVar6 = (int *)std::
                                __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                                ::operator->(a_Stack_8d8);
                pcVar8 = *(code **)(*piVar6 + 8);
                pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_1f4,pcVar5,aaStack_1dc);
                std::operator+(asStack_20c,(char *)asStack_1f4);
                (**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                std::operator+(asStack_224,(char *)asStack_20c);
                local_128 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                pair<char_const(&)[],char_const*,true>
                          (apStack_1b8,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_METHOD_DIMENSION,&local_128);
                local_124 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                pair<char_const(&)[],char_const*,true>
                          (apStack_188,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_SERVICE_DIMENSION,&local_124);
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                pair<char_const(&)[],char_const(&)[],true>
                          (apStack_158,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_SYSTEM_DIMENSION,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_METHOD_AWS_VALUE);
                local_1c0 = apStack_1b8;
                local_1bc = 3;
                std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                allocator(aaStack_11c);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::map(amStack_1d8,local_1c0,local_1bc,auStack_120,aaStack_11c);
                (*pcVar8)(asStack_8e8,piVar6,asStack_224,amStack_1d8,1);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::~map(amStack_1d8);
                std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                ~allocator(aaStack_11c);
                ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_128;
                while (ppVar7 != apStack_1b8) {
                  ppVar7 = ppVar7 + -0x30;
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                }
                std::__cxx11::string::~string(asStack_224);
                std::__cxx11::string::~string(asStack_20c);
                std::__cxx11::string::~string(asStack_1f4);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_1dc);
                local_100 = a_Stack_8e0;
                FUN_0028b81c(afStack_118,in_r1,in_r2,local_100);
                std::allocator<char>::allocator();
                std::__cxx11::string::string
                          (asStack_fc,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_CLIENT_DURATION_METRIC,aaStack_e4);
                uVar4 = std::
                        __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator*(a_Stack_8e0);
                local_60 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                pair<char_const(&)[],char_const*,true>
                          (apStack_c0,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_METHOD_DIMENSION,&local_60);
                local_5c = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                pair<char_const(&)[],char_const*,true>
                          (apStack_90,
                           (char *)&smithy::components::tracing::TracingUtils::
                                    SMITHY_SERVICE_DIMENSION,&local_5c);
                local_c8 = apStack_c0;
                local_c4 = 2;
                std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                allocator(aaStack_54);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::map(amStack_e0,local_c8,local_c4,auStack_58,aaStack_54);
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_50,"",aaStack_38);
                smithy::components::tracing::TracingUtils::
                MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>>
                          ((TracingUtils *)param_1,afStack_118,asStack_fc,uVar4,amStack_e0,
                           asStack_50);
                std::__cxx11::string::~string(asStack_50);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::~map(amStack_e0);
                std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                ~allocator(aaStack_54);
                ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_60;
                while (ppVar7 != apStack_c0) {
                  ppVar7 = ppVar7 + -0x30;
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                }
                std::__cxx11::string::~string(asStack_fc);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
                std::
                function<Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>()>
                ::~function(afStack_118);
                std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_8e8);
              }
              std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                        ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_8e0);
              std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                        ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_8d8);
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
              std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
              std::operator<<((ostream *)aoStack_9b0,"Required field: UploadId, is not set");
              (**(code **)(*local_24 + 0x14))(local_24,2,"CompleteMultipartUpload",aoStack_9b0);
              std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
            }
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_48c,"MISSING_PARAMETER",aaStack_474);
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_470,"Missing required field [UploadId]",aaStack_458);
            Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_538,9,asStack_48c,asStack_470,0);
            Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
            Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                      ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)
                       param_1,(AWSError *)aAStack_538);
            Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_538);
            std::__cxx11::string::~string(asStack_470);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_458);
            std::__cxx11::string::~string(asStack_48c);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_474);
          }
        }
        else {
          local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_28 == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
            std::operator<<((ostream *)aoStack_9b0,"Required field: Key, is not set");
            (**(code **)(*local_28 + 0x14))(local_28,2,"CompleteMultipartUpload",aoStack_9b0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_570,"MISSING_PARAMETER",aaStack_558);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_554,"Missing required field [Key]",aaStack_53c);
          Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_61c,9,asStack_570,asStack_554,0);
          Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
          Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                    ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)
                     param_1,(AWSError *)aAStack_61c);
          Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_61c);
          std::__cxx11::string::~string(asStack_554);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_53c);
          std::__cxx11::string::~string(asStack_570);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_558);
        }
      }
      else {
        local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
          std::operator<<((ostream *)aoStack_9b0,"Required field: Bucket, is not set");
          (**(code **)(*local_2c + 0x14))(local_2c,2,"CompleteMultipartUpload",aoStack_9b0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_654,"MISSING_PARAMETER",aaStack_63c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_638,"Missing required field [Bucket]",aaStack_620);
        Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_700,9,asStack_654,asStack_638,0);
        Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                  ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)
                   param_1,(AWSError *)aAStack_700);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_700);
        std::__cxx11::string::~string(asStack_638);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_620);
        std::__cxx11::string::~string(asStack_654);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_63c);
      }
    }
  }
  else {
    local_34 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar3 = (**(code **)(*local_34 + 8))(local_34), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_9b0);
      std::operator<<((ostream *)aoStack_9b0,
                      "Unable to call CompleteMultipartUpload: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_34 + 0x14))(local_34,2,"CompleteMultipartUpload",aoStack_9b0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_9b0);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_824,"NOT_INITIALIZED",aaStack_80c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_808,"Client is not initialized or already terminated",aaStack_7f0);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_8d0,0x19,asStack_824,asStack_808,0);
    Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)param_1,
               (AWSError *)aAStack_8d0);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_8d0);
    std::__cxx11::string::~string(asStack_808);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7f0);
    std::__cxx11::string::~string(asStack_824);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80c);
  }
  return param_1;
}
