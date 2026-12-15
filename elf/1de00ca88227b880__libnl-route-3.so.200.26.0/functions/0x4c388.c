// 功能：实现 rtnl_tc_clone：复制、移动或整理数据；调用 nl_object_get、nl_data_clone、rtnl_tc_get_ops、rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_tc_clone
// 地址：0x4c388
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_clone(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_2 + 0xc0) != 0) {
    nl_object_get();
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar1 = *(int *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffebf;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (iVar1 != 0) {
    iVar1 = nl_data_clone();
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_2 + 0xb8) != 0) {
    iVar1 = nl_data_clone();
    *(int *)(param_1 + 0xb8) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x100;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_2 + 0xbc) != 0) {
    iVar1 = nl_data_clone();
    *(int *)(param_1 + 0xbc) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  iVar1 = rtnl_tc_get_ops(param_2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    iVar2 = rtnl_tc_data(param_1);
    iVar3 = rtnl_tc_data(param_2);
    if (iVar2 != 0) {
      if (iVar3 == 0) {
        return 0xfffffffb;
      }
                    /* WARNING: Could not recover jumptable at 0x0004c422. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(iVar1 + 0x28))(iVar2,iVar3);
      return uVar4;
    }
  }
  return 0;
}
