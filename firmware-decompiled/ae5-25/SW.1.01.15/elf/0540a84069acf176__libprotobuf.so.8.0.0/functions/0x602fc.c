// 功能：实现 FindMethodByName：查询、读取或获取所需数据；调用 google::protobuf::ServiceDescriptor::FindMethodByName、__aeabi_uidivmod、FUN_0005eeb4，操作全局量 DAT_000c1364、DAT_000c1360，根据条件分支处理，包含循环遍历。
// 名称：FindMethodByName
// 地址：0x602fc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptor::FindMethodByName(std::__cxx11::string const&) const */

undefined4 __thiscall
google::protobuf::ServiceDescriptor::FindMethodByName(ServiceDescriptor *this,string *param_1)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ServiceDescriptor *local_18;
  byte *local_14;

  local_14 = *(byte **)param_1;
  iVar6 = (int)this * 0xffff;
  uVar1 = (uint)*local_14;
  iVar7 = *(int *)(*(int *)(this + 8) + 0x48);
  if (uVar1 != 0) {
    iVar5 = 0;
    pbVar3 = local_14;
    do {
      iVar5 = iVar5 * 5 + uVar1;
      pbVar3 = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    } while (uVar1 != 0);
    iVar6 = iVar6 + iVar5;
  }
  local_18 = this;
  __aeabi_uidivmod(iVar6,*(undefined4 *)(iVar7 + 4));
  piVar2 = (int *)FUN_0005eeb4(iVar7,extraout_r1,&local_18,iVar6);
  if ((piVar2 == (int *)0x0) || (iVar6 = *piVar2, iVar6 == 0)) {
    uVar4 = DAT_000c1364;
    iVar7 = DAT_000c1360;
  }
  else {
    iVar7 = *(int *)(iVar6 + 0xc);
    uVar4 = *(undefined4 *)(iVar6 + 0x10);
  }
  if (iVar7 == 6) {
    return uVar4;
  }
  uVar4 = DAT_000c1364;
  if (DAT_000c1360 == 0) {
    uVar4 = 0;
  }
  return uVar4;
}
