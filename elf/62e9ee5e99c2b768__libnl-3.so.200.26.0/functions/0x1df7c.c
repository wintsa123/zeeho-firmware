// 功能：内部函数：中止执行流程或报告断言失败；调用 pthread_rwlock_wrlock、fprintf、__assert_fail、pthread_rwlock_unlock，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：FUN_0001df7c
// 地址：0x1df7c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001df7c(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_1 + -4);
  iVar4 = 0;
  while (piVar3 = piVar3 + 1, *piVar3 == 0) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x20) {
      return;
    }
  }
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0003540c);
  puVar2 = (uint *)(&DAT_0003542c + iVar4 * 2);
  puVar1 = (uint *)(iVar4 * 4 + param_1);
  do {
    puVar2 = puVar2 + 1;
    if ((*puVar1 & ~*puVar2) != 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x95,
              "_nl_socket_used_ports_release_all");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/socket.c",0x95,"_nl_socket_used_ports_release_all");
    }
    iVar4 = iVar4 + 1;
    *puVar2 = *puVar2 & ~*puVar1;
    puVar1 = puVar1 + 1;
  } while (iVar4 != 0x20);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0003540c);
  return;
}
