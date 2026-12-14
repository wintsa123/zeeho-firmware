// 功能：实现 GetPrototypeNoLock：构造异常对象并抛出异常；调用 google::protobuf::DynamicMessageFactory::GetPrototypeNoLock、DescriptorPool::generated_pool、operator_new、__cxa_throw_bad_array_new_length、operator_new__，使用字符串 "google/protobuf/dynamic_message.cc"，并访问全局量 LAB_00081d48，根据条件分…
// 名称：GetPrototypeNoLock
// 地址：0x81b88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessageFactory::GetPrototypeNoLock(google::protobuf::Descriptor const*)
    */

DynamicMessage * __thiscall
google::protobuf::DynamicMessageFactory::GetPrototypeNoLock
          (DynamicMessageFactory *this,Descriptor *param_1)

{
  code *pcVar1;
  Descriptor *pDVar2;
  int iVar3;
  int *piVar4;
  TypeInfo *pTVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  GeneratedMessageReflection *this_00;
  GeneratedMessageReflection *pGVar9;
  LogMessage *pLVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  DynamicMessage *pDVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  Descriptor *local_54;
  LogFinisher aLStack_50 [4];
  LogMessage aLStack_4c [40];

  local_54 = param_1;
  if ((this[8] == (DynamicMessageFactory)0x0) ||
     (iVar12 = *(int *)(*(int *)(param_1 + 8) + 8), iVar3 = DescriptorPool::generated_pool(),
     iVar12 != iVar3)) {
    piVar4 = (int *)std::__detail::
                    _Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                    ::operator[](*(_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                   **)(this + 0xc),&local_54);
    if (*piVar4 == 0) {
      pTVar5 = operator_new(0x28);
      iVar3 = *(int *)(this + 4);
      *(undefined4 *)(pTVar5 + 0x1c) = 0;
      *(undefined4 *)(pTVar5 + 0x20) = 0;
      *(undefined4 *)(pTVar5 + 0x24) = 0;
      *piVar4 = (int)pTVar5;
      *(Descriptor **)(pTVar5 + 0x18) = local_54;
      if (iVar3 == 0) {
        iVar3 = *(int *)(*(int *)(local_54 + 8) + 8);
      }
      uVar6 = *(uint *)(local_54 + 0x18);
      *(DynamicMessageFactory **)(pTVar5 + 0x10) = this;
      *(int *)(pTVar5 + 0x14) = iVar3;
      if (0x1ffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar7 = operator_new__(uVar6 << 2);
      pvVar11 = *(void **)(pTVar5 + 0x1c);
      if (pvVar11 != pvVar7) {
        if (pvVar11 != (void *)0x0) {
          operator_delete__(pvVar11);
        }
        *(void **)(pTVar5 + 0x1c) = pvVar7;
      }
      pDVar2 = local_54;
      *(undefined4 *)(pTVar5 + 4) = 0x10;
      iVar12 = *(int *)(local_54 + 0x18) + 0x1f;
      iVar3 = *(int *)(local_54 + 0x18) + 0x3e;
      if (-1 < iVar12) {
        iVar3 = iVar12;
      }
      iVar3 = (iVar3 >> 5) * 4;
      uVar6 = iVar3 + 0x17;
      if ((int)uVar6 < 0) {
        uVar6 = iVar3 + 0x1e;
      }
      uVar6 = uVar6 & 0xfffffff8;
      if (*(int *)(local_54 + 0x30) < 1) {
        uVar15 = 0xffffffff;
        uVar17 = uVar6;
      }
      else {
        uVar17 = uVar6 + 0x26;
        if (-1 < (int)(uVar6 + 0x1f)) {
          uVar17 = uVar6 + 0x1f;
        }
        uVar17 = uVar17 & 0xfffffff8;
        uVar15 = uVar6;
      }
      *(uint *)(pTVar5 + 0xc) = uVar15;
      if (0 < *(int *)(local_54 + 0x18)) {
        iVar12 = 0;
        iVar3 = *(int *)(local_54 + 0x1c);
        do {
          uVar6 = *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar3 + 0x18) * 4) - 1;
          if (*(int *)(iVar3 + 0x1c) == 3) {
            if (9 < uVar6) goto LAB_00081d48;
            iVar13 = *(int *)(&DAT_000a3350 + uVar6 * 4);
            if (iVar13 < 8) goto LAB_00081d80;
LAB_00081c98:
            iVar8 = 7;
            iVar16 = 8;
          }
          else {
            if (9 < uVar6) {
LAB_00081d48:
              internal::LogMessage::LogMessage
                        (aLStack_4c,2,"google/protobuf/dynamic_message.cc",0x8c);
              pLVar10 = (LogMessage *)
                        internal::LogMessage::operator<<(aLStack_4c,"Can\'t get here.");
              internal::LogFinisher::operator=(aLStack_50,pLVar10);
              internal::LogMessage::~LogMessage(aLStack_4c);
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x81d70);
              (*pcVar1)();
            }
            iVar13 = *(int *)(&DAT_000a3378 + uVar6 * 4);
            if (7 < iVar13) goto LAB_00081c98;
LAB_00081d80:
            iVar8 = iVar13 + -1;
            iVar16 = iVar13;
          }
          iVar8 = __aeabi_idiv(iVar8 + uVar17,iVar16);
          iVar3 = iVar3 + 0x48;
          uVar17 = iVar16 * iVar8 + iVar13;
          *(int *)((int)pvVar7 + iVar12 * 4) = iVar16 * iVar8;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(pDVar2 + 0x18));
      }
      uVar6 = uVar17 + 7;
      if ((int)(uVar17 + 7) < 0) {
        uVar6 = uVar17 + 0xe;
      }
      uVar6 = uVar6 & 0xfffffff8;
      *(uint *)(pTVar5 + 8) = uVar6;
      uVar15 = uVar6 + 0xb;
      if ((int)(uVar6 + 0xb) < 0) {
        uVar15 = uVar6 + 0x12;
      }
      uVar15 = uVar15 & 0xfffffff8;
      *(uint *)pTVar5 = uVar15;
      pDVar14 = operator_new(uVar15);
      memset(pDVar14,0,uVar15);
      DynamicMessage::DynamicMessage(pDVar14,pTVar5);
      *(DynamicMessage **)(pTVar5 + 0x24) = pDVar14;
      piVar4 = *(int **)(pTVar5 + 0x1c);
      this_00 = operator_new(0x28);
      internal::GeneratedMessageReflection::GeneratedMessageReflection
                (this_00,*(Descriptor **)(pTVar5 + 0x18),*(Message **)(pTVar5 + 0x24),piVar4,
                 *(int *)(pTVar5 + 4),*(int *)(pTVar5 + 8),*(int *)(pTVar5 + 0xc),
                 *(DescriptorPool **)(pTVar5 + 0x14),(MessageFactory *)this,*(int *)pTVar5);
      pGVar9 = *(GeneratedMessageReflection **)(pTVar5 + 0x20);
      if (this_00 != pGVar9) {
        if (pGVar9 != (GeneratedMessageReflection *)0x0) {
          (**(code **)(*(int *)pGVar9 + 4))();
        }
        *(GeneratedMessageReflection **)(pTVar5 + 0x20) = this_00;
      }
      DynamicMessage::CrossLinkPrototypes(pDVar14);
      return pDVar14;
    }
    pDVar14 = *(DynamicMessage **)(*piVar4 + 0x24);
  }
  else {
    piVar4 = (int *)MessageFactory::generated_factory();
    pDVar14 = (DynamicMessage *)(**(code **)(*piVar4 + 8))(piVar4,local_54);
  }
  return pDVar14;
}
