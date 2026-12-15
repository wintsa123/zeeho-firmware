// 功能：实现 nlmsg_free：中止执行流程或报告断言失败；调用 __errno_location、fprintf、__assert_fail、free，使用字符串 "DBG<4>%20s:%-4u %s: Returned message referenc…"，根据条件分支处理，读写参数对象字段。
// 名称：nlmsg_free
// 地址：0x1bcb0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_free(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (void *)0x0) {
    iVar2 = *(int *)((int)param_1 + 0x34) + -1;
    *(int *)((int)param_1 + 0x34) = iVar2;
    if (3 < nl_debug) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: Returned message reference %p, %d remaining\n","lib/msg.c"
              ,0x23b,"nlmsg_free",param_1,iVar2);
      *piVar1 = iVar3;
      iVar2 = *(int *)((int)param_1 + 0x34);
    }
    if (iVar2 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/msg.c",0x23f,"nlmsg_free");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/msg.c",0x23f,"nlmsg_free");
    }
    if (iVar2 == 0) {
      free(*(void **)((int)param_1 + 0x2c));
      if (1 < nl_debug) {
        piVar1 = __errno_location();
        iVar2 = *piVar1;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Freed\n","lib/msg.c",0x243,"nlmsg_free",param_1)
        ;
        *piVar1 = iVar2;
      }
      free(param_1);
      return;
    }
  }
  return;
}
