// 功能：构造 PrecalculatedHash 对象。
// 名称：PrecalculatedHash
// 地址：0x352d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::PrecalculatedHash::PrecalculatedHash(std::__cxx11::string const&) */

PrecalculatedHash * __thiscall
Aws::Utils::Crypto::PrecalculatedHash::PrecalculatedHash(PrecalculatedHash *this,string *param_1)

{
  char *pcVar1;
  uchar *puVar2;
  uint uVar3;
  type *ptVar4;
  Array<unsigned_char> aAStack_60 [12];
  Crt aCStack_54 [16];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_44 [28];
  StlAllocator<char> aSStack_28 [4];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_24 [24];

  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__PrecalculatedHash_0065db20;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)(this + 0x1c));
  pcVar1 = (char *)std::__cxx11::string::c_str();
  Crt::StlAllocator<char>::StlAllocator(aSStack_28);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (abStack_44,pcVar1,(StlAllocator *)aSStack_28);
  Crt::Base64Decode(aCStack_54,(basic_string *)abStack_44);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string(abStack_44);
  Crt::StlAllocator<char>::~StlAllocator(aSStack_28);
  puVar2 = (uchar *)std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::data
                              ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)
                               aCStack_54);
  uVar3 = std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::size
                    ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)aCStack_54);
  Array<unsigned_char>::Array(aAStack_60,puVar2,uVar3);
  ptVar4 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_60);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome(aOStack_24,(Array *)ptVar4);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)(this + 0x1c),(Outcome *)aOStack_24);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_24);
  Array<unsigned_char>::~Array(aAStack_60);
  std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::~vector
            ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)aCStack_54);
  return this;
}
