// 功能：实现 AddExtension：设置、写入或发送数据；调用 std::__throw_out_of_range_fmt、__pos、size、operator_delete、__cxa_end_cleanup，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：AddExtension
// 地址：0x80360
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto
   const*>::AddExtension(google::protobuf::FieldDescriptorProto const&,
   google::protobuf::FileDescriptorProto const*) */

bool __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddExtension
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,
          FieldDescriptorProto *param_1,FileDescriptorProto *param_2)

{
  bool bVar1;
  LogMessage *pLVar2;
  int *piVar3;
  void *unaff_r7;
  FileDescriptorProto *local_64 [2];
  uint *local_5c;
  undefined4 local_58;
  uint local_54 [4];
  uint *local_44;
  undefined4 local_40;
  uint local_3c [4];
  undefined4 local_2c;

  piVar3 = *(int **)(param_1 + 0x18);
  if ((piVar3[1] != 0) && (*(char *)*piVar3 == '.')) {
    local_64[0] = param_2;
    local_5c = local_54;
    if (piVar3[1] == 0) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                 "basic_string::basic_string",1,0);
      if (local_44 != unaff_r7) {
        operator_delete(local_44);
      }
      if (local_5c != local_54) {
        operator_delete(local_5c);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    std::__cxx11::string::_M_construct<char_const*>
              ((LogFinisher *)&local_5c,*piVar3 + 1,piVar3[1] + *piVar3,0);
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_44 = local_5c;
    if (local_5c == local_54) {
      local_44 = local_3c;
    }
    local_40 = local_58;
    local_58 = 0;
    local_54[0] = local_54[0] & 0xffffff00;
    local_5c = local_54;
    bVar1 = InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>,std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*>
                      ((map *)(this + 0x30),(pair_conflict *)&local_44,local_64);
    if (local_44 != local_3c) {
      operator_delete(local_44);
    }
    if (local_5c != local_54) {
      operator_delete(local_5c);
    }
    if (!bVar1) {
      internal::LogMessage::LogMessage
                ((LogMessage *)&local_44,2,"google/protobuf/descriptor_database.cc",0xa0);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<
                         ((LogMessage *)&local_44,
                          "Extension conflicts with extension already in database: extend ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(param_1 + 0x18));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2," { ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(param_1 + 8));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2," = ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(int *)(param_1 + 0xc));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2," }");
      internal::LogFinisher::operator=((LogFinisher *)&local_5c,pLVar2);
      internal::LogMessage::~LogMessage((LogMessage *)&local_44);
      return bVar1;
    }
  }
  return true;
}
