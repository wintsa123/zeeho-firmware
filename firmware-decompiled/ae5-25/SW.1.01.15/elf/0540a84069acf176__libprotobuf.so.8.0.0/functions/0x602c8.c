// 功能：实现 FindValueByNumber：查询、读取或获取所需数据；调用 google::protobuf::EnumDescriptor::FindValueByNumber、__aeabi_uidivmod、FUN_0005edac，根据条件分支处理，返回处理结果。
// 名称：FindValueByNumber
// 地址：0x602c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptor::FindValueByNumber(int) const */

undefined4 __thiscall
google::protobuf::EnumDescriptor::FindValueByNumber(EnumDescriptor *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  EnumDescriptor *local_18;
  int local_14;

  iVar4 = *(int *)(*(int *)(this + 8) + 0x48);
  iVar3 = (int)this * 0xffff + param_1;
  local_18 = this;
  local_14 = param_1;
  __aeabi_uidivmod(iVar3,*(undefined4 *)(iVar4 + 0x74));
  piVar1 = (int *)FUN_0005edac(iVar4 + 0x70,extraout_r1,&local_18,iVar3);
  uVar2 = 0;
  if ((piVar1 != (int *)0x0) && (uVar2 = 0, *piVar1 != 0)) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xc);
  }
  return uVar2;
}
