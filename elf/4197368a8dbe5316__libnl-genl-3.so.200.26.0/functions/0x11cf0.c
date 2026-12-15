// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genl_family_alloc、genl_family_put、nla_get_u16、genl_family_set_id、nla_get_string，操作全局量 LAB_00011e0e、DAT_00024184，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011cf0
// 地址：0x11cf0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00011cf0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;

  iVar2 = genl_family_alloc();
  if (iVar2 == 0) {
    iVar5 = -5;
  }
  else {
    if ((*(int *)(*(int *)(param_3 + 0x10) + 8) == 0) ||
       (*(int *)(*(int *)(param_3 + 0x10) + 4) == 0)) {
LAB_00011e0e:
      genl_family_put(iVar2);
      return -0xe;
    }
    *(uint *)(iVar2 + 0x14) = (uint)*(ushort *)(*(int *)(param_3 + 4) + 4);
    uVar3 = nla_get_u16();
    genl_family_set_id(iVar2,uVar3);
    uVar3 = nla_get_string(*(undefined4 *)(*(int *)(param_3 + 0x10) + 8));
    genl_family_set_name(iVar2,uVar3);
    iVar5 = *(int *)(param_3 + 0x10);
    if (*(int *)(iVar5 + 0xc) != 0) {
      uVar1 = nla_get_u32();
      genl_family_set_version(iVar2,uVar1);
      iVar5 = *(int *)(param_3 + 0x10);
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      uVar3 = nla_get_u32();
      genl_family_set_hdrsize(iVar2,uVar3);
      iVar5 = *(int *)(param_3 + 0x10);
    }
    if (*(int *)(iVar5 + 0x14) != 0) {
      uVar3 = nla_get_u32();
      genl_family_set_maxattr(iVar2,uVar3);
      iVar5 = *(int *)(param_3 + 0x10);
    }
    iVar6 = *(int *)(iVar5 + 0x18);
    if (iVar6 != 0) {
      uVar3 = nla_data(iVar6);
      local_30 = nla_len(iVar6);
      while (iVar5 = nla_ok(uVar3,local_30), iVar5 != 0) {
        iVar5 = nla_parse_nested(auStack_2c,2,uVar3,&DAT_00024184);
        if (iVar5 < 0) goto LAB_00011e00;
        if (local_28 == 0) goto LAB_00011e0e;
        uVar7 = nla_get_u32();
        uVar4 = 0;
        if (local_24 != 0) {
          uVar4 = nla_get_u32(local_24,(int)((ulonglong)uVar7 >> 0x20),local_24);
        }
        iVar5 = genl_family_add_op(iVar2,(int)uVar7,uVar4);
        if (iVar5 < 0) goto LAB_00011e00;
        uVar3 = nla_next(uVar3,&local_30);
      }
      iVar5 = *(int *)(param_3 + 0x10);
    }
    if ((*(int *)(iVar5 + 0x1c) == 0) || (iVar5 = FUN_00011c24(iVar2), -1 < iVar5)) {
      iVar5 = (*(code *)*param_4)(iVar2,param_4);
    }
  }
LAB_00011e00:
  genl_family_put(iVar2);
  return iVar5;
}
