// 功能：实现 rtnl_act_parse：解析输入并执行相应处理流程；调用 nla_data、nla_len、nla_parse、rtnl_act_alloc、rtnl_act_put，操作全局量 LAB_000274e0、LAB_000274cc，根据条件分支处理，包含循环遍历。
// 名称：rtnl_act_parse
// 地址：0x273f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_act_parse(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_e4 [4];
  int local_e0;
  int local_dc;
  undefined1 auStack_c4 [28];
  int iStack_a8;
  int local_a4 [33];

  uVar1 = nla_data(param_2);
  iVar2 = nla_len(param_2);
  iVar2 = nla_parse(local_a4,0x20,uVar1,iVar2 + 3U & 0xfffffffc,0);
  if (-1 < iVar2) {
    piVar6 = &iStack_a8;
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        uVar7 = rtnl_act_alloc();
        uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar2 = (int)uVar7;
        if (iVar2 == 0) {
LAB_000274e0:
          rtnl_act_put(iVar2,uVar1);
          rtnl_act_put_all(param_1);
          return -5;
        }
        uVar1 = nla_data(*piVar6);
        uVar3 = nla_len(*piVar6);
        iVar4 = nla_parse(auStack_e4,7,uVar1,uVar3,0);
        if (iVar4 < 0) {
LAB_000274cc:
          rtnl_act_put(iVar2);
          rtnl_act_put_all(param_1);
          return iVar4;
        }
        if (local_e0 == 0) {
          iVar4 = -0xe;
          goto LAB_000274cc;
        }
        nla_strlcpy(auStack_c4,local_e0,0x20);
        rtnl_tc_set_kind(iVar2,auStack_c4);
        if (local_dc != 0) {
          uVar7 = nl_data_alloc_attr();
          uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
          *(int *)(iVar2 + 0x6c) = (int)uVar7;
          if ((int)uVar7 == 0) goto LAB_000274e0;
          *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x40;
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
        }
        iVar4 = rtnl_tc_get_ops(iVar2);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x20) != 0)) {
          iVar5 = rtnl_tc_data(iVar2);
          uVar1 = 0;
          if (iVar5 == 0) goto LAB_000274e0;
          iVar4 = (**(code **)(iVar4 + 0x20))(iVar2);
          if (iVar4 < 0) goto LAB_000274cc;
        }
        iVar4 = rtnl_act_append(param_1,iVar2);
        if (iVar4 < 0) goto LAB_000274cc;
      }
    } while (piVar6 != local_a4 + 0x1f);
    iVar2 = 0;
  }
  return iVar2;
}
