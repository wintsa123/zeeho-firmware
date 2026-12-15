// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nlmsg_hdr、genlmsg_parse、nla_get_u16、genl_family_set_id、FUN_00011c24，操作全局量 DAT_00024198，根据条件分支处理，返回处理结果。
// 名称：FUN_00011e48
// 地址：0x11e48
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e48(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_14;

  uVar1 = nlmsg_hdr();
  iVar2 = genlmsg_parse(uVar1,0,auStack_30,7,&DAT_00024198);
  if (iVar2 == 0) {
    if (local_2c != 0) {
      uVar1 = nla_get_u16();
      genl_family_set_id(param_2,uVar1);
    }
    if ((local_14 == 0) || (iVar2 = FUN_00011c24(param_2), -1 < iVar2)) {
      return 2;
    }
  }
  return 1;
}
