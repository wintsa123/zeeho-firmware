// 功能：实现 rtnl_qdisc_mqprio_set_priomap：设置、写入或发送数据；调用 rtnl_tc_data、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtnl_qdisc_mqprio_set_priomap
// 地址：0x45bb0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_priomap(undefined4 param_1,void *param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;

  pbVar1 = (byte *)rtnl_tc_data();
  if (pbVar1 == (byte *)0x0) {
    uVar2 = 0xfffffffb;
  }
  else if (*(int *)(pbVar1 + 0x158) << 0x1f < 0) {
    if (0x10 < param_3) {
      return 0xfffffff8;
    }
    pbVar3 = (byte *)((int)param_2 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar1 < *pbVar3) {
        return 0xfffffff8;
      }
    } while (pbVar3 != (byte *)((int)param_2 + 0xf));
    memcpy(pbVar1 + 1,param_2,param_3);
    uVar2 = 0;
    *(uint *)(pbVar1 + 0x158) = *(uint *)(pbVar1 + 0x158) | 2;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
