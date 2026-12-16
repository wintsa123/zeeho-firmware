// 功能：LifecycleRule：比较两个值是否相等。
// 名称：operator==
// 地址：0x1f8714
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::LifecycleRule
   const&) const */

undefined4 __thiscall
AlibabaCloud::OSS::LifecycleRule::operator==(LifecycleRule *this,LifecycleRule *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  string *psVar5;
  LifeCycleTransition *pLVar6;
  LifeCycleExpiration *pLVar7;
  Tag *pTVar8;
  undefined4 uVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  bVar1 = std::operator!=((string *)this,(string *)param_1);
  if (((bVar1) ||
      (bVar1 = std::operator!=((string *)(this + 0x18),(string *)(param_1 + 0x18)), bVar1)) ||
     (*(int *)(this + 0x30) != *(int *)(param_1 + 0x30))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 0;
  }
  iVar2 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x34));
  iVar3 = LifeCycleExpiration::Days((LifeCycleExpiration *)(param_1 + 0x34));
  if (iVar2 == iVar3) {
    psVar4 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_((LifeCycleExpiration *)(this + 0x34))
    ;
    psVar5 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_
                       ((LifeCycleExpiration *)(param_1 + 0x34));
    bVar1 = std::operator!=(psVar4,psVar5);
    if (bVar1) goto LAB_001f87a4;
    bVar1 = false;
  }
  else {
LAB_001f87a4:
    bVar1 = true;
  }
  if (bVar1) {
    return 0;
  }
  iVar2 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x5c));
  iVar3 = LifeCycleExpiration::Days((LifeCycleExpiration *)(param_1 + 0x5c));
  if (iVar2 == iVar3) {
    psVar4 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_((LifeCycleExpiration *)(this + 0x5c))
    ;
    psVar5 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_
                       ((LifeCycleExpiration *)(param_1 + 0x5c));
    bVar1 = std::operator!=(psVar4,psVar5);
    if (bVar1) goto LAB_001f87f4;
    bVar1 = false;
  }
  else {
LAB_001f87f4:
    bVar1 = true;
  }
  if (bVar1) {
    return 0;
  }
  iVar2 = std::
          vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          ::size((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                  *)(this + 0x50));
  iVar3 = std::
          vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          ::size((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                  *)(param_1 + 0x50));
  if (iVar2 != iVar3) {
    return 0;
  }
  local_20 = std::
             vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::begin((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                      *)(this + 0x50));
  local_24 = std::
             vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::begin((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                      *)(param_1 + 0x50));
  while( true ) {
    local_1c = std::
               vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
               ::end((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                      *)(this + 0x50));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)&local_1c);
    if (!bVar1) break;
    pLVar6 = (LifeCycleTransition *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                           *)&local_20);
    pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
    iVar2 = LifeCycleExpiration::Days(pLVar7);
    pLVar6 = (LifeCycleTransition *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                           *)&local_24);
    pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
    iVar3 = LifeCycleExpiration::Days(pLVar7);
    if (iVar2 == iVar3) {
      pLVar6 = (LifeCycleTransition *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
               ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                             *)&local_20);
      pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
      psVar4 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar7);
      pLVar6 = (LifeCycleTransition *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
               ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                             *)&local_24);
      pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
      psVar5 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar7);
      bVar1 = std::operator!=(psVar4,psVar5);
      if (bVar1) goto LAB_001f891c;
      pLVar6 = (LifeCycleTransition *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
               ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                             *)&local_20);
      iVar2 = LifeCycleTransition::StorageClass(pLVar6);
      pLVar6 = (LifeCycleTransition *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
               ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                             *)&local_24);
      iVar3 = LifeCycleTransition::StorageClass(pLVar6);
      if (iVar2 != iVar3) goto LAB_001f891c;
      bVar1 = false;
    }
    else {
LAB_001f891c:
      bVar1 = true;
    }
    if (bVar1) {
      return 0;
    }
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                  *)&local_20,0);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                  *)&local_24,0);
  }
  iVar2 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::size
                    ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
                     (this + 0x78));
  iVar3 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::size
                    ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
                     (param_1 + 0x78));
  if (iVar2 != iVar3) {
    return 0;
  }
  local_28 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
                       ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
                        (this + 0x78));
  local_2c = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
                       ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
                        (param_1 + 0x78));
  while( true ) {
    local_18 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::end
                         ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
                          (this + 0x78));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_18);
    if (!bVar1) break;
    pTVar8 = (Tag *)__gnu_cxx::
                    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    ::operator->((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                  *)&local_28);
    psVar4 = (string *)Tag::Key_abi_cxx11_(pTVar8);
    pTVar8 = (Tag *)__gnu_cxx::
                    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    ::operator->((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                  *)&local_2c);
    psVar5 = (string *)Tag::Key_abi_cxx11_(pTVar8);
    bVar1 = std::operator!=(psVar4,psVar5);
    if (bVar1) {
LAB_001f8a1a:
      bVar1 = true;
    }
    else {
      pTVar8 = (Tag *)__gnu_cxx::
                      __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                      ::operator->((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                    *)&local_28);
      psVar4 = (string *)Tag::Value_abi_cxx11_(pTVar8);
      pTVar8 = (Tag *)__gnu_cxx::
                      __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                      ::operator->((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                    *)&local_2c);
      psVar5 = (string *)Tag::Value_abi_cxx11_(pTVar8);
      bVar1 = std::operator!=(psVar4,psVar5);
      if (bVar1) goto LAB_001f8a1a;
      bVar1 = false;
    }
    if (bVar1) {
      return 0;
    }
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                  *)&local_28,0);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                  *)&local_2c,0);
  }
  if (this[0x84] != param_1[0x84]) {
    return 0;
  }
  iVar2 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x88));
  iVar3 = LifeCycleExpiration::Days((LifeCycleExpiration *)(param_1 + 0x88));
  if (iVar2 == iVar3) {
    psVar4 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_((LifeCycleExpiration *)(this + 0x88))
    ;
    psVar5 = (string *)
             LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_
                       ((LifeCycleExpiration *)(param_1 + 0x88));
    bVar1 = std::operator!=(psVar4,psVar5);
    if (!bVar1) {
      bVar1 = false;
      goto LAB_001f8a9e;
    }
  }
  bVar1 = true;
LAB_001f8a9e:
  if (bVar1) {
    uVar9 = 0;
  }
  else {
    iVar2 = std::
            vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            ::size((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                    *)(this + 0xa4));
    iVar3 = std::
            vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            ::size((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                    *)(param_1 + 0xa4));
    if (iVar2 == iVar3) {
      local_20 = std::
                 vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                 ::begin((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                          *)(this + 0xa4));
      local_24 = std::
                 vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                 ::begin((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                          *)(param_1 + 0xa4));
      while( true ) {
        local_14[0] = std::
                      vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                      ::end((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                             *)(this + 0xa4));
        bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)local_14);
        if (!bVar1) break;
        pLVar6 = (LifeCycleTransition *)
                 __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                 ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                               *)&local_20);
        pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
        iVar2 = LifeCycleExpiration::Days(pLVar7);
        pLVar6 = (LifeCycleTransition *)
                 __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                 ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                               *)&local_24);
        pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
        iVar3 = LifeCycleExpiration::Days(pLVar7);
        if (iVar2 == iVar3) {
          pLVar6 = (LifeCycleTransition *)
                   __gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                   ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                                 *)&local_20);
          pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
          psVar4 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar7);
          pLVar6 = (LifeCycleTransition *)
                   __gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                   ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                                 *)&local_24);
          pLVar7 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(pLVar6);
          psVar5 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar7);
          bVar1 = std::operator!=(psVar4,psVar5);
          if (bVar1) goto LAB_001f8bc0;
          pLVar6 = (LifeCycleTransition *)
                   __gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                   ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                                 *)&local_20);
          iVar2 = LifeCycleTransition::StorageClass(pLVar6);
          pLVar6 = (LifeCycleTransition *)
                   __gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                   ::operator->((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                                 *)&local_24);
          iVar3 = LifeCycleTransition::StorageClass(pLVar6);
          if (iVar2 != iVar3) goto LAB_001f8bc0;
          bVar1 = false;
        }
        else {
LAB_001f8bc0:
          bVar1 = true;
        }
        if (bVar1) {
          return 0;
        }
        __gnu_cxx::
        __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
        ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                      *)&local_20,0);
        __gnu_cxx::
        __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
        ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                      *)&local_24,0);
      }
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }
  return uVar9;
}
