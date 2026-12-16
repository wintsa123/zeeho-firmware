// 功能：实现 AddSymbol：设置、写入或发送数据；调用 internal::LogMessage::LogMessage、FindLastLessOrEqual、std::__cxx11::string::_M_construct<char*>、FUN_0007eef0、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/descriptor_database.cc"，并访问全局量 LAB_00080c0c，根据条件分支处理。
// 名称：AddSymbol
// 地址：0x80ba8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto
   const*>::AddSymbol(std::__cxx11::string const&, google::protobuf::FileDescriptorProto const*) */

undefined4 __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddSymbol
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,string *param_1,
          FileDescriptorProto *param_2)

{
  LogMessage *pLVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *pDVar4;
  uint uVar5;
  byte *pbVar6;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *local_4c [2];
  undefined1 *local_44 [2];
  undefined1 auStack_3c [16];
  FileDescriptorProto *local_2c;

  if (*(int *)(param_1 + 4) != 0) {
    pbVar6 = (byte *)(*(int *)param_1 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar5 = (uint)*pbVar6;
      if (((uVar5 != 0x2e && uVar5 != 0x5f) && (9 < uVar5 - 0x30)) &&
         (0x19 < (uVar5 & 0xffffffdf) - 0x41)) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x5e);
        pLVar1 = (LogMessage *)
                 internal::LogMessage::operator<<((LogMessage *)local_44,"Invalid symbol name: ");
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_1);
        internal::LogFinisher::operator=((LogFinisher *)local_4c,pLVar1);
        goto LAB_00080c0c;
      }
    } while ((byte *)(*(int *)param_1 + *(int *)(param_1 + 4) + -1) != pbVar6);
  }
  p_Var2 = (_Rb_tree_node_base *)FindLastLessOrEqual(this,param_1);
  local_2c = param_2;
  if (this + 0x1c == (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)p_Var2) {
    local_44[0] = auStack_3c;
    std::__cxx11::string::_M_construct<char*>
              (local_44,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>
    ::
    _M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>
              ((pair_conflict *)local_4c);
  }
  else {
    iVar3 = FUN_0007eef0((string *)(p_Var2 + 0x10),param_1);
    if (iVar3 != 0) {
      internal::LogMessage::LogMessage
                ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x6d);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<((LogMessage *)local_44,"Symbol name \"");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_1);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar1,"\" conflicts with the existing symbol \"");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,(string *)(p_Var2 + 0x10));
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"\".");
      internal::LogFinisher::operator=((LogFinisher *)local_4c,pLVar1);
LAB_00080c0c:
      internal::LogMessage::~LogMessage((LogMessage *)local_44);
      return 0;
    }
    pDVar4 = (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)
             std::_Rb_tree_increment(p_Var2);
    if (this + 0x1c != pDVar4) {
      iVar3 = FUN_0007eef0(param_1,(string *)(pDVar4 + 0x10));
      if (iVar3 != 0) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)local_44,2,"google/protobuf/descriptor_database.cc",0x7a);
        pLVar1 = (LogMessage *)
                 internal::LogMessage::operator<<((LogMessage *)local_44,"Symbol name \"");
        pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_1);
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
              (local_44,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    local_4c[0] = this + 0x18;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>
    ::
    _M_insert_unique_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>
              (this + 0x18,pDVar4,local_44,local_4c);
  }
  if (local_44[0] != auStack_3c) {
    operator_delete(local_44[0]);
  }
  return 1;
}
