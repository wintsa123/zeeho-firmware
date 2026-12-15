// 功能：实现 nl_cache_mngt_register：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、pthread_rwlock_wrlock、FUN_00019f9c、pthread_rwlock_unlock，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_000353e4，根据条件分支处理。
// 名称：nl_cache_mngt_register
// 地址：0x1a170
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_mngt_register(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if ((*param_1 == 0) || (iVar3 = param_1[0x13], iVar3 == 0)) {
    uVar2 = 0xfffffff9;
  }
  else {
    if ((*(int *)(iVar3 + 0x2c) != 0) && (*(int *)(iVar3 + 0x24) == 0)) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngt.c",0x103,
              "nl_cache_mngt_register");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/cache_mngt.c",0x103,"nl_cache_mngt_register");
    }
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
    iVar3 = FUN_00019f9c(*param_1);
    if (iVar3 == 0) {
      param_1[5] = 0;
      piVar1 = param_1;
      param_1[0x14] = (int)DAT_000353e0;
      DAT_000353e0 = piVar1;
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
      uVar2 = 0;
      if (0 < nl_debug) {
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        fprintf(stderr,"DBG<1>%20s:%-4u %s: Registered cache operations %s\n","lib/cache_mngt.c",
                0x110,"nl_cache_mngt_register",(char *)*param_1);
        *piVar1 = iVar3;
      }
    }
    else {
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
      uVar2 = 0xfffffffa;
    }
  }
  return uVar2;
}
