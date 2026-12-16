// 功能：实现 rtnl_link_set_family：设置、写入或发送数据；调用 rtnl_link_af_ops_put、FUN_0002d008，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_set_family
// 地址：0x2e370
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_family(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x3a4);
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x1000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    if ((code *)piVar2[5] != (code *)0x0) {
      (*(code *)piVar2[5])(param_1,*(undefined4 *)(param_1 + (*piVar2 + 0xb2) * 4));
    }
    rtnl_link_af_ops_put(piVar2);
    *(undefined4 *)(param_1 + (**(int **)(param_1 + 0x3a4) + 0xb2) * 4) = 0;
  }
  uVar1 = FUN_0002d008(param_1,param_2);
  *(undefined4 *)(param_1 + 0x3a4) = uVar1;
  return;
}
