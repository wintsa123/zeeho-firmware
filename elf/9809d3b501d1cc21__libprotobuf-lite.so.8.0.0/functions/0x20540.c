// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 google::protobuf::GoogleOnceInitImpl、google::protobuf::internal::FunctionClosure0::~FunctionClosure0、operator_new、__aeabi_uidivmod、_M_find_before_node，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 DAT_000373e4，根据条件分支处理。
// 名称：FUN_00020540
// 地址：0x20540
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00020540(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  int *piVar1;
  int *piVar2;
  LogMessage *pLVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_70;
  undefined1 *local_6c;
  uint local_68;
  undefined1 auStack_64 [16];
  undefined **local_54;
  undefined *local_50;
  uint local_4c;
  int iStack_48;
  int local_44;
  int iStack_40;

  iVar5 = DAT_000373e4;
  (*google::protobuf::internal::pLinuxKernelMemoryBarrier)();
  if (iVar5 != 2) {
    local_50 = &DAT_0001c865;
    local_4c = local_4c & 0xffffff00;
    local_54 = &PTR__FunctionClosure0_00036ccc;
    google::protobuf::GoogleOnceInitImpl(&DAT_000373e4,(Closure *)&local_54);
    google::protobuf::internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_54);
  }
  this = DAT_000373e0;
  local_44 = param_5;
  iStack_40 = param_6;
  local_4c = param_3;
  iStack_48 = param_4;
  piVar1 = operator_new(0x20);
  local_54 = (undefined **)param_1;
  local_50 = (undefined *)param_2;
  *piVar1 = 0;
  piVar1[1] = (int)param_1;
  piVar1[2] = param_2;
  piVar1[3] = local_4c;
  piVar1[4] = iStack_48;
  piVar1[5] = local_44;
  piVar1[6] = iStack_40;
  uVar6 = *(uint *)(this + 4);
  uVar4 = piVar1[2] + (int)param_1 * 0xffff;
  __aeabi_uidivmod(uVar4,uVar6);
  piVar2 = (int *)std::
                  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node(this,extraout_r1,(pair_conflict *)(piVar1 + 1),uVar4);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_54,3,"google/protobuf/extension_set.cc",0x55);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_54,"Multiple extension registrations for type \"");
    (**(code **)(*param_1 + 8))((string *)&local_6c,param_1);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(pLVar3,(string *)&local_6c);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(pLVar3,"\", field number ");
    pLVar3 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar3,param_2);
    pLVar3 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar3,".");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_70,pLVar3);
    if (local_6c != auStack_64) {
      operator_delete(local_6c);
    }
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_54);
    return;
  }
  local_70 = *(uint *)(this + 0x14);
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)&local_6c,(uint)(this + 0x10),uVar6);
  uVar6 = extraout_r1;
  if (local_6c._0_1_ != (string)0x0) {
    std::
    _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash(this,local_68,&local_70);
    __aeabi_uidivmod(uVar4,*(undefined4 *)(this + 4));
    uVar6 = extraout_r1_00;
  }
  iVar5 = *(int *)this;
  piVar1[7] = uVar4;
  piVar2 = *(int **)(iVar5 + uVar6 * 4);
  if (piVar2 == (int *)0x0) {
    *piVar1 = *(int *)(this + 8);
    *(int **)(this + 8) = piVar1;
    if (*piVar1 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(*piVar1 + 0x1c),*(undefined4 *)(this + 4));
      *(int **)(iVar5 + extraout_r1_01 * 4) = piVar1;
    }
    *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      **)(iVar5 + uVar6 * 4) = this + 8;
  }
  else {
    *piVar1 = *piVar2;
    **(undefined4 **)(iVar5 + uVar6 * 4) = piVar1;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}
