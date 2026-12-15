// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，操作全局量 DAT_00171980、DAT_001719b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d879c
// 地址：0xd879c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d879c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_60;
  undefined1 auStack_54 [4];
  int local_50;
  int local_48;
  undefined1 auStack_34 [4];
  int local_30;
  int local_20;
  int local_1c;

  iVar1 = nlmsg_hdr();
  uVar2 = nlmsg_data();
  if ((uint)*(ushort *)(iVar1 + 4) == *(uint *)(*param_2 + 0x44)) {
    uVar3 = genlmsg_attrdata(uVar2,0);
    uVar2 = genlmsg_attrlen(uVar2,0);
    iVar1 = nla_parse(auStack_34,8,uVar3,uVar2,&DAT_00171980);
    if (((-1 < iVar1) && (local_30 != 0)) && (iVar1 = nla_get_u32(), iVar1 == param_2[2])) {
      if (*(byte *)(param_2 + 3) < 4) {
        if (local_20 != 0) {
          uVar2 = nla_data();
          local_6c = nla_len(local_20);
          while (iVar1 = nla_ok(uVar2,local_6c), iVar1 != 0) {
            iVar1 = nla_parse_nested(auStack_54,7,uVar2,&DAT_001719b6);
            if (((-1 < iVar1) && (local_50 != 0)) &&
               (uVar4 = nla_get_u8(), *(byte *)(param_2 + 3) == uVar4)) goto LAB_000d8832;
            uVar2 = nla_next(uVar2,&local_6c);
          }
        }
      }
      else if ((param_2[5] != -1 || param_2[4] != -1) && (local_1c != 0)) {
        uVar2 = nla_data();
        local_70 = nla_len(local_1c);
        while( true ) {
          iVar1 = nla_ok(uVar2,local_70);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = nla_parse_nested(&local_6c,5,uVar2,&DAT_001719e6);
          if (iVar1 < 0) {
            return 0;
          }
          if ((local_68 != 0) && (lVar6 = nla_get_u64(), lVar6 == *(longlong *)(param_2 + 4)))
          break;
          uVar2 = nla_next(uVar2,&local_70);
        }
        if (local_60 != 0) {
          uVar2 = nla_data();
          local_70 = nla_len(local_60);
          while( true ) {
            iVar1 = nla_ok(uVar2,local_70);
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = nla_parse_nested(auStack_54,7,uVar2,&DAT_001719b6);
            if (((-1 < iVar1) && (local_50 != 0)) &&
               (uVar4 = nla_get_u8(), *(byte *)((int)param_2 + 0xd) == uVar4)) break;
            uVar2 = nla_next(uVar2,&local_70);
          }
LAB_000d8832:
          if (local_48 == 0) {
            return 0;
          }
          puVar5 = (undefined4 *)param_2[1];
          uVar2 = nla_get_u32();
          *puVar5 = uVar2;
          return 0;
        }
      }
    }
  }
  return 0;
}
