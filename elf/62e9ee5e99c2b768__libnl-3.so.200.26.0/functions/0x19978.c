// 功能：实现 nl_cache_mngr_add：设置、写入或发送数据；调用 nl_cache_ops_lookup_safe、nl_cache_alloc、nl_cache_ops_put、nl_cache_mngr_add_cache、nl_cache_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_cache_mngr_add
// 地址：0x19978
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngr_add(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = nl_cache_ops_lookup_safe(param_2);
  if (iVar1 == 0) {
    iVar1 = -0x18;
  }
  else {
    iVar2 = nl_cache_alloc();
    nl_cache_ops_put(iVar1);
    if (iVar2 == 0) {
      iVar1 = -5;
    }
    else {
      iVar1 = nl_cache_mngr_add_cache(param_1,iVar2,param_3,param_4,uVar3);
      if (iVar1 < 0) {
        nl_cache_free(iVar2);
        return iVar1;
      }
      iVar1 = 0;
      if (param_5 != (int *)0x0) {
        iVar1 = 0;
        *param_5 = iVar2;
      }
    }
  }
  return iVar1;
}
