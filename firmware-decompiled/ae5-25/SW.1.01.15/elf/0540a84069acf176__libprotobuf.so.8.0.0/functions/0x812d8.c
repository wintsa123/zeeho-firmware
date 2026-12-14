// 功能：实现 AddSymbol：设置、写入或发送数据；调用 internal::LogMessage::LogMessage、FindLastLessOrEqual、std::__cxx11::string::_M_construct<char*>、std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>、FUN_0007ef38，使用字符串 "google/protobuf/descriptor_database.cc"，并访问全局量 LA…
// 名称：AddSymbol
// 地址：0x812d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void const*, int>
   >::AddSymbol(std::__cxx11::string const&, std::pair<void const*, int>) */

undefined4
google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddSymbol
          (DescriptorIndex<std::pair<void_const*,int>> *param_1,string *param_2,undefined4 param_3,
          undefined4 param_4)

{
  LogMessage *pLVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  DescriptorIndex<std::pair<void_const*,int>> *pDVar4;
  byte *pbVar5;
  uint uVar6;
  DescriptorIndex<std::pair<void_const*,int>> *local_4c [2];
  undefined1 *local_44 [2];
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;

  if (*(int *)(param_2 + 4) != 0) {
    pbVar5 = (byte *)(*(int *)param_2 + -1);
    do {
      pbVar5 = pbVar5 + 1;
      uVar6 = (uint)*pbVar5;
      if (((uVar6 != 0x2e && uVar6 != 0x5f) && (9 < uVar6 - 0x30)) &&
         (0x19 < (uVar6 & 0xffffffdf) - 0x41)) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x5e,param_3,
                   param_4);
        pLVar1 = (LogMessage *)
                 internal::LogMessage::operator<<((LogMessage *)local_44,"Invalid symbol name: ");
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_2);
        internal::LogFinisher::operator=((LogFinisher *)local_4c,pLVar1);
        goto LAB_00081340;
      }
    } while ((byte *)(*(int *)(param_2 + 4) + -1 + *(int *)param_2) != pbVar5);
  }
  p_Var2 = (_Rb_tree_node_base *)FindLastLessOrEqual(param_1,param_2);
  if (param_1 + 0x1c == (DescriptorIndex<std::pair<void_const*,int>> *)p_Var2) {
    local_44[0] = auStack_3c;
    std::__cxx11::string::_M_construct<char*>
              (local_44,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
    local_2c = param_3;
    uStack_28 = param_4;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
    ::_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>
              ((pair_conflict *)local_4c);
  }
  else {
    iVar3 = FUN_0007ef38((string *)(p_Var2 + 0x10),param_2);
    if (iVar3 != 0) {
      internal::LogMessage::LogMessage
                ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x6d);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<((LogMessage *)local_44,"Symbol name \"");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_2);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar1,"\" conflicts with the existing symbol \"");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,(string *)(p_Var2 + 0x10));
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"\".");
      internal::LogFinisher::operator=((LogFinisher *)local_4c,pLVar1);
LAB_00081340:
      internal::LogMessage::~LogMessage((LogMessage *)local_44);
      return 0;
    }
    pDVar4 = (DescriptorIndex<std::pair<void_const*,int>> *)std::_Rb_tree_increment(p_Var2);
    if (param_1 + 0x1c != pDVar4) {
      iVar3 = FUN_0007ef38(param_2,(string *)(pDVar4 + 0x10));
      if (iVar3 != 0) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x7a);
        pLVar1 = (LogMessage *)
                 internal::LogMessage::operator<<((LogMessage *)local_44,"Symbol name \"");
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_2);
        pLVar1 = (LogMessage *)
                 internal::LogMessage::operator<<(pLVar1,"\" conflicts with the existing symbol \"")
        ;
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,(string *)(pDVar4 + 0x10));
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"\".");
        internal::LogFinisher::operator=((LogFinisher *)local_4c,pLVar1);
        internal::LogMessage::~LogMessage((LogMessage *)local_44);
        return 0;
      }
    }
    local_44[0] = auStack_3c;
    std::__cxx11::string::_M_construct<char*>
              (local_44,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
    local_4c[0] = param_1 + 0x18;
    local_2c = param_3;
    uStack_28 = param_4;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
    ::
    _M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
              (param_1 + 0x18,pDVar4,local_44,local_4c);
  }
  if (local_44[0] != auStack_3c) {
    operator_delete(local_44[0]);
  }
  return 1;
}
