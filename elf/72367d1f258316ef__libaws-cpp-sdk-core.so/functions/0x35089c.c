// 功能：SymmetricCryptoBufSrc::underflow：读区耗尽时从底层 istream 读取下一块密文，经 SymmetricCipher 解密后设置 streambuf get 区并返回首个字符；结束或失败返回 eof。
// 名称：underflow
// 地址：0x35089c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::underflow() */

undefined4 __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSrc::underflow(SymmetricCryptoBufSrc *this)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  void *__dest;
  int iVar7;
  uchar *puVar8;
  code *pcVar9;
  Array<char> aAStack_b0 [12];
  CryptoBuffer aCStack_a4 [12];
  CryptoBuffer aCStack_98 [12];
  CryptoBuffer aCStack_8c [12];
  CryptoBuffer aCStack_80 [12];
  CryptoBuffer aCStack_74 [12];
  CryptoBuffer aCStack_68 [12];
  CryptoBuffer aCStack_5c [12];
  CryptoBuffer aCStack_50 [12];
  CryptoBuffer aCStack_44 [12];
  vector avStack_38 [12];
  CryptoBuffer **local_2c;
  undefined4 local_28;
  CryptoBuffer *local_24;
  CryptoBuffer *local_20;
  allocator<Aws::Utils::Array<unsigned_char>*> aaStack_1c [4];
  uint local_18;
  char *local_14;

  cVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
  if (cVar2 == '\x01') {
    if (this[0x38] != (SymmetricCryptoBufSrc)0x0) {
      uVar3 = std::streambuf::gptr();
      uVar4 = std::streambuf::egptr();
      if (uVar4 <= uVar3) goto LAB_003508e4;
    }
    bVar1 = false;
  }
  else {
LAB_003508e4:
    bVar1 = true;
  }
  if (bVar1) {
    uVar5 = std::char_traits<char>::eof();
  }
  else {
    uVar3 = std::streambuf::gptr();
    uVar4 = std::streambuf::egptr();
    if (uVar3 < uVar4) {
      pcVar6 = (char *)std::streambuf::gptr();
      uVar5 = std::char_traits<char>::to_int_type(pcVar6);
    }
    else {
      local_14 = (char *)Array<unsigned_char>::GetUnderlyingData
                                   ((Array<unsigned_char> *)(this + 0x20));
      CryptoBuffer::CryptoBuffer(aCStack_98,*(uint *)(this + 0x40));
      pcVar6 = (char *)std::streambuf::eback();
      if (local_14 == pcVar6) {
        __dest = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_98)
        ;
        iVar7 = std::streambuf::egptr();
        memcpy(__dest,(void *)(iVar7 - *(int *)(this + 0x40)),*(size_t *)(this + 0x40));
      }
      CryptoBuffer::CryptoBuffer(aCStack_a4,0);
      while( true ) {
        iVar7 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_a4);
        if ((iVar7 == 0) && (this[0x38] != (SymmetricCryptoBufSrc)0x1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) break;
        Array<char>::Array(aAStack_b0,*(uint *)(this + 0x3c));
        pcVar6 = *(char **)(this + 0x30);
        iVar7 = Array<char>::GetUnderlyingData(aAStack_b0);
        std::istream::read(pcVar6,iVar7);
        local_18 = std::istream::gcount();
        if (local_18 == 0) {
          if (*(int *)(this + 0x34) == 0) {
            (**(code **)(**(int **)(this + 0x2c) + 0x10))(aCStack_5c,*(undefined4 *)(this + 0x2c));
            CryptoBuffer::operator=(aCStack_a4,aCStack_5c);
            CryptoBuffer::~CryptoBuffer(aCStack_5c);
          }
          else {
            (**(code **)(**(int **)(this + 0x2c) + 0x18))(aCStack_50,*(undefined4 *)(this + 0x2c));
            CryptoBuffer::operator=(aCStack_a4,aCStack_50);
            CryptoBuffer::~CryptoBuffer(aCStack_50);
          }
          this[0x38] = (SymmetricCryptoBufSrc)0x1;
        }
        else if (*(int *)(this + 0x34) == 0) {
          uVar5 = *(undefined4 *)(this + 0x2c);
          pcVar9 = *(code **)(**(int **)(this + 0x2c) + 0xc);
          puVar8 = (uchar *)Array<char>::GetUnderlyingData(aAStack_b0);
          CryptoBuffer::CryptoBuffer(aCStack_80,puVar8,local_18);
          (*pcVar9)(aCStack_8c,uVar5,aCStack_80);
          CryptoBuffer::operator=(aCStack_a4,aCStack_8c);
          CryptoBuffer::~CryptoBuffer(aCStack_8c);
          CryptoBuffer::~CryptoBuffer(aCStack_80);
        }
        else {
          uVar5 = *(undefined4 *)(this + 0x2c);
          pcVar9 = *(code **)(**(int **)(this + 0x2c) + 0x14);
          puVar8 = (uchar *)Array<char>::GetUnderlyingData(aAStack_b0);
          CryptoBuffer::CryptoBuffer(aCStack_68,puVar8,local_18);
          (*pcVar9)(aCStack_74,uVar5,aCStack_68);
          CryptoBuffer::operator=(aCStack_a4,aCStack_74);
          CryptoBuffer::~CryptoBuffer(aCStack_74);
          CryptoBuffer::~CryptoBuffer(aCStack_68);
        }
        Array<char>::~Array(aAStack_b0);
      }
      iVar7 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_a4);
      if (iVar7 == 0) {
        uVar5 = std::char_traits<char>::eof();
      }
      else {
        local_24 = aCStack_98;
        local_20 = aCStack_a4;
        local_2c = &local_24;
        local_28 = 2;
        std::allocator<Aws::Utils::Array<unsigned_char>*>::allocator(aaStack_1c);
        std::
        vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        ::vector(avStack_38,local_2c,local_28,aaStack_1c);
        CryptoBuffer::CryptoBuffer(aCStack_44,avStack_38);
        CryptoBuffer::operator=((CryptoBuffer *)(this + 0x20),aCStack_44);
        CryptoBuffer::~CryptoBuffer(aCStack_44);
        std::
        vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        ::~vector((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                   *)avStack_38);
        std::allocator<Aws::Utils::Array<unsigned_char>*>::~allocator(aaStack_1c);
        local_14 = (char *)Array<unsigned_char>::GetUnderlyingData
                                     ((Array<unsigned_char> *)(this + 0x20));
        pcVar6 = local_14 + *(int *)(this + 0x40);
        Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x20));
        std::streambuf::setg((char *)this,local_14,pcVar6);
        pcVar6 = (char *)std::streambuf::gptr();
        uVar5 = std::char_traits<char>::to_int_type(pcVar6);
      }
      CryptoBuffer::~CryptoBuffer(aCStack_a4);
      CryptoBuffer::~CryptoBuffer(aCStack_98);
    }
  }
  return uVar5;
}
