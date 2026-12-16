// 功能：实现 rtnl_tc_msg_build：处理相关业务逻辑；调用 nlmsg_alloc_simple、nlmsg_append、nla_put、rtnl_tc_get_ops、rtnl_tc_data，使用字符串 "cgroup"，并访问全局量 LAB_0004c108，根据条件分支处理。
// 名称：rtnl_tc_msg_build
// 地址：0x4c014
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_tc_msg_build(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_30 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x30);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_34 = 0;
  iVar1 = nlmsg_alloc_simple(param_2,param_3);
  if (iVar1 == 0) {
    return -5;
  }
  iVar2 = nlmsg_append(iVar1,&local_34,0x14,4);
  if (iVar2 < 0) {
    iVar2 = -9;
    goto LAB_0004c108;
  }
  uVar6 = *(uint *)(param_1 + 0x20);
  if ((uVar6 & 8) == 0) {
LAB_0004c062:
    if ((uVar6 & 0x4000) != 0) {
      local_38 = *(undefined4 *)(param_1 + 0xcc);
      iVar2 = nla_put(iVar1,0xb,4,&local_38);
      if (iVar2 < 0) goto LAB_0004c0fe;
    }
    iVar2 = rtnl_tc_get_ops(param_1);
    if ((iVar2 == 0) || ((*(int *)(iVar2 + 0x18) == 0 && (*(int *)(iVar2 + 0x1c) == 0)))) {
LAB_0004c0d0:
      *param_4 = iVar1;
      return 0;
    }
    uVar3 = rtnl_tc_data(param_1);
    if (*(int *)(iVar2 + 0x18) == 0) {
      iVar2 = (**(code **)(iVar2 + 0x1c))(param_1,uVar3,iVar1);
      if (-1 < iVar2) goto LAB_0004c0d0;
      goto LAB_0004c108;
    }
    iVar4 = nla_nest_start(iVar1,2);
    if (iVar4 != 0) {
      iVar2 = (**(code **)(iVar2 + 0x18))(param_1,uVar3,iVar1);
      if (-1 < iVar2) {
        iVar2 = strcmp("cgroup",(char *)(param_1 + 0x4c));
        if (iVar2 == 0) {
          nla_nest_end_keep_empty(iVar1,iVar4);
        }
        else {
          nla_nest_end(iVar1);
        }
        goto LAB_0004c0d0;
      }
      goto LAB_0004c108;
    }
  }
  else {
    sVar5 = strlen((char *)(param_1 + 0x4c));
    iVar2 = nla_put(iVar1,1,sVar5 + 1,(char *)(param_1 + 0x4c));
    if (-1 < iVar2) {
      uVar6 = *(uint *)(param_1 + 0x20);
      goto LAB_0004c062;
    }
  }
LAB_0004c0fe:
  iVar2 = -5;
LAB_0004c108:
  nlmsg_free(iVar1);
  return iVar2;
}
