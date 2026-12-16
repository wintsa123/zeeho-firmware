// 功能：实现 nl_cache_free：清理、释放相关资源或注销对象；调用 __errno_location、fprintf、nl_cache_clear、nl_hash_table_free、free，使用字符串 "unknown"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_free
// 地址：0x18624
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_free(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (void *)0x0) {
    iVar3 = *(int *)((int)param_1 + 0x14) + -1;
    *(int *)((int)param_1 + 0x14) = iVar3;
    if (2 < nl_debug) {
      piVar1 = __errno_location();
      iVar4 = *piVar1;
      if (*(undefined4 **)((int)param_1 + 0x20) == (undefined4 *)0x0) {
        pcVar2 = "unknown";
      }
      else {
        pcVar2 = (char *)**(undefined4 **)((int)param_1 + 0x20);
      }
      fprintf(stderr,"DBG<3>%20s:%-4u %s: Decremented cache %p <%s> reference count, %d remaining\n"
              ,"lib/cache.c",0x1a0,"nl_cache_free",param_1,pcVar2,iVar3);
      *piVar1 = iVar4;
      iVar3 = *(int *)((int)param_1 + 0x14);
    }
    if (iVar3 < 1) {
      nl_cache_clear(param_1);
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        nl_hash_table_free();
      }
      if (1 < nl_debug) {
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        if (*(undefined4 **)((int)param_1 + 0x20) == (undefined4 *)0x0) {
          pcVar2 = "unknown";
        }
        else {
          pcVar2 = (char *)**(undefined4 **)((int)param_1 + 0x20);
        }
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Freeing cache %p <%s>...\n","lib/cache.c",0x180,
                "__nl_cache_free",param_1,pcVar2);
        *piVar1 = iVar3;
      }
      free(param_1);
      return;
    }
  }
  return;
}
