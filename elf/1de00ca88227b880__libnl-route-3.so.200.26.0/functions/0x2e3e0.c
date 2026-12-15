// 功能：实现 rtnl_link_get_arptype：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2000、0xffff，返回处理结果。
// 名称：rtnl_link_get_arptype
// 地址：0x2e3e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_arptype(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x2000) == 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  return uVar1;
}
