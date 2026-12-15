// 功能：实现 rtnl_class_hfsc_set_rsc：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072478，根据条件分支处理，返回处理结果。
// 名称：rtnl_class_hfsc_set_rsc
// 地址：0x44c80
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_hfsc_set_rsc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];

  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_00072478,local_14);
  if (puVar1 != (undefined4 *)0x0) {
    local_14[0] = 0;
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar1[9] = puVar1[9] | 1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
  }
  return local_14[0];
}
