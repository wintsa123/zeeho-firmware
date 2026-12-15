// 功能：实现 nl_cache_subset：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_cache_alloc、__errno_location、nl_object_match_filter，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_subset
// 地址：0x182fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_cache_subset(int *param_1,void *param_2)

{
  void *param8;
  int *piVar1;
  char *param6;
  int iVar2;

  if (param_2 == (void *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x131,"nl_cache_subset");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x131,"nl_cache_subset");
  }
  param8 = (void *)nl_cache_alloc(param_1[8]);
  if (param8 != (void *)0x0) {
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      if ((undefined4 *)param_1[8] == (undefined4 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = *(char **)param_1[8];
      }
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Filling subset of cache %p <%s> with filter %p into %p\n",
              "lib/cache.c",0x137,"nl_cache_subset",param_1,param6,param_2,param8);
      *piVar1 = iVar2;
    }
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      iVar2 = nl_object_match_filter(piVar1 + -3,param_2);
      if (iVar2 != 0) {
        nl_cache_add(param8,piVar1 + -3);
      }
    }
  }
  return param8;
}
