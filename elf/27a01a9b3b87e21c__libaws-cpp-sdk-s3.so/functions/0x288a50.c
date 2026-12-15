// 功能：实现 UploadPartCopy：复制、移动或整理数据；调用 Aws::S3::S3Client::UploadPartCopy、Aws::Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter，使用字符串 …
// 名称：UploadPartCopy
// 地址：0x288a50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::UploadPartCopy(Aws::S3::Model::UploadPartCopyRequest const&) const */

UploadPartCopyRequest * Aws::S3::S3Client::UploadPartCopy(UploadPartCopyRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int *in_r1;
  UploadPartCopyRequest *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  code *pcVar8;
  ostringstream aoStack_b80 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_ab8 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_ab0 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_aa8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_aa0 [172];
  string asStack_9f4 [24];
  allocator aaStack_9dc [4];
  string asStack_9d8 [24];
  allocator aaStack_9c0 [4];
  RAIICounter aRStack_9bc [8];
  AWSError<Aws::Client::CoreErrors> aAStack_9b4 [172];
  string asStack_908 [24];
  allocator aaStack_8f0 [4];
  string asStack_8ec [24];
  allocator aaStack_8d4 [4];
  AWSError<Aws::S3::S3Errors> aAStack_8d0 [172];
  string asStack_824 [24];
  allocator aaStack_80c [4];
  string asStack_808 [24];
  allocator aaStack_7f0 [4];
  AWSError<Aws::S3::S3Errors> aAStack_7ec [172];
  string asStack_740 [24];
  allocator aaStack_728 [4];
  string asStack_724 [24];
  allocator aaStack_70c [4];
  AWSError<Aws::S3::S3Errors> aAStack_708 [172];
  string asStack_65c [24];
  allocator aaStack_644 [4];
  string asStack_640 [24];
  allocator aaStack_628 [4];
  AWSError<Aws::S3::S3Errors> aAStack_624 [172];
  string asStack_578 [24];
  allocator aaStack_560 [4];
  string asStack_55c [24];
  allocator aaStack_544 [4];
  AWSError<Aws::S3::S3Errors> aAStack_540 [172];
  string asStack_494 [24];
  allocator aaStack_47c [4];
  string asStack_478 [24];
  allocator aaStack_460 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_45c [172];
  string asStack_3b0 [24];
  allocator aaStack_398 [4];
  string asStack_394 [24];
  allocator aaStack_37c [4];
  string asStack_378 [24];
  allocator aaStack_360 [4];
  undefined4 local_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 local_34c;
  undefined4 uStack_348;
  string asStack_344 [24];
  allocator aaStack_32c [4];
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  AWSError<Aws::Client::CoreErrors> aAStack_310 [172];
  string asStack_264 [24];
  allocator aaStack_24c [4];
  string asStack_248 [24];
  allocator aaStack_230 [4];
  string asStack_22c [24];
  string asStack_214 [24];
  string asStack_1fc [24];
  allocator aaStack_1e4 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1e0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1c8;
  undefined4 local_1c4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1c0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_190 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_160 [48];
  char *local_130;
  char *local_12c;
  undefined1 auStack_128 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_124 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>()>
  afStack_120 [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_108;
  string asStack_104 [24];
  allocator aaStack_ec [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_e8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_d0;
  undefined4 local_cc;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_98 [48];
  char *local_68;
  char *local_64;
  undefined1 auStack_60 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  int *local_3c;
  int *local_38;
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
              (aRStack_9bc,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_9bc);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_38 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_38 == (int *)0x0) || (iVar3 = (**(code **)(*local_38 + 8))(local_38), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_b80);
        std::operator<<((ostream *)aoStack_b80,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_38 + 0x14))(local_38,1,"UploadPartCopy",aoStack_b80);
        std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_908,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_8f0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_8ec,"Unexpected nullptr: m_endpointProvider",aaStack_8d4)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_9b4,0x67,asStack_908,asStack_8ec,0);
      Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
                 (AWSError *)aAStack_9b4);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_9b4);
      std::__cxx11::string::~string(asStack_8ec);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8d4);
      std::__cxx11::string::~string(asStack_908);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8f0);
    }
    else {
      cVar2 = Model::UploadPartCopyRequest::BucketHasBeenSet(in_r2);
      if (cVar2 == '\x01') {
        cVar2 = Model::UploadPartCopyRequest::CopySourceHasBeenSet(in_r2);
        if (cVar2 == '\x01') {
          cVar2 = Model::UploadPartCopyRequest::KeyHasBeenSet(in_r2);
          if (cVar2 == '\x01') {
            cVar2 = Model::UploadPartCopyRequest::PartNumberHasBeenSet(in_r2);
            if (cVar2 == '\x01') {
              cVar2 = Model::UploadPartCopyRequest::UploadIdHasBeenSet(in_r2);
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
                    std::__cxx11::ostringstream::ostringstream(aoStack_b80);
                    std::operator<<((ostream *)aoStack_b80,"Unexpected nullptr: m_telemetryProvider"
                                   );
                    (**(code **)(*local_20 + 0x14))(local_20,1,"UploadPartCopy",aoStack_b80);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
                  }
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string
                            (asStack_3b0,"CoreErrors::NOT_INITIALIZED",aaStack_398);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string
                            (asStack_394,"Unexpected nullptr: m_telemetryProvider",aaStack_37c);
                  Client::AWSError<Aws::Client::CoreErrors>::AWSError
                            (aAStack_45c,0x19,asStack_3b0,asStack_394,0);
                  Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
                  Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                            ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)
                             param_1,(AWSError *)aAStack_45c);
                  Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_45c);
                  std::__cxx11::string::~string(asStack_394);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_37c);
                  std::__cxx11::string::~string(asStack_3b0);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_398);
                }
                else {
                  uVar4 = std::
                          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(in_r1 + 7));
                  pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string(asStack_378,pcVar5,aaStack_360);
                  uStack_358 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_35c = 0;
                  local_34c = 0;
                  uStack_348 = uStack_358;
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)&local_35c);
                  smithy::components::tracing::TelemetryProvider::getTracer
                            (a_Stack_aa8,uVar4,asStack_378,&local_35c);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_35c);
                  std::__cxx11::string::~string(asStack_378);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_360);
                  uVar4 = std::
                          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(in_r1 + 7));
                  pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string(asStack_344,pcVar5,aaStack_32c);
                  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_328 = 0;
                  local_318 = 0;
                  uStack_314 = uStack_324;
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)&local_328);
                  smithy::components::tracing::TelemetryProvider::getMeter
                            (a_Stack_ab0,uVar4,asStack_344,&local_328);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_328);
                  std::__cxx11::string::~string(asStack_344);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_32c);
                  bVar1 = std::operator==(a_Stack_ab0,(_func_decltype_nullptr *)0x0);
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
                      std::__cxx11::ostringstream::ostringstream(aoStack_b80);
                      std::operator<<((ostream *)aoStack_b80,"Unexpected nullptr: meter");
                      (**(code **)(*local_1c + 0x14))(local_1c,1,"UploadPartCopy",aoStack_b80);
                      std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
                    }
                    std::allocator<char>::allocator();
                    std::__cxx11::string::string
                              (asStack_264,"CoreErrors::NOT_INITIALIZED",aaStack_24c);
                    std::allocator<char>::allocator();
                    std::__cxx11::string::string
                              (asStack_248,"Unexpected nullptr: meter",aaStack_230);
                    Client::AWSError<Aws::Client::CoreErrors>::AWSError
                              (aAStack_310,0x19,asStack_264,asStack_248,0);
                    Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
                    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                              ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)
                               param_1,(AWSError *)aAStack_310);
                    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_310);
                    std::__cxx11::string::~string(asStack_248);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_230);
                    std::__cxx11::string::~string(asStack_264);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_24c);
                  }
                  else {
                    piVar6 = (int *)std::
                                    __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    ::operator->(a_Stack_aa8);
                    pcVar8 = *(code **)(*piVar6 + 8);
                    pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                    std::allocator<char>::allocator();
                    std::__cxx11::string::string(asStack_1fc,pcVar5,aaStack_1e4);
                    std::operator+(asStack_214,(char *)asStack_1fc);
                    (**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                    std::operator+(asStack_22c,(char *)asStack_214);
                    local_130 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                    pair<char_const(&)[],char_const*,true>
                              (apStack_1c0,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_METHOD_DIMENSION,&local_130);
                    local_12c = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                    pair<char_const(&)[],char_const*,true>
                              (apStack_190,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_SERVICE_DIMENSION,&local_12c);
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                    pair<char_const(&)[],char_const(&)[],true>
                              (apStack_160,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_SYSTEM_DIMENSION,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_METHOD_AWS_VALUE);
                    local_1c8 = apStack_1c0;
                    local_1c4 = 3;
                    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                    allocator(aaStack_124);
                    std::
                    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::map(amStack_1e0,local_1c8,local_1c4,auStack_128,aaStack_124);
                    (*pcVar8)(asStack_ab8,piVar6,asStack_22c,amStack_1e0,1);
                    std::
                    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::~map(amStack_1e0);
                    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                    ~allocator(aaStack_124);
                    ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_130;
                    while (ppVar7 != apStack_1c0) {
                      ppVar7 = ppVar7 + -0x30;
                      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                    }
                    std::__cxx11::string::~string(asStack_22c);
                    std::__cxx11::string::~string(asStack_214);
                    std::__cxx11::string::~string(asStack_1fc);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e4);
                    local_108 = a_Stack_ab0;
                    FUN_0028fe9c(afStack_120,in_r1,in_r2,local_108);
                    std::allocator<char>::allocator();
                    std::__cxx11::string::string
                              (asStack_104,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_CLIENT_DURATION_METRIC,aaStack_ec);
                    uVar4 = std::
                            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator*(a_Stack_ab0);
                    local_68 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                    pair<char_const(&)[],char_const*,true>
                              (apStack_c8,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_METHOD_DIMENSION,&local_68);
                    local_64 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                    pair<char_const(&)[],char_const*,true>
                              (apStack_98,
                               (char *)&smithy::components::tracing::TracingUtils::
                                        SMITHY_SERVICE_DIMENSION,&local_64);
                    local_d0 = apStack_c8;
                    local_cc = 2;
                    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                    allocator(aaStack_5c);
                    std::
                    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::map(amStack_e8,local_d0,local_cc,auStack_60,aaStack_5c);
                    std::allocator<char>::allocator();
                    std::__cxx11::string::string(asStack_58,"",aaStack_40);
                    smithy::components::tracing::TracingUtils::
                    MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>>
                              ((TracingUtils *)param_1,afStack_120,asStack_104,uVar4,amStack_e8,
                               asStack_58);
                    std::__cxx11::string::~string(asStack_58);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    std::
                    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::~map(amStack_e8);
                    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                    ~allocator(aaStack_5c);
                    ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_68;
                    while (ppVar7 != apStack_c8) {
                      ppVar7 = ppVar7 + -0x30;
                      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                    }
                    std::__cxx11::string::~string(asStack_104);
                    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
                    std::
                    function<Aws::Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>()>
                    ::~function(afStack_120);
                    std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr
                              (asStack_ab8);
                  }
                  std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                            ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_ab0);
                  std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                            ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_aa8);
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
                  std::__cxx11::ostringstream::ostringstream(aoStack_b80);
                  std::operator<<((ostream *)aoStack_b80,"Required field: UploadId, is not set");
                  (**(code **)(*local_24 + 0x14))(local_24,2,"UploadPartCopy",aoStack_b80);
                  std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
                }
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_494,"MISSING_PARAMETER",aaStack_47c);
                std::allocator<char>::allocator();
                std::__cxx11::string::string
                          (asStack_478,"Missing required field [UploadId]",aaStack_460);
                Client::AWSError<Aws::S3::S3Errors>::AWSError
                          (aAStack_540,9,asStack_494,asStack_478,0);
                Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
                Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                          ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1
                           ,(AWSError *)aAStack_540);
                Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_540);
                std::__cxx11::string::~string(asStack_478);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_460);
                std::__cxx11::string::~string(asStack_494);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_47c);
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
                std::__cxx11::ostringstream::ostringstream(aoStack_b80);
                std::operator<<((ostream *)aoStack_b80,"Required field: PartNumber, is not set");
                (**(code **)(*local_28 + 0x14))(local_28,2,"UploadPartCopy",aoStack_b80);
                std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
              }
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_578,"MISSING_PARAMETER",aaStack_560);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_55c,"Missing required field [PartNumber]",aaStack_544);
              Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_624,9,asStack_578,asStack_55c,0)
              ;
              Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
              Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                        ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
                         (AWSError *)aAStack_624);
              Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_624);
              std::__cxx11::string::~string(asStack_55c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_544);
              std::__cxx11::string::~string(asStack_578);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_560);
            }
          }
          else {
            local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_2c == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_b80);
              std::operator<<((ostream *)aoStack_b80,"Required field: Key, is not set");
              (**(code **)(*local_2c + 0x14))(local_2c,2,"UploadPartCopy",aoStack_b80);
              std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
            }
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_65c,"MISSING_PARAMETER",aaStack_644);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_640,"Missing required field [Key]",aaStack_628);
            Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_708,9,asStack_65c,asStack_640,0);
            Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
            Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                      ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
                       (AWSError *)aAStack_708);
            Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_708);
            std::__cxx11::string::~string(asStack_640);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_628);
            std::__cxx11::string::~string(asStack_65c);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_644);
          }
        }
        else {
          local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_30 == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_b80);
            std::operator<<((ostream *)aoStack_b80,"Required field: CopySource, is not set");
            (**(code **)(*local_30 + 0x14))(local_30,2,"UploadPartCopy",aoStack_b80);
            std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_740,"MISSING_PARAMETER",aaStack_728);
          std::allocator<char>::allocator();
          std::__cxx11::string::string
                    (asStack_724,"Missing required field [CopySource]",aaStack_70c);
          Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_7ec,9,asStack_740,asStack_724,0);
          Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
          Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                    ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
                     (AWSError *)aAStack_7ec);
          Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_7ec);
          std::__cxx11::string::~string(asStack_724);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_70c);
          std::__cxx11::string::~string(asStack_740);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_728);
        }
      }
      else {
        local_34 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_34 == (int *)0x0) || (iVar3 = (**(code **)(*local_34 + 8))(local_34), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_b80);
          std::operator<<((ostream *)aoStack_b80,"Required field: Bucket, is not set");
          (**(code **)(*local_34 + 0x14))(local_34,2,"UploadPartCopy",aoStack_b80);
          std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_824,"MISSING_PARAMETER",aaStack_80c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_808,"Missing required field [Bucket]",aaStack_7f0);
        Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_8d0,9,asStack_824,asStack_808,0);
        Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                  ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
                   (AWSError *)aAStack_8d0);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_8d0);
        std::__cxx11::string::~string(asStack_808);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_7f0);
        std::__cxx11::string::~string(asStack_824);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_80c);
      }
    }
  }
  else {
    local_3c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_3c == (int *)0x0) || (iVar3 = (**(code **)(*local_3c + 8))(local_3c), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_b80);
      std::operator<<((ostream *)aoStack_b80,
                      "Unable to call UploadPartCopy: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_3c + 0x14))(local_3c,2,"UploadPartCopy",aoStack_b80);
      std::__cxx11::ostringstream::~ostringstream(aoStack_b80);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9f4,"NOT_INITIALIZED",aaStack_9dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_9d8,"Client is not initialized or already terminated",aaStack_9c0);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_aa0,0x19,asStack_9f4,asStack_9d8,0);
    Utils::Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::UploadPartCopyResult,Aws::S3::S3Error> *)param_1,
               (AWSError *)aAStack_aa0);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_aa0);
    std::__cxx11::string::~string(asStack_9d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c0);
    std::__cxx11::string::~string(asStack_9f4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9dc);
  }
  return param_1;
}
