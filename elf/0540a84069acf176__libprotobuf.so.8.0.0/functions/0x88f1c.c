// 功能：实现 InternalRegisterGeneratedFile：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::MessageFactory::InternalRegisterGeneratedFile、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0、operator_new、__aeabi_uidivmod，使用字符串 "google/protobuf/message.cc"，并访问全局量 D…
// 名称：InternalRegisterGeneratedFile
// 地址：0x88f1c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageFactory::InternalRegisterGeneratedFile(char const*, void
   (*)(std::__cxx11::string const&)) */

void google::protobuf::MessageFactory::InternalRegisterGeneratedFile
               (char *param_1,_func_void_string_ptr *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  LogMessage *pLVar4;
  byte *pbVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_50;
  undefined **local_4c;
  uint *local_48;
  undefined1 local_44;

  iVar1 = DAT_000c1518;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_48 = (uint *)&DAT_00088c8d;
    local_44 = 0;
    local_4c = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c1518,(Closure *)&local_4c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_4c);
  }
  iVar1 = DAT_000c151c;
  piVar2 = operator_new(0x10);
  uVar6 = (uint)(byte)*param_1;
  piVar2[1] = (int)param_1;
  piVar2[2] = (int)param_2;
  *piVar2 = 0;
  if (uVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    pbVar5 = (byte *)param_1;
    do {
      uVar7 = uVar7 * 5 + uVar6;
      pbVar5 = pbVar5 + 1;
      uVar6 = (uint)*pbVar5;
    } while (uVar6 != 0);
  }
  uVar6 = *(uint *)(iVar1 + 8);
  __aeabi_uidivmod(uVar7,uVar6);
  piVar3 = (int *)std::
                  _Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)(iVar1 + 4),extraout_r1,(char **)(piVar2 + 1),uVar7);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    operator_delete(piVar2);
    internal::LogMessage::LogMessage((LogMessage *)&local_4c,3,"google/protobuf/message.cc",0x118);
    pLVar4 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"File is already registered: ");
    pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,param_1);
    internal::LogFinisher::operator=((LogFinisher *)&local_50,pLVar4);
    internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
    return;
  }
  local_50 = *(undefined4 *)(iVar1 + 0x18);
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)&local_4c,iVar1 + 0x14,uVar6);
  uVar6 = extraout_r1;
  if (local_4c._0_1_ != (LogMessage)0x0) {
    std::
    _Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((uint)(iVar1 + 4),local_48);
    __aeabi_uidivmod(uVar7,*(undefined4 *)(iVar1 + 8));
    uVar6 = extraout_r1_00;
  }
  iVar8 = *(int *)(iVar1 + 4);
  piVar2[3] = uVar7;
  piVar3 = *(int **)(iVar8 + uVar6 * 4);
  if (piVar3 == (int *)0x0) {
    *piVar2 = *(int *)(iVar1 + 0xc);
    *(int **)(iVar1 + 0xc) = piVar2;
    if (*piVar2 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(*piVar2 + 0xc),*(undefined4 *)(iVar1 + 8));
      *(int **)(iVar8 + extraout_r1_01 * 4) = piVar2;
    }
    *(int *)(iVar8 + uVar6 * 4) = iVar1 + 0xc;
  }
  else {
    *piVar2 = *piVar3;
    **(undefined4 **)(iVar8 + uVar6 * 4) = piVar2;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}
