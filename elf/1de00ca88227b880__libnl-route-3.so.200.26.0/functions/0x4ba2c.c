// 功能：实现 rtnl_tc_get_mtu：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400、0x200、0x5dc，返回处理结果。
// 名称：rtnl_tc_get_mtu
// 地址：0x4ba2c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_get_mtu(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x400) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 0x200) == 0) {
      uVar1 = 0x5dc;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x4c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  return uVar1;
}
