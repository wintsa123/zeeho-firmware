// 功能：实现 nl_cache_mngr_free：清理、释放相关资源或注销对象；调用 nl_close、nl_socket_free、nl_cache_mngt_unprovide、nl_cache_free、free，使用字符串 "DBG<1>%20s:%-4u %s: Cache manager %p freed "，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_mngr_free
// 地址：0x19d8c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_mngr_free(void *param_1)

{
  int *piVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    nl_close();
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    nl_close();
    nl_socket_free(*(undefined4 *)((int)param_1 + 0x10));
  }
  if (*(int *)((int)param_1 + 4) << 0x1e < 0) {
    nl_socket_free(*(undefined4 *)((int)param_1 + 0xc));
  }
  iVar2 = *(int *)((int)param_1 + 8);
  __ptr = *(void **)((int)param_1 + 0x14);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      if (*(int *)((int)__ptr + iVar4) != 0) {
        nl_cache_mngt_unprovide();
        nl_cache_free(*(undefined4 *)(*(int *)((int)param_1 + 0x14) + iVar4));
        __ptr = *(void **)((int)param_1 + 0x14);
        iVar2 = *(int *)((int)param_1 + 8);
      }
    } while (iVar3 < iVar2);
  }
  free(__ptr);
  if (0 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<1>%20s:%-4u %s: Cache manager %p freed\n","lib/cache_mngr.c",0x27c,
            "nl_cache_mngr_free",param_1);
    *piVar1 = iVar2;
  }
  free(param_1);
  return;
}
