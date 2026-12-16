// 功能：实现 nl_cache_foreach_filter：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_object_get、nl_object_put、nl_object_match_filter，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 LAB_000193fa，根据条件分支处理。
// 名称：nl_cache_foreach_filter
// 地址：0x193a4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_foreach_filter(int *param_1,void *param_2,code *param_3,undefined4 param_4)

{
  int *piVar1;
  uint param7;
  int *piVar2;
  int iVar3;
  void *param5;

  if (param_1[8] == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x509,"nl_cache_foreach_filter");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x509,"nl_cache_foreach_filter");
  }
  piVar2 = (undefined4 *)*param_1;
  piVar1 = *(int **)*param_1;
  do {
    if (param_1 == piVar2) {
      return;
    }
    param5 = piVar2 + -3;
    if (param_2 == (void *)0x0) {
LAB_000193fa:
      nl_object_get(param5);
      (*param_3)(param5,param_4);
      nl_object_put(param5);
    }
    else {
      param7 = nl_object_match_filter(param5,param_2);
      if (2 < nl_debug) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        fprintf(stderr,"DBG<3>%20s:%-4u %s: %p<->%p object difference: %x\n","lib/cache.c",0x50f,
                "nl_cache_foreach_filter",param5,param_2,param7);
        *piVar2 = iVar3;
      }
      if (param7 != 0) goto LAB_000193fa;
    }
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  } while( true );
}
