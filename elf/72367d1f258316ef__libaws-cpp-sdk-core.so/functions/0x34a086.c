// 功能：HashingUtils::CalculateSHA256TreeHash(std::iostream&)：记录流位置并分块读取（每块 1MB），逐块计算 SHA-256 存入 list，完成后恢复读取位置并计算树哈希根。
// 名称：CalculateSHA256TreeHash
// 地址：0x34a086
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA256TreeHash(std::iostream&) */

HashingUtils * __thiscall
Aws::Utils::HashingUtils::CalculateSHA256TreeHash(HashingUtils *this,iostream *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  Array *pAVar5;
  longlong lVar6;
  Array<char> aAStack_cc [12];
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
  alStack_b0 [12];
  Sha256 aSStack_a4 [12];
  fpos afStack_98 [16];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  string asStack_74 [20];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [20];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  uint local_14;

  Crypto::Sha256::Sha256(aSStack_a4);
  std::__cxx11::
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::list
            (alStack_b0);
  std::istream::tellg();
  std::fpos<__mbstate_t>::fpos(CONCAT44(afStack_98,afStack_98));
  bVar2 = std::operator==((fpos *)&local_c0,afStack_98);
  if (bVar2) {
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_88,&local_88));
    local_c0 = local_88;
    uStack_bc = uStack_84;
    uStack_b8 = uStack_80;
    uStack_b4 = uStack_7c;
    std::ios::clear(param_1 + *(int *)(*(int *)param_1 + -0xc),0);
  }
  std::istream::seekg(param_1,param_1,0,0,0);
  Array<char>::Array(aAStack_cc,0x100000);
  while (iVar3 = std::ios::good(), iVar3 != 0) {
    iVar3 = Array<char>::GetUnderlyingData(aAStack_cc);
    std::istream::read((char *)param_1,iVar3);
    local_14 = std::istream::gcount();
    if (0 < (int)local_14) {
      pcVar4 = (char *)Array<char>::GetUnderlyingData(aAStack_cc);
      uVar1 = local_14;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_60,pcVar4,uVar1,aaStack_48);
      Crypto::Sha256::Calculate(asStack_74);
      pAVar5 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_74);
      std::__cxx11::
      list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
      push_back(alStack_b0,pAVar5);
      Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_74);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    }
  }
  std::ios::clear(param_1 + *(int *)(*(int *)param_1 + -0xc),0);
  lVar6 = std::fpos::operator_cast_to_long_long((fpos *)&local_c0);
  std::istream::seekg(param_1,0,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),0);
  iVar3 = std::__cxx11::
          list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
          size(alStack_b0);
  if (iVar3 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,"",aaStack_18);
    Crypto::Sha256::Calculate(asStack_44);
    pAVar5 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_44);
    Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar5);
    Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_44);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    FUN_00349d94(this,alStack_b0);
  }
  Array<char>::~Array(aAStack_cc);
  std::__cxx11::
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::~list
            (alStack_b0);
  Crypto::Sha256::~Sha256(aSStack_a4);
  return this;
}
