// 功能：实现 rtnl_act_put_all：设置、写入或发送数据；调用 rtnl_act_put，包含循环遍历，读写参数对象字段。
// 名称：rtnl_act_put_all
// 地址：0x273d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_act_put_all(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xd0);
    rtnl_act_put(iVar1);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  return;
}
