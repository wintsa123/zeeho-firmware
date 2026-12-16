// 功能：AWSAuthV4Signer::PresignRequest：解析请求 URI/头与 TTL，按 SigV4 规则生成预签名查询参数并写入请求或返回 URL。（参数：Aws::Http::HttpRequest&, char const*, char const*, long long const）
// 名称：PresignRequest
// 地址：0x37735c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::PresignRequest(Aws::Http::HttpRequest&, char const*, char const*,
   long long) const */

uint Aws::Client::AWSAuthV4Signer::PresignRequest
               (HttpRequest *param_1,char *param_2,char *param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ostream *poVar7;
  string *psVar8;
  int *piVar9;
  Array *pAVar10;
  char *in_r3;
  uint uVar11;
  code *pcVar12;
  ostringstream aoStack_668 [200];
  undefined4 local_5a0;
  undefined4 local_59c;
  AWSAuthHelper aAStack_598 [24];
  AWSAuthV4Signer aAStack_580 [24];
  string asStack_568 [24];
  HashingUtils aHStack_550 [24];
  Array<unsigned_char> aAStack_538 [12];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_52c [20];
  AWSAuthHelper aAStack_518 [24];
  string asStack_500 [24];
  stringstream asStack_4e8 [8];
  ostream aoStack_4e0 [200];
  string asStack_418 [24];
  string asStack_400 [24];
  stringstream asStack_3e8 [8];
  ostream aoStack_3e0 [200];
  stringstream asStack_318 [8];
  ostream aoStack_310 [200];
  string asStack_248 [24];
  undefined1 auStack_230 [16];
  stringstream asStack_220 [8];
  ostream aoStack_218 [200];
  AWSCredentials aAStack_150 [92];
  string asStack_f4 [24];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  allocator aaStack_c0 [4];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_bc [8];
  string asStack_b4 [24];
  map amStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  if (param_3 == (char *)0x0) {
    std::__cxx11::string::string(asStack_dc,(string *)(param_1 + 0x38));
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,param_3,aaStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
  }
  if (in_r3 == (char *)0x0) {
    std::__cxx11::string::string(asStack_f4,(string *)(param_1 + 0x20));
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f4,in_r3,aaStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  }
  pcVar12 = *(code **)(*(int *)param_1 + 0x38);
  Http::HttpRequest::GetServiceSpecificParameters();
  (*pcVar12)(aAStack_150,param_1,asStack_bc);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_bc);
  Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_150);
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_150);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_00377482;
    }
  }
  bVar1 = true;
LAB_00377482:
  if (bVar1) {
    uVar11 = 1;
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    uVar4 = std::__cxx11::string::c_str();
    uVar5 = std::__cxx11::string::c_str();
    uVar11 = SignRequestWithSigV4a(param_1,param_2,uVar4,uVar5,0);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_220);
    std::ostream::operator<<(aoStack_218,param_4);
    std::__cxx11::stringstream::str();
    Http::HttpRequest::AddQueryStringParameter(param_2,(string *)"X-Amz-Expires");
    std::__cxx11::string::~string(asStack_b4);
    Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_150);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_150);
      Http::HttpRequest::AddQueryStringParameter(param_2,(string *)"X-Amz-Security-Token");
    }
    (**(code **)(*(int *)param_1 + 0x30))(auStack_230,param_1);
    Utils::DateTime::ToGmtString_abi_cxx11_(asStack_248,auStack_230,2);
    Http::HttpRequest::AddQueryStringParameter(param_2,(string *)"X-Amz-Date");
    std::__cxx11::stringstream::stringstream(asStack_318);
    std::__cxx11::stringstream::stringstream(asStack_3e8);
    (**(code **)(*(int *)param_2 + 8))(amStack_9c,param_2);
    Auth::AWSAuthHelper::CanonicalizeHeaders(aAStack_598,amStack_9c);
    local_1c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)aAStack_598;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)amStack_9c);
    local_59c = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_1c);
    local_5a0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_1c);
    while (iVar3 = std::operator!=((_Rb_tree_iterator *)&local_59c,(_Rb_tree_iterator *)&local_5a0),
          iVar3 != 0) {
      local_34 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_59c);
      iVar3 = ShouldSignHeader((string *)param_1);
      if (iVar3 != 0) {
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(aoStack_310,pcVar6);
        poVar7 = std::operator<<(poVar7,":");
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(poVar7,pcVar6);
        std::operator<<(poVar7,Auth::AWSAuthHelper::NEWLINE);
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(aoStack_3e0,pcVar6);
        std::operator<<(poVar7,";");
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_59c);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)aAStack_598);
    std::__cxx11::stringstream::str();
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_668);
      poVar7 = std::operator<<((ostream *)aoStack_668,"Canonical Header String: ");
      std::operator<<(poVar7,asStack_400);
      (**(code **)(*local_20 + 0x14))(local_20,5,"AWSAuthV4Signer",aoStack_668);
      std::__cxx11::ostringstream::~ostringstream(aoStack_668);
    }
    std::__cxx11::stringstream::str();
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::__cxx11::string::pop_back();
    }
    Http::HttpRequest::AddQueryStringParameter(param_2,DAT_006716a4);
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_668);
      poVar7 = std::operator<<((ostream *)aoStack_668,"Signed Headers value: ");
      std::operator<<(poVar7,asStack_418);
      (**(code **)(*local_24 + 0x14))(local_24,5,"AWSAuthV4Signer",aoStack_668);
      std::__cxx11::ostringstream::~ostringstream(aoStack_668);
    }
    std::__cxx11::stringstream::stringstream(asStack_4e8);
    Utils::DateTime::ToGmtString_abi_cxx11_((char *)asStack_500);
    psVar8 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_150);
    poVar7 = std::operator<<(aoStack_4e0,psVar8);
    poVar7 = std::operator<<(poVar7,"/");
    poVar7 = std::operator<<(poVar7,asStack_500);
    poVar7 = std::operator<<(poVar7,"/");
    poVar7 = std::operator<<(poVar7,asStack_dc);
    poVar7 = std::operator<<(poVar7,"/");
    poVar7 = std::operator<<(poVar7,asStack_f4);
    poVar7 = std::operator<<(poVar7,"/");
    std::operator<<(poVar7,Auth::AWSAuthHelper::AWS4_REQUEST);
    psVar8 = DAT_006716a8;
    pcVar6 = Auth::AWSAuthHelper::AWS_HMAC_SHA256;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,pcVar6,aaStack_6c);
    Http::HttpRequest::AddQueryStringParameter(param_2,psVar8);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    psVar8 = DAT_006716ac;
    std::__cxx11::stringstream::str();
    Http::HttpRequest::AddQueryStringParameter(param_2,psVar8);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"",aaStack_38);
    std::__cxx11::stringstream::str((string *)asStack_4e8);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    psVar8 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_150);
    Http::HttpRequest::SetSigningAccessKey((HttpRequest *)param_2,psVar8);
    Http::HttpRequest::SetSigningRegion((HttpRequest *)param_2,asStack_dc);
    Auth::AWSAuthHelper::CanonicalizeRequestSigningString_abi_cxx11_
              (aAStack_518,(HttpRequest *)param_2,(bool)param_1[0x17c]);
    std::__cxx11::string::append((string *)aAStack_518);
    std::__cxx11::string::append((char *)aAStack_518);
    std::__cxx11::string::append((string *)aAStack_518);
    std::__cxx11::string::append((char *)aAStack_518);
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,asStack_f4);
    if (iVar3 == 0) {
      std::__cxx11::string::append((char *)aAStack_518);
    }
    else {
      std::__cxx11::string::append((char *)aAStack_518);
    }
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_668);
      poVar7 = std::operator<<((ostream *)aoStack_668,"Canonical Request String: ");
      std::operator<<(poVar7,(string *)aAStack_518);
      (**(code **)(*local_28 + 0x14))(local_28,5,"AWSAuthV4Signer",aoStack_668);
      std::__cxx11::ostringstream::~ostringstream(aoStack_668);
    }
    piVar9 = (int *)std::
                    unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                                  *)(param_1 + 0x50));
    (**(code **)(*piVar9 + 8))(aOStack_52c,piVar9,aAStack_518);
    cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_52c);
    if (cVar2 == '\x01') {
      pAVar10 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                   (aOStack_52c);
      Utils::Array<unsigned_char>::Array(aAStack_538,pAVar10);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_550,(Array *)aAStack_538);
      GenerateStringToSign
                (asStack_568,(string *)param_1,asStack_248,asStack_500,(string *)aHStack_550);
      GenerateSignature(aAStack_580,(AWSCredentials *)param_1,(string *)aAStack_150,asStack_568,
                        asStack_500,asStack_dc);
      iVar3 = std::__cxx11::string::empty();
      if (iVar3 == 0) {
        Http::HttpRequest::AddQueryStringParameter(param_2,DAT_006716b8);
      }
      uVar11 = (uint)(iVar3 == 0);
      std::__cxx11::string::~string((string *)aAStack_580);
      std::__cxx11::string::~string(asStack_568);
      std::__cxx11::string::~string((string *)aHStack_550);
      Utils::Array<unsigned_char>::~Array(aAStack_538);
    }
    else {
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_668);
        std::operator<<((ostream *)aoStack_668,"Failed to hash (sha256) request string");
        (**(code **)(*local_2c + 0x14))(local_2c,2,"AWSAuthV4Signer",aoStack_668);
        std::__cxx11::ostringstream::~ostringstream(aoStack_668);
      }
      local_30 = (int *)Utils::Logging::GetLogSystem();
      if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_668);
        poVar7 = std::operator<<((ostream *)aoStack_668,"The request string is: \"");
        poVar7 = std::operator<<(poVar7,(string *)aAStack_518);
        std::operator<<(poVar7,"\"");
        (**(code **)(*local_30 + 0x14))(local_30,5,"AWSAuthV4Signer",aoStack_668);
        std::__cxx11::ostringstream::~ostringstream(aoStack_668);
      }
      uVar11 = 0;
    }
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_52c);
    std::__cxx11::string::~string((string *)aAStack_518);
    std::__cxx11::string::~string(asStack_500);
    std::__cxx11::stringstream::~stringstream(asStack_4e8);
    std::__cxx11::string::~string(asStack_418);
    std::__cxx11::string::~string(asStack_400);
    std::__cxx11::stringstream::~stringstream(asStack_3e8);
    std::__cxx11::stringstream::~stringstream(asStack_318);
    std::__cxx11::string::~string(asStack_248);
    std::__cxx11::stringstream::~stringstream(asStack_220);
  }
  Auth::AWSCredentials::~AWSCredentials(aAStack_150);
  std::__cxx11::string::~string(asStack_f4);
  std::__cxx11::string::~string(asStack_dc);
  return uVar11;
}
