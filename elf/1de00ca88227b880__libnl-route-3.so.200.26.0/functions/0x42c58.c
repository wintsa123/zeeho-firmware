// 功能：实现 rtnl_route_nh_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。
// 名称：rtnl_route_nh_alloc
// 地址：0x42c58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_alloc(void)

{
  void *pvVar1;

  pvVar1 = calloc(1,0x28);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0x10) = (int)pvVar1 + 0x10;
    *(int *)((int)pvVar1 + 0x14) = (int)pvVar1 + 0x10;
  }
  return;
}
