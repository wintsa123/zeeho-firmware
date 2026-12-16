// 功能：实现 rtnl_act_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_act_next
// 地址：0x27150
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_act_next(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  return uVar1;
}
