// 功能：AWSAuthV4Signer::SignRequest 执行 SigV4 请求签名：按需规范化并排序请求头与查询参数，计算 payload/规范请求哈希，由凭据、区域、服务与服务特定参数派生签名密钥，最后把签名写入 authorization 头并设置 x-amz-security-token 等会话令牌头。
// 名称：SignRequest
// 地址：0x3761cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::SignRequest(Aws::Http::HttpRequest&, char const*, char const*,
   bool) const */

undefined4 __thiscall
Aws::Client::AWSAuthV4Signer::SignRequest
          (AWSAuthV4Signer *this,HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  string *psVar4;
  undefined4 uVar5;
  URI *pUVar6;
  char *pcVar7;
  ostream *poVar8;
  int *piVar9;
  Array *pAVar10;
  undefined4 uVar11;
  code *pcVar12;
  ostringstream aoStack_700 [200];
  stringstream asStack_638 [8];
  ostream aoStack_630 [200];
  stringstream asStack_568 [8];
  ostream aoStack_560 [200];
  ostringstream aoStack_498 [8];
  ostream aoStack_490 [200];
  undefined4 local_3c8;
  undefined4 local_3c4;
  AWSAuthHelper aAStack_3c0 [24];
  string asStack_3a8 [24];
  AWSAuthV4Signer aAStack_390 [24];
  string asStack_378 [24];
  string asStack_360 [24];
  HashingUtils aHStack_348 [24];
  Array<unsigned_char> aAStack_330 [12];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_324 [20];
  AWSAuthHelper aAStack_310 [24];
  string asStack_2f8 [24];
  string asStack_2e0 [24];
  string asStack_2c8 [24];
  string asStack_2b0 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_298 [24];
  string asStack_280 [24];
  string asStack_268 [24];
  undefined1 auStack_250 [16];
  string asStack_240 [24];
  AWSCredentials aAStack_228 [92];
  string asStack_1cc [24];
  string asStack_1b4 [24];
  allocator aaStack_19c [4];
  allocator aaStack_198 [4];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_194 [8];
  allocator aaStack_18c [4];
  HttpRequest aHStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  Array aAStack_154 [24];
  HashingUtils aHStack_13c [12];
  Array aAStack_130 [24];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_118 [20];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_104 [20];
  string asStack_f0 [24];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_bc [8];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  map amStack_60 [24];
  undefined4 local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_2c;
  __shared_ptr *local_28;
  int *local_24;

  if (param_2 == (char *)0x0) {
    std::__cxx11::string::string(asStack_1b4,(string *)(this + 0x38));
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1b4,param_2,aaStack_19c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_19c);
  }
  if (param_3 == (char *)0x0) {
    std::__cxx11::string::string(asStack_1cc,(string *)(this + 0x20));
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1cc,param_3,aaStack_198);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
  }
  pcVar12 = *(code **)(*(int *)this + 0x38);
  Http::HttpRequest::GetServiceSpecificParameters();
  (*pcVar12)(aAStack_228,this,asStack_194);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_194);
  Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_228);
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_228);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 != 0) goto LAB_003762fa;
    bVar2 = false;
  }
  else {
LAB_003762fa:
    bVar2 = true;
  }
  if (bVar2) {
    uVar11 = 1;
    goto LAB_00377276;
  }
  psVar4 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_228);
  Http::HttpRequest::SetSigningAccessKey(param_1,psVar4);
  Http::HttpRequest::SetSigningRegion(param_1,asStack_1b4);
  pcVar7 = DAT_006716b0;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_240,pcVar7,aaStack_18c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  if (*(int *)(this + 0x178) == 1) {
    param_4 = true;
  }
  else if (*(int *)(this + 0x178) == 2) {
    param_4 = false;
  }
  if (*(int *)(this + 0x14) == 1) {
    uVar11 = std::__cxx11::string::c_str();
    uVar5 = std::__cxx11::string::c_str();
    uVar11 = SignRequestWithSigV4a(this,param_1,uVar11,uVar5,param_4);
  }
  else {
    Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_228);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar4 = (string *)Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_228);
      Http::HttpRequest::SetAwsSessionToken(param_1,psVar4);
    }
    if (param_4 == false) {
      pUVar6 = (URI *)Http::HttpRequest::GetUri(param_1);
      iVar3 = Http::URI::GetScheme(pUVar6);
      if (iVar3 != 1) goto LAB_0037642a;
      bVar2 = false;
    }
    else {
LAB_0037642a:
      bVar2 = true;
    }
    if (bVar2) {
      ComputePayloadHash_abi_cxx11_(aHStack_188);
      std::__cxx11::string::operator=(asStack_240,(string *)aHStack_188);
      std::__cxx11::string::~string((string *)aHStack_188);
      iVar3 = std::__cxx11::string::empty();
      if (iVar3 != 0) {
        uVar11 = 0;
        goto LAB_0037726c;
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_170,"x-amz-checksum-",aaStack_158);
      Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
      std::operator+(asStack_280,asStack_170);
      std::__cxx11::string::~string(asStack_170);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
      (**(code **)(*(int *)param_1 + 8))(amStack_298,param_1);
      iVar3 = Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
      bVar2 = std::operator!=((shared_ptr *)(iVar3 + 0x18),(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        pcVar12 = *(code **)(*(int *)param_1 + 0x24);
        uVar11 = std::__cxx11::string::c_str();
        cVar1 = (*pcVar12)(param_1,uVar11);
        if (cVar1 == '\x01') goto LAB_0037652e;
        bVar2 = true;
      }
      else {
LAB_0037652e:
        bVar2 = false;
      }
      if (bVar2) {
        std::__cxx11::string::string(asStack_2b0);
        psVar4 = (string *)Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
        bVar2 = std::operator==(psVar4,"sha256");
        if (bVar2) {
          Utils::HashingUtils::HexDecode(aHStack_13c,asStack_240);
          Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_154);
          std::__cxx11::string::operator=(asStack_2b0,(string *)aAStack_154);
          std::__cxx11::string::~string((string *)aAStack_154);
          Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aHStack_13c);
        }
        else {
          local_28 = (__shared_ptr *)(**(code **)(*(int *)param_1 + 0x20))(param_1);
          bVar2 = std::__shared_ptr::operator_cast_to_bool(local_28);
          if (!bVar2) {
            iVar3 = Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
            piVar9 = (int *)std::
                            __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(iVar3 + 0x18));
            pcVar12 = *(code **)(*piVar9 + 8);
            std::__cxx11::string::string(asStack_f0);
            (*pcVar12)(aOStack_104,piVar9,asStack_f0);
            Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_104);
            Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_130);
          }
          else {
            iVar3 = Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
            piVar9 = (int *)std::
                            __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(iVar3 + 0x18));
            pcVar12 = *(code **)(*piVar9 + 0xc);
            uVar11 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)local_28);
            (*pcVar12)(aOStack_118,piVar9,uVar11);
            Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_118);
            Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_130);
          }
          std::__cxx11::string::operator=(asStack_2b0,(string *)aAStack_130);
          std::__cxx11::string::~string((string *)aAStack_130);
          if (!bVar2) {
            Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_104);
            std::__cxx11::string::~string(asStack_f0);
          }
          else {
            Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_118);
          }
        }
        (**(code **)(*(int *)param_1 + 0x14))(param_1,asStack_280,asStack_2b0);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_d8,"",aaStack_c0);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr((_func_decltype_nullptr *)asStack_bc);
        Http::HttpRequest::SetRequestHash((string *)param_1,(shared_ptr *)asStack_d8);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_bc);
        std::__cxx11::string::~string(asStack_d8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
        std::__cxx11::string::~string(asStack_2b0);
      }
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_298);
      std::__cxx11::string::~string(asStack_280);
    }
    else {
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_498);
        poVar8 = std::operator<<((ostream *)aoStack_498,
                                 "Note: Http payloads are not being signed. signPayloads=");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,param_4);
        poVar8 = std::operator<<(poVar8," http scheme=");
        pUVar6 = (URI *)Http::HttpRequest::GetUri(param_1);
        uVar11 = Http::URI::GetScheme(pUVar6);
        pcVar7 = (char *)Http::SchemeMapper::ToString(uVar11);
        std::operator<<(poVar8,pcVar7);
        (**(code **)(*local_24 + 0x14))(local_24,5,"AWSAuthV4Signer",aoStack_498);
        std::__cxx11::ostringstream::~ostringstream(aoStack_498);
      }
      iVar3 = Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
      bVar2 = std::operator!=((shared_ptr *)(iVar3 + 0x18),(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        std::__cxx11::string::operator=(asStack_240,DAT_006716b4);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_b4,"x-amz-checksum-",aaStack_9c);
        Http::HttpRequest::GetRequestHash_abi_cxx11_(param_1);
        std::operator+(asStack_2c8,asStack_b4);
        std::__cxx11::string::~string(asStack_b4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
        pcVar12 = *(code **)(*(int *)param_1 + 0x18);
        uVar11 = std::__cxx11::string::c_str();
        (*pcVar12)(param_1,uVar11);
        (**(code **)(*(int *)param_1 + 0x10))(param_1,"x-amz-trailer",asStack_2c8);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_98,"chunked",aaStack_80);
        Http::HttpRequest::SetTransferEncoding(param_1,asStack_98);
        std::__cxx11::string::~string(asStack_98);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
        pcVar12 = *(code **)(*(int *)param_1 + 0x10);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_7c,"aws-chunked",aaStack_64);
        (*pcVar12)(param_1,"content-encoding",asStack_7c);
        std::__cxx11::string::~string(asStack_7c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
        iVar3 = (**(code **)(*(int *)param_1 + 0x24))(param_1,"content-length");
        if (iVar3 != 0) {
          pcVar12 = *(code **)(*(int *)param_1 + 0x10);
          uVar11 = (**(code **)(*(int *)param_1 + 0xc))(param_1,"content-length");
          (*pcVar12)(param_1,"x-amz-decoded-content-length",uVar11);
          (**(code **)(*(int *)param_1 + 0x18))(param_1,"content-length");
        }
        std::__cxx11::string::~string(asStack_2c8);
      }
    }
    if (this[0x10] != (AWSAuthV4Signer)0x0) {
      (**(code **)(*(int *)param_1 + 0x10))
                (param_1,Auth::AWSAuthHelper::X_AMZ_CONTENT_SHA256,asStack_240);
    }
    (**(code **)(*(int *)this + 0x30))(auStack_250,this);
    Utils::DateTime::ToGmtString_abi_cxx11_(asStack_268,auStack_250,2);
    (**(code **)(*(int *)param_1 + 0x10))(param_1,"X-Amz-Date",asStack_268);
    std::__cxx11::stringstream::stringstream(asStack_638);
    std::__cxx11::stringstream::stringstream(asStack_568);
    (**(code **)(*(int *)param_1 + 8))(amStack_60,param_1);
    Auth::AWSAuthHelper::CanonicalizeHeaders(aAStack_3c0,amStack_60);
    local_2c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)aAStack_3c0;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)amStack_60);
    local_3c4 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_2c);
    local_3c8 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_2c);
    while (iVar3 = std::operator!=((_Rb_tree_iterator *)&local_3c4,(_Rb_tree_iterator *)&local_3c8),
          iVar3 != 0) {
      local_48 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_3c4);
      iVar3 = ShouldSignHeader((string *)this);
      if (iVar3 != 0) {
        pcVar7 = (char *)std::__cxx11::string::c_str();
        poVar8 = std::operator<<(aoStack_630,pcVar7);
        poVar8 = std::operator<<(poVar8,":");
        pcVar7 = (char *)std::__cxx11::string::c_str();
        poVar8 = std::operator<<(poVar8,pcVar7);
        std::operator<<(poVar8,Auth::AWSAuthHelper::NEWLINE);
        pcVar7 = (char *)std::__cxx11::string::c_str();
        poVar8 = std::operator<<(aoStack_560,pcVar7);
        std::operator<<(poVar8,";");
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_3c4);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)aAStack_3c0);
    std::__cxx11::stringstream::str();
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_498);
      poVar8 = std::operator<<((ostream *)aoStack_498,"Canonical Header String: ");
      std::operator<<(poVar8,asStack_2e0);
      (**(code **)(*local_30 + 0x14))(local_30,5,"AWSAuthV4Signer",aoStack_498);
      std::__cxx11::ostringstream::~ostringstream(aoStack_498);
    }
    std::__cxx11::stringstream::str();
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      std::__cxx11::string::pop_back();
    }
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar3 = (**(code **)(*local_34 + 8))(local_34), iVar3 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_498);
      poVar8 = std::operator<<((ostream *)aoStack_498,"Signed Headers value:");
      std::operator<<(poVar8,asStack_2f8);
      (**(code **)(*local_34 + 0x14))(local_34,5,"AWSAuthV4Signer",aoStack_498);
      std::__cxx11::ostringstream::~ostringstream(aoStack_498);
    }
    Auth::AWSAuthHelper::CanonicalizeRequestSigningString_abi_cxx11_
              (aAStack_310,param_1,(bool)this[0x17c]);
    std::__cxx11::string::append((string *)aAStack_310);
    std::__cxx11::string::append((char *)aAStack_310);
    std::__cxx11::string::append((string *)aAStack_310);
    std::__cxx11::string::append((char *)aAStack_310);
    std::__cxx11::string::append((string *)aAStack_310);
    local_38 = (int *)Utils::Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar3 = (**(code **)(*local_38 + 8))(local_38), iVar3 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_498);
      poVar8 = std::operator<<((ostream *)aoStack_498,"Canonical Request String: ");
      std::operator<<(poVar8,(string *)aAStack_310);
      (**(code **)(*local_38 + 0x14))(local_38,5,"AWSAuthV4Signer",aoStack_498);
      std::__cxx11::ostringstream::~ostringstream(aoStack_498);
    }
    piVar9 = (int *)std::
                    unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                                  *)(this + 0x50));
    (**(code **)(*piVar9 + 8))(aOStack_324,piVar9,aAStack_310);
    cVar1 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_324);
    if (cVar1 == '\x01') {
      pAVar10 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                   (aOStack_324);
      Utils::Array<unsigned_char>::Array(aAStack_330,pAVar10);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_348,(Array *)aAStack_330);
      Utils::DateTime::ToGmtString_abi_cxx11_((char *)asStack_360);
      GenerateStringToSign(asStack_378,(string *)this,asStack_268,asStack_360,(string *)aHStack_348)
      ;
      GenerateSignature(aAStack_390,(AWSCredentials *)this,(string *)aAStack_228,asStack_378,
                        asStack_360,asStack_1b4);
      std::__cxx11::stringstream::stringstream((stringstream *)aoStack_498);
      poVar8 = std::operator<<(aoStack_490,Auth::AWSAuthHelper::AWS_HMAC_SHA256);
      poVar8 = std::operator<<(poVar8," ");
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::CREDENTIAL);
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::EQ);
      psVar4 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_228);
      poVar8 = std::operator<<(poVar8,psVar4);
      poVar8 = std::operator<<(poVar8,"/");
      poVar8 = std::operator<<(poVar8,asStack_360);
      poVar8 = std::operator<<(poVar8,"/");
      poVar8 = std::operator<<(poVar8,asStack_1b4);
      poVar8 = std::operator<<(poVar8,"/");
      poVar8 = std::operator<<(poVar8,asStack_1cc);
      poVar8 = std::operator<<(poVar8,"/");
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::AWS4_REQUEST);
      poVar8 = std::operator<<(poVar8,", ");
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::SIGNED_HEADERS);
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::EQ);
      poVar8 = std::operator<<(poVar8,asStack_2f8);
      poVar8 = std::operator<<(poVar8,", ");
      poVar8 = std::operator<<(poVar8,"Signature");
      poVar8 = std::operator<<(poVar8,Auth::AWSAuthHelper::EQ);
      std::operator<<(poVar8,(string *)aAStack_390);
      std::__cxx11::stringstream::str();
      local_3c = (int *)Utils::Logging::GetLogSystem();
      if ((local_3c == (int *)0x0) || (iVar3 = (**(code **)(*local_3c + 8))(local_3c), iVar3 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_700);
        poVar8 = std::operator<<((ostream *)aoStack_700,"Signing request with: ");
        std::operator<<(poVar8,asStack_3a8);
        (**(code **)(*local_3c + 0x14))(local_3c,5,"AWSAuthV4Signer",aoStack_700);
        std::__cxx11::ostringstream::~ostringstream(aoStack_700);
      }
      Http::HttpRequest::SetAwsAuthorization(param_1,asStack_3a8);
      uVar11 = 1;
      std::__cxx11::string::~string(asStack_3a8);
      std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_498);
      std::__cxx11::string::~string((string *)aAStack_390);
      std::__cxx11::string::~string(asStack_378);
      std::__cxx11::string::~string(asStack_360);
      std::__cxx11::string::~string((string *)aHStack_348);
      Utils::Array<unsigned_char>::~Array(aAStack_330);
    }
    else {
      local_40 = (int *)Utils::Logging::GetLogSystem();
      if ((local_40 == (int *)0x0) || (iVar3 = (**(code **)(*local_40 + 8))(local_40), iVar3 < 2)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_498);
        std::operator<<((ostream *)aoStack_498,"Failed to hash (sha256) request string");
        (**(code **)(*local_40 + 0x14))(local_40,2,"AWSAuthV4Signer",aoStack_498);
        std::__cxx11::ostringstream::~ostringstream(aoStack_498);
      }
      local_44 = (int *)Utils::Logging::GetLogSystem();
      if ((local_44 == (int *)0x0) || (iVar3 = (**(code **)(*local_44 + 8))(local_44), iVar3 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_498);
        poVar8 = std::operator<<((ostream *)aoStack_498,"The request string is: \"");
        poVar8 = std::operator<<(poVar8,(string *)aAStack_310);
        std::operator<<(poVar8,"\"");
        (**(code **)(*local_44 + 0x14))(local_44,5,"AWSAuthV4Signer",aoStack_498);
        std::__cxx11::ostringstream::~ostringstream(aoStack_498);
      }
      uVar11 = 0;
    }
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_324);
    std::__cxx11::string::~string((string *)aAStack_310);
    std::__cxx11::string::~string(asStack_2f8);
    std::__cxx11::string::~string(asStack_2e0);
    std::__cxx11::stringstream::~stringstream(asStack_568);
    std::__cxx11::stringstream::~stringstream(asStack_638);
    std::__cxx11::string::~string(asStack_268);
  }
LAB_0037726c:
  std::__cxx11::string::~string(asStack_240);
LAB_00377276:
  Auth::AWSCredentials::~AWSCredentials(aAStack_228);
  std::__cxx11::string::~string(asStack_1cc);
  std::__cxx11::string::~string(asStack_1b4);
  return uVar11;
}
