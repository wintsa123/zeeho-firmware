// 功能：实现 rtnl_link_get_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_get_addr
// 地址：0x2e2d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_addr(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  return uVar1;
}
