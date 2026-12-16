// 功能：实现 rtnl_link_get_num_vf：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x100000、0xfffffff6、0x2b4，返回处理结果。
// 名称：rtnl_link_get_num_vf
// 地址：0x2e58c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_num_vf(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x100000) == 0) {
    uVar1 = 0xfffffff6;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x2b4);
  }
  return uVar1;
}
