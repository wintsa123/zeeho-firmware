// 功能：实现 nl_cache_alloc_and_fill：初始化、分配或创建对象并建立所需关联；调用 nl_cache_alloc、nl_cache_refill、nl_cache_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_cache_alloc_and_fill
// 地址：0x18a38
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_alloc_and_fill(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = nl_cache_alloc();
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else if ((param_2 == 0) || (iVar2 = nl_cache_refill(param_2,iVar1), -1 < iVar2)) {
    iVar2 = 0;
    *param_3 = iVar1;
  }
  else {
    nl_cache_free(iVar1);
  }
  return iVar2;
}
