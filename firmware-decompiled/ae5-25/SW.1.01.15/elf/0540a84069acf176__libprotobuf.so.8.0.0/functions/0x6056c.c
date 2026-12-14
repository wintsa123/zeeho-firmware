// 功能：实现 FindExtensionByName：查询、读取或获取所需数据；调用 google::protobuf::FileDescriptor::FindExtensionByName、__aeabi_uidivmod、FUN_0005eeb4，操作全局量 DAT_000c1364、DAT_000c1360，根据条件分支处理，包含循环遍历。
// 名称：FindExtensionByName
// 地址：0x6056c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptor::FindExtensionByName(std::__cxx11::string const&) const */

int __thiscall
google::protobuf::FileDescriptor::FindExtensionByName(FileDescriptor *this,string *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  FileDescriptor *local_18;
  byte *local_14;

  local_14 = *(byte **)param_1;
  iVar5 = (int)this * 0xffff;
  iVar6 = *(int *)(this + 0x48);
  uVar2 = (uint)*local_14;
  if (uVar2 != 0) {
    iVar3 = 0;
    pbVar4 = local_14;
    do {
      iVar3 = iVar3 * 5 + uVar2;
      pbVar4 = pbVar4 + 1;
      uVar2 = (uint)*pbVar4;
    } while (uVar2 != 0);
    iVar5 = iVar5 + iVar3;
  }
  local_18 = this;
  __aeabi_uidivmod(iVar5,*(undefined4 *)(iVar6 + 4));
  piVar1 = (int *)FUN_0005eeb4(iVar6,extraout_r1,&local_18,iVar5);
  if ((piVar1 == (int *)0x0) || (iVar5 = *piVar1, iVar5 == 0)) {
    iVar5 = DAT_000c1364;
    iVar6 = DAT_000c1360;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0xc);
    iVar5 = *(int *)(iVar5 + 0x10);
  }
  if ((iVar6 != 2) && (iVar5 = DAT_000c1364, DAT_000c1360 == 0)) {
    return 0;
  }
  if (*(char *)(iVar5 + 0x20) == '\0') {
    return 0;
  }
  return iVar5;
}
