// 功能：实现 OpenVirtualFile：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::DiskSourceTree::OpenVirtualFile、std::__cxx11::string::_M_construct<char*>、FUN_00098628、memcmp、std::__cxx11::string::compare，使用字符串 "google/protobuf/compiler/importer.cc"，并访问全局量 LAB_00098afa…
// 名称：OpenVirtualFile
// 地址：0x98ab8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::OpenVirtualFile(std::__cxx11::string const&,
   std::__cxx11::string*) */

int __thiscall
google::protobuf::compiler::DiskSourceTree::OpenVirtualFile
          (DiskSourceTree *this,string *param_1,string *param_2)

{
  int *piVar1;
  LogMessage *pLVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  size_t local_78;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  string *local_60;
  undefined1 local_5c [16];
  undefined1 *local_4c;
  string *local_48;
  undefined1 auStack_44 [32];

  local_94[0] = auStack_8c;
  std::__cxx11::string::_M_construct<char*>
            (local_94,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  FUN_00098628((LogFinisher *)&local_7c,local_94);
  puVar6 = local_7c;
  __n = *(size_t *)(param_1 + 4);
  if (__n != local_78) {
    iVar4 = 1;
    goto LAB_00098afa;
  }
  if ((__n != 0) && (iVar4 = memcmp(*(void **)param_1,local_7c,__n), iVar4 != 0)) {
    iVar4 = 1;
    goto LAB_00098afa;
  }
  iVar4 = 1;
  iVar3 = std::__cxx11::string::compare((char *)param_1);
  if (iVar3 != 0) {
    local_4c = auStack_44;
    std::__cxx11::string::_M_construct<char_const*>(&local_4c,&DAT_000a502c,&DAT_000a502f,0);
    if ((*(string **)(param_1 + 4) < local_48) ||
       (iVar4 = std::__cxx11::string::compare((uint)param_1,0,local_48), iVar4 != 0)) {
      local_64 = local_5c;
      std::__cxx11::string::_M_construct<char_const*>(&local_64,&DAT_000a5030,&DAT_000a5033,0);
      if (*(string **)(param_1 + 4) < local_60) {
LAB_00098c4c:
        iVar3 = std::__cxx11::string::find((char *)param_1,0xa5034,0);
        iVar4 = 0;
        if (iVar3 != -1) {
          iVar4 = 1;
        }
      }
      else {
        iVar3 = std::__cxx11::string::compare
                          ((uint)param_1,(int)*(string **)(param_1 + 4) - (int)local_60,local_60);
        iVar4 = 1;
        if (iVar3 != 0) goto LAB_00098c4c;
      }
      if (local_64 != local_5c) {
        operator_delete(local_64);
      }
    }
    else {
      iVar4 = 1;
    }
    if (local_4c != auStack_44) {
      operator_delete(local_4c);
    }
  }
  puVar6 = local_7c;
LAB_00098afa:
  if (puVar6 != auStack_74) {
    operator_delete(puVar6);
  }
  if (local_94[0] != auStack_8c) {
    operator_delete(local_94[0]);
  }
  if ((iVar4 == 0) && (iVar3 = *(int *)(this + 4), *(int *)(this + 8) != iVar3)) {
    uVar5 = 0;
    do {
      iVar3 = uVar5 * 0x30 + iVar3;
      local_5c[0] = 0;
      local_64 = local_5c;
      local_60 = (string *)iVar4;
      iVar3 = FUN_00098144(param_1,iVar3,iVar3 + 0x18,(string *)&local_64);
      if (iVar3 != 0) {
        iVar3 = OpenDiskFile(this,(string *)&local_64);
        if (iVar3 != 0) {
          if (param_2 != (string *)0x0) {
            std::__cxx11::string::_M_assign(param_2);
          }
LAB_00098bb2:
          if (local_64 == local_5c) {
            return iVar3;
          }
          operator_delete(local_64);
          return iVar3;
        }
        piVar1 = __errno_location();
        if (*piVar1 == 0xd) {
          internal::LogMessage::LogMessage
                    ((LogMessage *)&local_4c,1,"google/protobuf/compiler/importer.cc",0x1b1);
          pLVar2 = (LogMessage *)
                   internal::LogMessage::operator<<
                             ((LogMessage *)&local_4c,"Read access is denied for file: ");
          pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)&local_64);
          internal::LogFinisher::operator=((LogFinisher *)&local_7c,pLVar2);
          internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
          goto LAB_00098bb2;
        }
      }
      if (local_64 != local_5c) {
        operator_delete(local_64);
      }
      iVar3 = *(int *)(this + 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(this + 8) - iVar3 >> 4) * -0x55555555));
  }
  return 0;
}
