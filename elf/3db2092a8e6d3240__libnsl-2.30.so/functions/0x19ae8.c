// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __pthread_mutex_lock、coprocessor_movefromRt、__rpc_thread_svc_max_pollfd、__rpc_thread_svc_pollfd、__poll，使用字符串 "NIS+: callback timed out"，并访问全局量 DAT_0002e6d0，根据条件分支处理。
// 名称：FUN_00019ae8
// 地址：0x19ae8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019ae8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  pollfd *ppVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  pollfd **pppVar5;
  int iVar6;
  pollfd *ppVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pollfd apStack_58 [2];
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_34;
  int local_30;
  undefined4 local_2c;

  local_40 = param_1;
  __pthread_mutex_lock(&DAT_0002e6d0);
  local_30 = 0x19;
  local_3c = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44 = &DAT_0002e6cc;
  local_2c = 0;
  DAT_0002e6cc = param_3;
  piVar4 = __rpc_thread_svc_max_pollfd();
LAB_00019b2a:
  do {
    iVar8 = *piVar4;
    ppVar1 = apStack_58 + (2 - iVar8);
    if (iVar8 == 0) {
      pppVar5 = __rpc_thread_svc_pollfd();
      if (*pppVar5 == (pollfd *)0x0) {
LAB_00019bc4:
        uVar9 = 0x1f;
        goto LAB_00019bc6;
      }
    }
    else if (0 < iVar8) {
      pppVar5 = __rpc_thread_svc_pollfd();
      iVar6 = 0;
      ppVar7 = *pppVar5;
      do {
        ppVar1[iVar6].fd = ppVar7[iVar6].fd;
        apStack_58[iVar6 + (2 - iVar8)].events = ppVar7[iVar6].events;
        apStack_58[(iVar6 + 2) - iVar8].revents = 0;
        iVar6 = iVar6 + 1;
      } while (iVar8 != iVar6);
    }
    iVar6 = iVar8;
    while (iVar6 = __poll(ppVar1,iVar6,25000), uVar9 = local_2c, iVar6 == -1) {
      if (*local_3c != 4) goto LAB_00019bc4;
      iVar6 = *piVar4;
    }
    if (iVar6 == 0) {
      iVar11 = *local_40;
      puVar10 = *(undefined4 **)(iVar11 + 4);
      local_34 = iVar6;
      apStack_58[1 - iVar8].fd = local_30;
      uVar3 = local_2c;
      local_2c._0_2_ = (undefined2)uVar9;
      local_2c._2_2_ = SUB42(uVar9,2);
      uVar2 = local_2c._2_2_;
      apStack_58[1 - iVar8].events = (undefined2)local_2c;
      local_2c = uVar3;
      apStack_58[1 - iVar8].revents = uVar2;
      *(int **)&apStack_58[-iVar8].events = &local_34;
      apStack_58[-iVar8].fd = (int)xdr_bool;
      iVar8 = (*(code *)*puVar10)(iVar11,0x11,xdr_netobj,param_2);
      if (iVar8 == 0) {
        if (local_34 != 0) goto LAB_00019b2a;
      }
      else {
        local_34 = iVar6;
      }
      uVar9 = 0x1f;
      syslog(3,"NIS+: callback timed out");
      goto LAB_00019bc6;
    }
    svc_getreq_poll(ppVar1,iVar6);
    if (*(int *)(*local_44 + 0xc) != 0) {
      uVar9 = *(undefined4 *)(*local_44 + 0x10);
LAB_00019bc6:
      __pthread_mutex_unlock(&DAT_0002e6d0);
      return uVar9;
    }
  } while( true );
}
