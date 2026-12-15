// 功能：实现 rtnl_route_alloc_cache：初始化、分配或创建对象并建立所需关联；调用 nl_cache_alloc、nl_cache_refill、free，操作全局量 DAT_00072820，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_route_alloc_cache
// 地址：0x483f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_route_alloc_cache(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)nl_cache_alloc(&DAT_00072820);
  if (__ptr == (void *)0x0) {
    iVar1 = -5;
  }
  else {
    *(undefined4 *)((int)__ptr + 0xc) = param_2;
    *(undefined4 *)((int)__ptr + 0x10) = param_3;
    if ((param_1 == 0) || (iVar1 = nl_cache_refill(param_1,__ptr), -1 < iVar1)) {
      iVar1 = 0;
      *param_4 = __ptr;
    }
    else {
      free(__ptr);
    }
  }
  return iVar1;
}
