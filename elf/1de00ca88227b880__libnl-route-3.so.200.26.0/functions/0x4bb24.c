// 功能：实现 rtnl_tc_get_chain：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0xfffffff2，返回处理结果。
// 名称：rtnl_tc_get_chain
// 地址：0x4bb24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_get_chain(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x4000) == 0) {
    uVar1 = 0xfffffff2;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0xcc);
  }
  return uVar1;
}
