// 功能：实现 AddFile：设置、写入或发送数据；调用 std::__cxx11::string::_M_construct<char*>、std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>、operator_delete、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/descriptor_databas…
// 名称：AddFile
// 地址：0x814c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void const*, int>
   >::AddFile(google::protobuf::FileDescriptorProto const&, std::pair<void const*, int>) */

uint google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::
     AddFile(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  LogMessage *pLVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_78;
  uint *local_74;
  uint *local_64;
  uint local_60;
  uint local_5c [4];
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  undefined4 local_34;
  undefined4 uStack_30;

  iVar3 = **(int **)(param_2 + 8);
  local_4c[0] = auStack_44;
  std::__cxx11::string::_M_construct<char*>
            ((string *)local_4c,iVar3,(*(int **)(param_2 + 8))[1] + iVar3,0);
  local_34 = param_3;
  uStack_30 = param_4;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
  ::_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>
            ((pair_conflict *)&local_64);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  local_78 = local_60 & 0xff;
  if (local_78 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)local_4c,2,"google/protobuf/descriptor_database.cc",0x39);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)local_4c,"File already exists in database: ");
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(param_2 + 8));
    internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar2);
    internal::LogMessage::~LogMessage((LogMessage *)local_4c);
    return 0;
  }
  if ((*(uint *)(param_2 + 0x84) & 2) == 0) {
    local_64 = local_5c;
    local_5c[0] = local_5c[0] & 0xffffff00;
    local_60 = 0;
  }
  else {
    iVar3 = **(int **)(param_2 + 0xc);
    local_64 = local_5c;
    std::__cxx11::string::_M_construct<char*>
              ((pair_conflict *)&local_64,iVar3,(*(int **)(param_2 + 0xc))[1] + iVar3,0);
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
  local_74 = local_5c;
  if (0 < *(int *)(param_2 + 0x3c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(param_1,(string *)local_4c,param_3,param_4);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if ((iVar1 == 0) ||
         (iVar1 = AddNestedExtensions(param_1,*(undefined4 *)(*(int *)(param_2 + 0x38) + iVar3 * 4),
                                      param_3,param_4), iVar1 == 0)) goto LAB_00081674;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x3c));
  }
  if (0 < *(int *)(param_2 + 0x4c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(param_1,(string *)local_4c,param_3,param_4);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if (iVar1 == 0) goto LAB_00081674;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x4c));
  }
  if (0 < *(int *)(param_2 + 0x6c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(param_1,(string *)local_4c,param_3,param_4);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if ((iVar1 == 0) ||
         (iVar1 = AddExtension(param_1,*(undefined4 *)(*(int *)(param_2 + 0x68) + iVar3 * 4),param_3
                               ,param_4), iVar1 == 0)) goto LAB_00081674;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x6c));
  }
  if (0 < *(int *)(param_2 + 0x5c)) {
    iVar3 = 0;
    do {
      std::operator+((string *)local_4c,(string *)&local_64);
      iVar1 = AddSymbol(param_1,(string *)local_4c,param_3,param_4);
      if (local_4c[0] != auStack_44) {
        operator_delete(local_4c[0]);
      }
      if (iVar1 == 0) goto LAB_00081674;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x5c));
  }
LAB_00081678:
  if (local_64 != local_74) {
    operator_delete(local_64);
  }
  return local_78;
LAB_00081674:
  local_78 = 0;
  goto LAB_00081678;
}
