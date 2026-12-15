// 功能：实现 rtnl_u32_add_action：设置、写入或发送数据；调用 rtnl_tc_data、rtnl_act_append、rtnl_act_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_add_action
// 地址：0x2c56c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_u32_add_action(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = rtnl_tc_data();
    if (iVar1 == 0) {
      iVar1 = -5;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x34) | 0x40;
      *(uint *)(iVar1 + 0x34) = uVar2;
      iVar1 = rtnl_act_append(iVar1 + 0x1c,param_2,uVar2,iVar1,param_4);
      if (iVar1 == 0) {
        rtnl_act_get(param_2);
        return 0;
      }
    }
  }
  return iVar1;
}
