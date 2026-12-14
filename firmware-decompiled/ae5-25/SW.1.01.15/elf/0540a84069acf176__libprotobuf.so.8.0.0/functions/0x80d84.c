// 功能：实现 AddFile：设置、写入或发送数据；调用 std::__cxx11::string::_M_construct<char*>、operator_delete、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、std::__cxx11::string::_M_mutate，使用字符串 "google/protobuf/descriptor_database.cc"，并访问全局量 LAB_00080f1a，根据条件分支处理。
// 名称：AddFile
// 地址：0x80d84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto
   const*>::AddFile(google::protobuf::FileDescriptorProto const&,
   google::protobuf::FileDescriptorProto const*) */

uint __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,
          FileDescriptorProto *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  LogMessage *pLVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_70;
  uint *local_6c;
  uint *local_64;
  uint local_60;
  uint local_5c [4];
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  FileDescriptorProto *local_34;

  iVar3 = **(int **)(param_1 + 8);
  local_4c[0] = auStack_44;
  std::__cxx11::string::_M_construct<char*>
            ((string *)local_4c,iVar3,iVar3 + (*(int **)(param_1 + 8))[1],0);
  local_34 = param_2;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>
  ::
  _M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>
            ((pair_conflict *)&local_64);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  local_70 = local_60 & 0xff;
  if (local_70 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)local_4c,2,"google/protobuf/descriptor_database.cc",0x39);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)local_4c,"File already exists in database: ");
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(param_1 + 8));
    internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar2);
    internal::LogMessage::~LogMessage((LogMessage *)local_4c);
    return 0;
  }
  if ((*(uint *)(param_1 + 0x84) & 2) == 0) {
    local_64 = local_5c;
    local_5c[0] = local_5c[0] & 0xffffff00;
    local_60 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0xc);
    local_64 = local_5c;
    std::__cxx11::string::_M_construct<char*>
              ((pair_conflict *)&local_64,iVar3,(*(int **)(param_1 + 0xc))[1] + iVar3,0);
    if (local_60 != 0) {
      uVar5 = local_60 + 1;
      if (local_64 == local_5c) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = local_5c[0];
      }
      if (uVar4 < uVar5) {
        std::__cxx11::string::_M_mutate((uint)&local_64,local_60,(char *)0x0,0);
      }
      *(undefined1 *)((int)local_64 + local_60) = 0x2e;
      *(undefined1 *)((int)local_64 + uVar5) = 0;
      local_60 = uVar5;
    }
  }
  local_6c = local_5c;
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(this,(string *)local_4c,param_2);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if ((iVar1 == 0) ||
         (iVar1 = AddNestedExtensions((DescriptorProto *)this,
                                      *(FileDescriptorProto **)
                                       (*(int *)(param_1 + 0x38) + iVar3 * 4)), iVar1 == 0))
      goto LAB_00080f1a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
  }
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(this,(string *)local_4c,param_2);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if (iVar1 == 0) goto LAB_00080f1a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x4c));
  }
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(this,(string *)local_4c,param_2);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if ((iVar1 == 0) ||
         (iVar1 = AddExtension(this,*(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar3 * 4)
                               ,param_2), iVar1 == 0)) goto LAB_00080f1a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(this,(string *)local_4c,param_2);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if (iVar1 == 0) goto LAB_00080f1a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x5c));
  }
LAB_00080f1e:
  if (local_64 != local_6c) {
    operator_delete(local_64);
  }
  return local_70;
LAB_00080f1a:
  local_70 = 0;
  goto LAB_00080f1e;
}
