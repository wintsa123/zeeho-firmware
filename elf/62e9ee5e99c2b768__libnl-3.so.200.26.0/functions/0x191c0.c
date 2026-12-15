// 功能：实现 nl_cache_dump_filter：中止执行流程或报告断言失败；调用 __errno_location、fprintf、__assert_fail、memset、nl_object_match_filter，使用字符串 "unknown"，并访问全局量 LAB_00019234，根据条件分支处理。
// 名称：nl_cache_dump_filter
// 地址：0x191c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_dump_filter(int *param_1,uint *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *param6;
  void *param5;
  uint uVar4;

  if (param_2 == (uint *)0x0) {
    if (nl_debug < 2) {
      uVar4 = 1;
      goto LAB_00019234;
    }
    uVar4 = 1;
LAB_000191ee:
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    if ((undefined4 *)param_1[8] == (undefined4 *)0x0) {
      param6 = "unknown";
    }
    else {
      param6 = *(char **)param_1[8];
    }
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Dumping cache %p <%s> with filter %p\n","lib/cache.c",0x4c9,
            "nl_cache_dump_filter",param_1,param6,param_3);
    *piVar1 = iVar3;
  }
  else {
    uVar4 = *param_2;
    if (1 < nl_debug) goto LAB_000191ee;
  }
  if (2 < uVar4) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x4cd,"nl_cache_dump_filter");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x4cd,"nl_cache_dump_filter");
  }
LAB_00019234:
  if (param_1[8] == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x4d0,"nl_cache_dump_filter");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x4d0,"nl_cache_dump_filter");
  }
  if (*(int *)(*(int *)(param_1[8] + 0x4c) + (uVar4 + 6) * 4) != 0) {
    if ((param_2 != (uint *)0x0) && ((void *)param_2[8] != (void *)0x0)) {
      memset((void *)param_2[8],0,param_2[9]);
    }
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      param5 = piVar1 + -3;
      if ((param_3 == (void *)0x0) || (iVar3 = nl_object_match_filter(param5,param_3), iVar3 != 0))
      {
        if (3 < nl_debug) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          fprintf(stderr,"DBG<4>%20s:%-4u %s: Dumping object %p...\n","lib/cache.c",0x4dd,
                  "nl_cache_dump_filter",param5);
          *piVar2 = iVar3;
        }
        FUN_0001fb14(param5,param_2);
      }
    }
  }
  return;
}
