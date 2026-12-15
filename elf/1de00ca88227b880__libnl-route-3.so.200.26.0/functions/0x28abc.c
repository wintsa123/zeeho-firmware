// 功能：实现 rtnl_addr_get_link：查询、读取或获取所需数据；调用 nl_object_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_addr_get_link
// 地址：0x28abc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_get_link(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    nl_object_get();
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  return uVar1;
}
