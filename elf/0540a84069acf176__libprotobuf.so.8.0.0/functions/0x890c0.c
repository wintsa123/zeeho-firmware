// 功能：实现 InternalRegisterGeneratedMessage：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::MessageFactory::InternalRegisterGeneratedMessage、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0、internal::Mutex::AssertHeld、operator_new，使用字符串 "google/protobuf/mes…
// 名称：InternalRegisterGeneratedMessage
// 地址：0x890c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(google::protobuf::Descriptor
   const*, google::protobuf::Message const*) */

void google::protobuf::MessageFactory::InternalRegisterGeneratedMessage
               (Descriptor *param_1,Message *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  LogMessage *pLVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  uint uVar6;
  _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  undefined4 local_48;
  undefined **local_44;
  uint *local_40;
  undefined1 local_3c;

  iVar1 = DAT_000c1518;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_40 = (uint *)&DAT_00088c8d;
    local_3c = 0;
    local_44 = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c1518,(Closure *)&local_44);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_44);
  }
  iVar1 = DAT_000c151c;
  this = (_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          *)(DAT_000c151c + 0x24);
  internal::Mutex::AssertHeld();
  piVar2 = operator_new(0x10);
  uVar6 = *(uint *)(iVar1 + 0x28);
  piVar2[1] = (int)param_1;
  piVar2[2] = (int)param_2;
  *piVar2 = 0;
  __aeabi_uidivmod(param_1,uVar6);
  piVar3 = (int *)std::
                  _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node(this,extraout_r1,(Descriptor **)(piVar2 + 1),(uint)param_1);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    operator_delete(piVar2);
    internal::LogMessage::LogMessage((LogMessage *)&local_44,2,"google/protobuf/message.cc",0x127);
    pLVar4 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_44,"Type is already registered: ");
    pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,*(string **)(param_1 + 4));
    internal::LogFinisher::operator=((LogFinisher *)&local_48,pLVar4);
    internal::LogMessage::~LogMessage((LogMessage *)&local_44);
    return;
  }
  local_48 = *(undefined4 *)(iVar1 + 0x38);
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)&local_44,iVar1 + 0x34,uVar6);
  uVar6 = extraout_r1;
  if (local_44._0_1_ != (LogMessage)0x0) {
    std::
    _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((uint)this,local_40);
    __aeabi_uidivmod(param_1,*(undefined4 *)(iVar1 + 0x28));
    uVar6 = extraout_r1_00;
  }
  iVar5 = *(int *)(iVar1 + 0x24);
  piVar2[3] = (int)param_1;
  piVar3 = *(int **)(iVar5 + uVar6 * 4);
  if (piVar3 == (int *)0x0) {
    *piVar2 = *(int *)(iVar1 + 0x2c);
    *(int **)(iVar1 + 0x2c) = piVar2;
    if (*piVar2 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(*piVar2 + 0xc),*(undefined4 *)(iVar1 + 0x28));
      *(int **)(iVar5 + extraout_r1_01 * 4) = piVar2;
    }
    *(int *)(iVar5 + uVar6 * 4) = iVar1 + 0x2c;
  }
  else {
    *piVar2 = *piVar3;
    **(undefined4 **)(iVar5 + uVar6 * 4) = piVar2;
  }
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
  return;
}
