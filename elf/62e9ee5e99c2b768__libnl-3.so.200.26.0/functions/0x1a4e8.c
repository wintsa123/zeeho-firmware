// 功能：实现 nl_cache_mngt_require_safe：处理相关业务逻辑；调用 nl_cache_mngt_require、nl_cache_get，根据条件分支处理，返回处理结果。
// 名称：nl_cache_mngt_require_safe
// 地址：0x1a4e8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngt_require_safe(void)

{
  int iVar1;

  iVar1 = nl_cache_mngt_require();
  if (iVar1 != 0) {
    nl_cache_get();
  }
  return iVar1;
}
