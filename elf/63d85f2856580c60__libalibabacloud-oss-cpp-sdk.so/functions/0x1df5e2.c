// 功能：CreateSelectObjectMetaResult：执行赋值操作。
// 名称：operator=
// 地址：0x1df5e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<std::iostream
   > const&) */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::operator=
          (CreateSelectObjectMetaResult *this,shared_ptr *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar5;
  undefined4 local_190;
  undefined4 uStack_18c;
  char acStack_17c [256];
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78;
  byte local_77;
  byte local_76;
  byte local_75;
  byte local_74;
  byte local_73;
  byte local_72;
  byte local_71;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  string asStack_58 [24];
  allocator aaStack_40 [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     param_1);
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)param_1);
  std::istream::seekg(uVar2,extraout_r1,0,0,0);
  this[4] = (CreateSelectObjectMetaResult)0x1;
  while( true ) {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)param_1)
    ;
    iVar3 = std::ios::good();
    if (iVar3 == 0) {
      return this;
    }
    pcVar4 = (char *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_1);
    std::istream::read(pcVar4,(int)&local_7c);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)param_1)
    ;
    cVar1 = std::ios::good();
    if (cVar1 != '\x01') break;
    local_34 = (uint)local_7a << 8 | (uint)local_7b << 0x10 | (uint)local_79;
    local_38 = (uint)local_76 << 8 | (uint)local_78 << 0x18 | (uint)local_77 << 0x10 |
               (uint)local_75;
    if (local_34 - 0x800006 < 2) {
      local_2c = 0;
      local_30 = local_38 - 0x20;
      pcVar4 = (char *)std::
                       __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                       operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_1);
      std::istream::read(pcVar4,(int)&local_7c);
      local_2c = FUN_002246e4(local_2c,&local_7c,0x20);
      *(uint *)(this + 0x50) =
           (uint)local_75 | (uint)local_78 << 0x18 | (uint)local_77 << 0x10 | (uint)local_76 << 8;
      *(uint *)(this + 0x54) =
           (uint)local_7c << 0x18 | (uint)local_7b << 0x10 | (uint)local_7a << 8 | (uint)local_79;
      *(uint *)(this + 0x58) =
           (uint)local_6d | (uint)local_70 << 0x18 | (uint)local_6f << 0x10 | (uint)local_6e << 8;
      *(uint *)(this + 0x5c) =
           (uint)local_74 << 0x18 | (uint)local_73 << 0x10 | (uint)local_72 << 8 | (uint)local_71;
      *(uint *)(this + 0x60) =
           (uint)local_69 | (uint)local_6a << 8 | (uint)local_6c << 0x18 | (uint)local_6b << 0x10;
      *(uint *)(this + 100) =
           (uint)local_65 | (uint)local_66 << 8 | (uint)local_68 << 0x18 | (uint)local_67 << 0x10;
      *(uint *)(this + 0x68) =
           (uint)local_5d | (uint)local_60 << 0x18 | (uint)local_5f << 0x10 | (uint)local_5e << 8;
      *(uint *)(this + 0x6c) =
           (uint)local_64 << 0x18 | (uint)local_63 << 0x10 | (uint)local_62 << 8 | (uint)local_61;
      if (local_34 == 0x800006) {
        local_30 = local_30 + -4;
        pcVar4 = (char *)std::
                         __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                         operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)param_1);
        std::istream::read(pcVar4,(int)&local_7c);
        local_2c = FUN_002246e4(local_2c,&local_7c,4);
        *(uint *)(this + 0x70) =
             (uint)local_79 | (uint)local_7a << 8 | (uint)local_7c << 0x18 | (uint)local_7b << 0x10;
      }
      pcVar4 = (char *)std::
                       __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                       operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_1);
      std::istream::read(pcVar4,(int)acStack_17c);
      local_2c = FUN_002246e4(local_2c,acStack_17c,local_30);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,acStack_17c,aaStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x74),asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 param_1);
      cVar1 = std::ios::good();
      if (cVar1 == '\x01') {
        local_3c = 0;
        pcVar4 = (char *)std::
                         __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                         operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)param_1);
        std::istream::read(pcVar4,(int)&local_7c);
        local_3c = (uint)local_7a << 8 | (uint)local_7c << 0x18 | (uint)local_7b << 0x10 |
                   (uint)local_79;
        if ((local_3c != 0) && (local_3c != local_2c)) {
          this[4] = (CreateSelectObjectMetaResult)0x0;
          return this;
        }
      }
      else {
        this[4] = (CreateSelectObjectMetaResult)0x0;
      }
    }
    else {
      uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_1);
      uVar5 = VectorShiftRight(CONCAT44(local_38 + 4,local_38 + 4),0x20);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 param_1);
      local_190 = (undefined4)uVar5;
      uStack_18c = (undefined4)((ulonglong)uVar5 >> 0x20);
      std::istream::seekg(uVar2,extraout_r1_00,local_190,uStack_18c,1);
    }
  }
  return this;
}
