// 功能：实现 nl_cache_mngt_unregister：清理、释放相关资源或注销对象；调用 pthread_rwlock_wrlock、__errno_location、fprintf、pthread_rwlock_unlock，使用字符串 "DBG<1>%20s:%-4u %s: Unregistered cache operat…"，并访问全局量 DAT_000353e0，根据条件分支处理。
// 名称：nl_cache_mngt_unregister
// 地址：0x1a268
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_mngt_unregister(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = &DAT_000353e0;
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  if (param_1[5] == 0) {
    if (DAT_000353e0 == (undefined4 *)0x0) {
LAB_0001a29a:
      uVar3 = 0xffffffe8;
    }
    else {
      puVar2 = DAT_000353e0;
      if (param_1 != DAT_000353e0) {
        do {
          puVar5 = puVar2;
          puVar2 = (undefined4 *)puVar5[0x14];
          if (puVar2 == (undefined4 *)0x0) goto LAB_0001a29a;
        } while (param_1 != puVar2);
        puVar5 = puVar5 + 0x14;
      }
      if (0 < nl_debug) {
        piVar1 = __errno_location();
        iVar4 = *piVar1;
        fprintf(stderr,"DBG<1>%20s:%-4u %s: Unregistered cache operations %s\n","lib/cache_mngt.c",
                0x135,"nl_cache_mngt_unregister",(char *)*param_1);
        *piVar1 = iVar4;
      }
      uVar3 = 0;
      *puVar5 = puVar2[0x14];
    }
  }
  else {
    uVar3 = 0xffffffe7;
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return uVar3;
}
