// 功能：实现 rtnl_link_alloc_cache_flags：初始化、分配或创建对象并建立所需关联；调用 nl_cache_alloc、nl_cache_set_flags、nl_cache_refill、nl_cache_free，操作全局量 DAT_00071114，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_alloc_cache_flags
// 地址：0x2d778
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_alloc_cache_flags(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = nl_cache_alloc(&DAT_00071114);
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    if (param_4 != 0) {
      nl_cache_set_flags(iVar1,param_4);
    }
    if ((param_1 == 0) || (iVar2 = nl_cache_refill(param_1,iVar1), -1 < iVar2)) {
      iVar2 = 0;
      *param_3 = iVar1;
    }
    else {
      nl_cache_free(iVar1);
    }
  }
  return iVar2;
}
