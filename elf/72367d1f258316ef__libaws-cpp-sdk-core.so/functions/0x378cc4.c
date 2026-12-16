// 功能：JsonErrorMarshaller 的 Marshall 实现：从 HTTP 错误响应中提取错误码、消息与请求 ID，填充 AWSError 对象。
// 名称：Marshall
// 地址：0x378cc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller::Marshall(Aws::Http::HttpResponse const&) const */

HttpResponse * Aws::Client::JsonErrorMarshaller::Marshall(HttpResponse *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ostream *poVar9;
  undefined4 uVar10;
  string *psVar11;
  type *ptVar12;
  string *in_r1;
  int *in_r2;
  code *pcVar13;
  ostringstream aoStack_6bc [200];
  string asStack_5f4 [24];
  string asStack_5dc [24];
  JsonView aJStack_5c4 [24];
  JsonView aJStack_5ac [4];
  JsonValue aJStack_5a8 [32];
  string asStack_588 [24];
  stringstream asStack_570 [208];
  undefined1 auStack_4a0 [8];
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  string asStack_480 [24];
  string asStack_468 [24];
  allocator aaStack_450 [4];
  string asStack_44c [24];
  allocator aaStack_434 [4];
  string asStack_430 [24];
  allocator aaStack_418 [4];
  string asStack_414 [24];
  allocator aaStack_3fc [4];
  allocator aaStack_3f8 [4];
  string asStack_3f4 [172];
  string asStack_348 [24];
  allocator aaStack_330 [4];
  string asStack_32c [24];
  allocator aaStack_314 [4];
  string asStack_310 [172];
  JsonView aJStack_264 [24];
  string asStack_24c [24];
  allocator aaStack_234 [4];
  AWSError aAStack_230 [172];
  string asStack_184 [24];
  allocator aaStack_16c [4];
  string asStack_168 [24];
  AWSError<Aws::Client::CoreErrors> aAStack_150 [172];
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  int local_38;
  int *local_34;
  int *local_30;
  undefined1 local_29;

  std::__cxx11::stringstream::stringstream(asStack_570);
  (**(code **)(*in_r2 + 0x28))(in_r2);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_498);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_490);
  std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator((ostream *)&local_488);
  std::copy<char>(auStack_4a0,local_498,uStack_494,local_490,local_48c,local_488,uStack_484);
  std::__cxx11::stringstream::str();
  Utils::Json::JsonValue::JsonValue(aJStack_5a8,asStack_588);
  Utils::Json::JsonView::JsonView(aJStack_5ac,aJStack_5a8);
  AWSError<Aws::Client::CoreErrors>::AWSError((AWSError<Aws::Client::CoreErrors> *)param_1);
  iVar8 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_5a8);
  if (iVar8 == 0) {
    uVar10 = (**(code **)(*in_r2 + 0x1c))(in_r2);
    local_29 = Http::IsRetryableHttpResponseCode(uVar10);
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar8 = (**(code **)(*local_30 + 8))(local_30), iVar8 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6bc);
      poVar9 = std::operator<<((ostream *)aoStack_6bc,"Failed to parse error payload: ");
      uVar10 = (**(code **)(*in_r2 + 0x1c))(in_r2);
      poVar9 = (ostream *)Http::operator<<(poVar9,uVar10);
      poVar9 = std::operator<<(poVar9,": ");
      std::operator<<(poVar9,asStack_588);
      (**(code **)(*local_30 + 0x14))(local_30,2,"AWSErrorMarshaller",aoStack_6bc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6bc);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a4,"",aaStack_8c);
    std::operator+((char *)asStack_88,(string *)"Failed to parse error payload: ");
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_150,100,asStack_a4,asStack_88,local_29);
    AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)aAStack_150);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_150);
    std::__cxx11::string::~string(asStack_88);
    std::__cxx11::string::~string(asStack_a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  else {
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar8 = (**(code **)(*local_34 + 8))(local_34), iVar8 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6bc);
      poVar9 = std::operator<<((ostream *)aoStack_6bc,"Error response is ");
      Utils::Json::JsonView::WriteReadable_abi_cxx11_(SUB41(asStack_480,0));
      std::operator<<(poVar9,asStack_480);
      std::__cxx11::string::~string(asStack_480);
      (**(code **)(*local_34 + 0x14))(local_34,6,"AWSErrorMarshaller",aoStack_6bc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6bc);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_468,"Message",aaStack_450);
    iVar8 = Utils::Json::JsonView::ValueExists(aJStack_5ac,asStack_468);
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    bVar7 = false;
    if (iVar8 == 0) {
      std::allocator<char>::allocator();
      bVar4 = true;
      std::__cxx11::string::string(asStack_430,"message",aaStack_418);
      bVar3 = true;
      iVar8 = Utils::Json::JsonView::ValueExists(aJStack_5ac,asStack_430);
      if (iVar8 == 0) {
        std::allocator<char>::allocator();
        bVar7 = true;
        std::__cxx11::string::string((string *)aJStack_5c4,"",aaStack_3f8);
      }
      else {
        std::allocator<char>::allocator();
        bVar2 = true;
        std::__cxx11::string::string(asStack_414,"message",aaStack_3fc);
        bVar1 = true;
        Utils::Json::JsonView::GetString(aJStack_5c4,(string *)aJStack_5ac);
      }
    }
    else {
      std::allocator<char>::allocator();
      bVar6 = true;
      std::__cxx11::string::string(asStack_44c,"Message",aaStack_434);
      bVar5 = true;
      Utils::Json::JsonView::GetString(aJStack_5c4,(string *)aJStack_5ac);
    }
    if (bVar7) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3f8);
    }
    if (bVar1) {
      std::__cxx11::string::~string(asStack_414);
    }
    if (bVar2) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3fc);
    }
    if (bVar3) {
      std::__cxx11::string::~string(asStack_430);
    }
    if (bVar4) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_418);
    }
    if (bVar5) {
      std::__cxx11::string::~string(asStack_44c);
    }
    if (bVar6) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_434);
    }
    std::__cxx11::string::~string(asStack_468);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_450);
    iVar8 = (**(code **)(*in_r2 + 0x14))(in_r2,"x-amzn-ErrorType");
    if (iVar8 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_32c,"__type",aaStack_314);
      iVar8 = Utils::Json::JsonView::ValueExists(aJStack_5ac,asStack_32c);
      std::__cxx11::string::~string(asStack_32c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_314);
      if (iVar8 == 0) {
        pcVar13 = *(code **)(*(int *)in_r1 + 0x10);
        uVar10 = (**(code **)(*in_r2 + 0x1c))(in_r2);
        (*pcVar13)(aAStack_230,in_r1,uVar10);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)param_1,aAStack_230);
        AWSError<Aws::Client::CoreErrors>::~AWSError
                  ((AWSError<Aws::Client::CoreErrors> *)aAStack_230);
        AWSError<Aws::Client::CoreErrors>::SetMessage
                  ((AWSError<Aws::Client::CoreErrors> *)param_1,(string *)aJStack_5c4);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_24c,"__type",aaStack_234);
        Utils::Json::JsonView::GetString(aJStack_264,(string *)aJStack_5ac);
        AWSErrorMarshaller::Marshall(asStack_310,in_r1);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)asStack_310);
        AWSError<Aws::Client::CoreErrors>::~AWSError
                  ((AWSError<Aws::Client::CoreErrors> *)asStack_310);
        std::__cxx11::string::~string((string *)aJStack_264);
        std::__cxx11::string::~string(asStack_24c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_234);
      }
    }
    else {
      pcVar13 = *(code **)(*in_r2 + 0x18);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_348,"x-amzn-ErrorType",aaStack_330);
      (*pcVar13)(in_r2,asStack_348);
      AWSErrorMarshaller::Marshall(asStack_3f4,in_r1);
      AWSError<Aws::Client::CoreErrors>::operator=
                ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)asStack_3f4);
      AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)asStack_3f4)
      ;
      std::__cxx11::string::~string(asStack_348);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
    }
    iVar8 = (**(code **)(*in_r2 + 0x14))(in_r2,"x-amzn-query-error");
    if (iVar8 != 0) {
      pcVar13 = *(code **)(*in_r2 + 0x18);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_184,"x-amzn-query-error",aaStack_16c);
      psVar11 = (string *)(*pcVar13)(in_r2,asStack_184);
      std::__cxx11::string::string(asStack_5dc,psVar11);
      std::__cxx11::string::~string(asStack_184);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_16c);
      local_38 = std::__cxx11::string::find_first_of((char)asStack_5dc,0x3b);
      std::__cxx11::string::string(asStack_5f4);
      if (local_38 == -1) {
        std::__cxx11::string::operator=(asStack_5f4,asStack_5dc);
      }
      else {
        std::__cxx11::string::substr((uint)asStack_168,(uint)asStack_5dc);
        std::__cxx11::string::operator=(asStack_5f4,asStack_168);
        std::__cxx11::string::~string(asStack_168);
      }
      AWSError<Aws::Client::CoreErrors>::SetExceptionName
                ((AWSError<Aws::Client::CoreErrors> *)param_1,asStack_5f4);
      std::__cxx11::string::~string(asStack_5f4);
      std::__cxx11::string::~string(asStack_5dc);
    }
    std::__cxx11::string::~string((string *)aJStack_5c4);
  }
  iVar8 = (**(code **)(*in_r2 + 0x14))(in_r2,"x-amzn-RequestId");
  if (iVar8 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"",aaStack_3c);
  }
  else {
    pcVar13 = *(code **)(*in_r2 + 0x18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"x-amzn-RequestId",aaStack_40);
    psVar11 = (string *)(*pcVar13)(in_r2,asStack_58);
    std::__cxx11::string::string(asStack_70,psVar11);
  }
  AWSError<Aws::Client::CoreErrors>::SetRequestId
            ((AWSError<Aws::Client::CoreErrors> *)param_1,asStack_70);
  std::__cxx11::string::~string(asStack_70);
  if (iVar8 == 0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  else {
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  ptVar12 = std::move<Aws::Utils::Json::JsonValue&>(aJStack_5a8);
  AWSError<Aws::Client::CoreErrors>::SetJsonPayload
            ((AWSError<Aws::Client::CoreErrors> *)param_1,(JsonValue *)ptVar12);
  Utils::Json::JsonValue::~JsonValue(aJStack_5a8);
  std::__cxx11::string::~string(asStack_588);
  std::__cxx11::stringstream::~stringstream(asStack_570);
  return param_1;
}
