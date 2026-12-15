// 功能：实现 td_thr_set_event：中止执行流程或报告断言失败；调用 write、FUN_000130e4、FUN_00013094、ps_pdread、FUN_00013280，使用字符串 "td_thr_set_event "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_set_event
// 地址：0x123bc
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint td_thr_set_event(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_38;
  uint uStack_34;
  int local_30;
  uint local_2c [2];

  if (DAT_00025190 != 0) {
    write(2,"td_thr_set_event\n",0x11);
  }
  local_30 = param_1[1];
  local_38 = &local_30;
  uVar1 = FUN_000130e4(*param_1,*param_1 + 0x7c,10,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_1;
  iVar4 = *(int *)(iVar2 + 0xbc);
  if (iVar4 == 0) {
    uVar1 = FUN_00013094(iVar2,iVar2 + 0xbc,0x10);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar2 = *param_1;
    iVar4 = *(int *)(iVar2 + 0xbc);
  }
  iVar4 = -(iVar4 + 7U & 0xfffffff8);
  iVar5 = (int)local_2c + iVar4 + -4;
  iVar2 = ps_pdread(*(undefined4 *)(iVar2 + 8),local_30,iVar5);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar3 = *param_1;
    *(uint **)((int)local_2c + iVar4 + -8) = local_2c;
    *(int *)((int)local_2c + iVar4 + -0xc) = iVar5;
    uVar1 = FUN_00013280(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    iVar3 = *param_1;
    uVar1 = *(uint *)(param_2 + iVar2 * 4);
    *(int *)((int)local_2c + iVar4 + -0xc) = iVar5;
    uVar1 = uVar1 | local_2c[0];
    *(uint *)((int)local_2c + iVar4 + -8) = uVar1;
    local_2c[0] = uVar1;
    uVar1 = FUN_000132e0(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    if (iVar2 == 1) goto LAB_00012456;
    iVar2 = 1;
  }
  if (uVar1 != 0x10) {
    return uVar1;
  }
  piVar6 = (int *)(param_2 + iVar2 * 4);
  while ((int *)(param_2 + 8) != piVar6) {
    iVar2 = *piVar6;
    piVar6 = piVar6 + 1;
    if (iVar2 != 0) {
      return 0xd;
    }
  }
LAB_00012456:
  if (*(int *)(*param_1 + 0xbc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(th->th_ta_p)->ta_sizeof_td_thr_events_t != 0","td_thr_set_event.c",0x47,
                  "td_thr_set_event");
  }
  iVar2 = ps_pdwrite(*(undefined4 *)(*param_1 + 8),local_30,iVar5);
  return (uint)(iVar2 != 0);
}
