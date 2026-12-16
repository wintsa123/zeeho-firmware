// 功能：SymmetricCryptoBufSink：写入 Output。
// 名称：writeOutput
// 地址：0x350f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::writeOutput(bool) */

undefined4 __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::writeOutput(SymmetricCryptoBufSink *this,bool param_1)

{
  uint uVar1;
  uint uVar2;
  uchar *puVar3;
  int iVar4;
  int iVar5;
  type *ptVar6;
  undefined4 uVar7;
  char *pcVar8;
  code *pcVar9;
  undefined4 uVar10;
  bool bVar11;
  longlong lVar12;
  CryptoBuffer aCStack_c4 [12];
  CryptoBuffer aCStack_b8 [12];
  CryptoBuffer aCStack_ac [12];
  CryptoBuffer aCStack_a0 [12];
  CryptoBuffer aCStack_94 [12];
  CryptoBuffer aCStack_88 [12];
  CryptoBuffer aCStack_7c [12];
  CryptoBuffer aCStack_70 [12];
  CryptoBuffer aCStack_64 [12];
  vector avStack_58 [12];
  CryptoBuffer **local_4c;
  undefined4 local_48;
  CryptoBuffer *local_44;
  CryptoBuffer *local_40;
  allocator<Aws::Utils::Array<unsigned_char>*> aaStack_3c [4];
  fpos afStack_38 [16];
  uint local_28;
  uint local_24;

  uVar7 = 0;
  if (this[0x38] != (SymmetricCryptoBufSink)0x1) {
    CryptoBuffer::CryptoBuffer(aCStack_b8,0);
    uVar1 = std::streambuf::pptr();
    uVar2 = std::streambuf::pbase();
    if (uVar2 < uVar1) {
      if (*(int *)(this + 0x34) == 0) {
        uVar10 = *(undefined4 *)(this + 0x2c);
        pcVar9 = *(code **)(**(int **)(this + 0x2c) + 0xc);
        puVar3 = (uchar *)std::streambuf::pbase();
        iVar4 = std::streambuf::pptr();
        iVar5 = std::streambuf::pbase();
        CryptoBuffer::CryptoBuffer(aCStack_a0,puVar3,iVar4 - iVar5);
        (*pcVar9)(aCStack_ac,uVar10,aCStack_a0);
        CryptoBuffer::operator=(aCStack_b8,aCStack_ac);
        CryptoBuffer::~CryptoBuffer(aCStack_ac);
        CryptoBuffer::~CryptoBuffer(aCStack_a0);
      }
      else {
        uVar10 = *(undefined4 *)(this + 0x2c);
        pcVar9 = *(code **)(**(int **)(this + 0x2c) + 0x14);
        puVar3 = (uchar *)std::streambuf::pbase();
        iVar4 = std::streambuf::pptr();
        iVar5 = std::streambuf::pbase();
        CryptoBuffer::CryptoBuffer(aCStack_88,puVar3,iVar4 - iVar5);
        (*pcVar9)(aCStack_94,uVar10,aCStack_88);
        CryptoBuffer::operator=(aCStack_b8,aCStack_94);
        CryptoBuffer::~CryptoBuffer(aCStack_94);
        CryptoBuffer::~CryptoBuffer(aCStack_88);
      }
      std::streambuf::pbase();
      std::streambuf::pptr();
      std::streambuf::pbump((int)this);
    }
    if (param_1) {
      CryptoBuffer::CryptoBuffer(aCStack_c4,0);
      if (*(int *)(this + 0x34) == 0) {
        (**(code **)(**(int **)(this + 0x2c) + 0x10))(aCStack_7c,*(undefined4 *)(this + 0x2c));
        CryptoBuffer::operator=(aCStack_c4,aCStack_7c);
        CryptoBuffer::~CryptoBuffer(aCStack_7c);
      }
      else {
        (**(code **)(**(int **)(this + 0x2c) + 0x18))(aCStack_70,*(undefined4 *)(this + 0x2c));
        CryptoBuffer::operator=(aCStack_c4,aCStack_70);
        CryptoBuffer::~CryptoBuffer(aCStack_70);
      }
      iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_b8);
      if (iVar4 == 0) {
        ptVar6 = std::move<Aws::Utils::CryptoBuffer&>(aCStack_c4);
        CryptoBuffer::operator=(aCStack_b8,(CryptoBuffer *)ptVar6);
      }
      else {
        local_44 = aCStack_b8;
        local_40 = aCStack_c4;
        local_4c = &local_44;
        local_48 = 2;
        std::allocator<Aws::Utils::Array<unsigned_char>*>::allocator(aaStack_3c);
        std::
        vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        ::vector(avStack_58,local_4c,local_48,aaStack_3c);
        CryptoBuffer::CryptoBuffer(aCStack_64,avStack_58);
        CryptoBuffer::operator=(aCStack_b8,aCStack_64);
        CryptoBuffer::~CryptoBuffer(aCStack_64);
        std::
        vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        ::~vector((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                   *)avStack_58);
        std::allocator<Aws::Utils::Array<unsigned_char>*>::~allocator(aaStack_3c);
      }
      this[0x38] = (SymmetricCryptoBufSink)0x1;
      CryptoBuffer::~CryptoBuffer(aCStack_c4);
    }
    iVar4 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
    if (iVar4 == 0) {
      bVar11 = true;
    }
    else {
      iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_b8);
      if (iVar4 != 0) {
        local_24 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_b8);
        std::ostream::tellp();
        lVar12 = std::fpos::operator_cast_to_long_long(afStack_38);
        iVar5 = (int)((ulonglong)lVar12 >> 0x20);
        uVar1 = (uint)*(short *)(this + 0x3a);
        iVar4 = (int)uVar1 >> 0x1f;
        bVar11 = uVar1 < (uint)lVar12;
        if ((int)((iVar4 - iVar5) - (uint)bVar11) < 0 ==
            (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar11))) {
          local_28 = (uint)*(short *)(this + 0x3a);
        }
        else {
          local_28 = 0;
        }
        if (local_28 < local_24) {
          pcVar8 = *(char **)(this + 0x30);
          iVar4 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_b8);
          std::ostream::write(pcVar8,iVar4 + local_28);
          *(undefined2 *)(this + 0x3a) = 0;
        }
        else {
          *(short *)(this + 0x3a) = *(short *)(this + 0x3a) - (short)local_24;
        }
      }
      uVar7 = 1;
      bVar11 = false;
    }
    CryptoBuffer::~CryptoBuffer(aCStack_b8);
    if (!bVar11) {
      return uVar7;
    }
  }
  return 0;
}
