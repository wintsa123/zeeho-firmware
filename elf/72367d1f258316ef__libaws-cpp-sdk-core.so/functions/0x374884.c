// 功能：AWSAuthEventStreamV4Signer 的 ComputeHash 实现：计算给定载荷的摘要；按配置选择 SHA256 或使用 UNSIGNED-PAYLOAD 等预计算值。
// 名称：ComputeHash
// 地址：0x374884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::ComputeHash(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) const */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::ComputeHash
          (AWSAuthEventStreamV4Signer *this,string *param_1,string *param_2,string *param_3,
          string *param_4)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  uchar *puVar4;
  uint uVar5;
  int iVar6;
  ostream *poVar7;
  Array *pAVar8;
  size_t sVar9;
  ostringstream aoStack_1c0 [200];
  Array<unsigned_char> aAStack_f8 [12];
  Array<unsigned_char> aAStack_ec [12];
  Array<unsigned_char> aAStack_e0 [12];
  Array aAStack_d4 [20];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  Array<unsigned_char> aAStack_a4 [12];
  Array<unsigned_char> aAStack_98 [12];
  Array aAStack_8c [20];
  Array<unsigned_char> aAStack_78 [12];
  Array aAStack_6c [20];
  Array<unsigned_char> aAStack_58 [12];
  Array aAStack_4c [20];
  Array<unsigned_char> aAStack_38 [12];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  pcVar2 = Auth::AWSAuthHelper::SIGNING_KEY;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c0,pcVar2,aaStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  std::__cxx11::string::append(asStack_c0);
  puVar4 = (uchar *)std::__cxx11::string::c_str();
  uVar5 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_a4,puVar4,uVar5);
  puVar4 = (uchar *)std::__cxx11::string::c_str();
  uVar5 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_98,puVar4,uVar5);
  Utils::Crypto::Sha256HMAC::Calculate(aAStack_d4,(Array *)(param_1 + 0x4c));
  Utils::Array<unsigned_char>::~Array(aAStack_98);
  Utils::Array<unsigned_char>::~Array(aAStack_a4);
  cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                    ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
  if (cVar3 == '\x01') {
    pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
    Utils::Array<unsigned_char>::Array(aAStack_e0,pAVar8);
    puVar4 = (uchar *)std::__cxx11::string::c_str();
    uVar5 = std::__cxx11::string::length();
    Utils::Array<unsigned_char>::Array(aAStack_78,puVar4,uVar5);
    Utils::Crypto::Sha256HMAC::Calculate(aAStack_8c,(Array *)(param_1 + 0x4c));
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4,(Outcome *)aAStack_8c);
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_8c);
    Utils::Array<unsigned_char>::~Array(aAStack_78);
    cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                      ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
    if (cVar3 == '\x01') {
      pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
      Utils::Array<unsigned_char>::Array(aAStack_ec,pAVar8);
      puVar4 = (uchar *)std::__cxx11::string::c_str();
      uVar5 = std::__cxx11::string::length();
      Utils::Array<unsigned_char>::Array(aAStack_58,puVar4,uVar5);
      Utils::Crypto::Sha256HMAC::Calculate(aAStack_6c,(Array *)(param_1 + 0x4c));
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4,(Outcome *)aAStack_6c)
      ;
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_6c);
      Utils::Array<unsigned_char>::~Array(aAStack_58);
      cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                        ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
      if (cVar3 == '\x01') {
        pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                    ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
        Utils::Array<unsigned_char>::Array(aAStack_f8,pAVar8);
        puVar4 = Auth::AWSAuthHelper::AWS4_REQUEST;
        sVar9 = strlen((char *)Auth::AWSAuthHelper::AWS4_REQUEST);
        Utils::Array<unsigned_char>::Array(aAStack_38,puVar4,sVar9);
        Utils::Crypto::Sha256HMAC::Calculate(aAStack_4c,(Array *)(param_1 + 0x4c));
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4,
                   (Outcome *)aAStack_4c);
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_4c);
        Utils::Array<unsigned_char>::~Array(aAStack_38);
        cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                          ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
        if (cVar3 == '\x01') {
          pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                      ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4)
          ;
          Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar8);
        }
        else {
          local_1c = (int *)Utils::Logging::GetLogSystem();
          if ((local_1c == (int *)0x0) ||
             (iVar6 = (**(code **)(*local_1c + 8))(local_1c), iVar6 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
            std::operator<<((ostream *)aoStack_1c0,"Unable to HMAC (SHA256) request string");
            (**(code **)(*local_1c + 0x14))(local_1c,2,DAT_00671678,aoStack_1c0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
          }
          local_20 = (int *)Utils::Logging::GetLogSystem();
          if ((local_20 == (int *)0x0) ||
             (iVar6 = (**(code **)(*local_20 + 8))(local_20), iVar6 < 5)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
            poVar7 = std::operator<<((ostream *)aoStack_1c0,"The request string is: \"");
            poVar7 = std::operator<<(poVar7,(char *)Auth::AWSAuthHelper::AWS4_REQUEST);
            std::operator<<(poVar7,"\"");
            (**(code **)(*local_20 + 0x14))(local_20,5,DAT_00671678,aoStack_1c0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
          }
          Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
        }
        Utils::Array<unsigned_char>::~Array(aAStack_f8);
      }
      else {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar6 = (**(code **)(*local_24 + 8))(local_24), iVar6 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
          poVar7 = std::operator<<((ostream *)aoStack_1c0,
                                   "Failed to HMAC (SHA256) service string \"");
          poVar7 = std::operator<<(poVar7,param_1 + 0x10);
          std::operator<<(poVar7,"\"");
          (**(code **)(*local_24 + 0x14))(local_24,2,DAT_00671678,aoStack_1c0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
        }
        Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
      }
      Utils::Array<unsigned_char>::~Array(aAStack_ec);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar6 = (**(code **)(*local_28 + 8))(local_28), iVar6 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
        poVar7 = std::operator<<((ostream *)aoStack_1c0,"Failed to HMAC (SHA256) region string \"");
        poVar7 = std::operator<<(poVar7,param_4);
        std::operator<<(poVar7,"\"");
        (**(code **)(*local_28 + 0x14))(local_28,2,DAT_00671678,aoStack_1c0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
      }
      Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
    }
    Utils::Array<unsigned_char>::~Array(aAStack_e0);
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar6 = (**(code **)(*local_2c + 8))(local_2c), iVar6 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
      poVar7 = std::operator<<((ostream *)aoStack_1c0,"Failed to HMAC (SHA256) date string \"");
      poVar7 = std::operator<<(poVar7,param_3);
      std::operator<<(poVar7,"\"");
      (**(code **)(*local_2c + 0x14))(local_2c,2,DAT_00671678,aoStack_1c0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
    }
    Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
  }
  Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_d4);
  std::__cxx11::string::~string(asStack_c0);
  return this;
}
