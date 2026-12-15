// 功能：实现 rtnl_link_ipvti_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl_link_alloc、rtnl_link_set_type、rtnl_link_put，操作全局量 DAT_00055268，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_ipvti_alloc
// 地址：0x36c90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_ipvti_alloc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = rtnl_link_alloc();
  iVar3 = iVar1;
  if ((iVar1 != 0) && (iVar2 = rtnl_link_set_type(iVar1,&DAT_00055268), iVar2 < 0)) {
    iVar3 = 0;
    rtnl_link_put(iVar1);
  }
  return iVar3;
}
