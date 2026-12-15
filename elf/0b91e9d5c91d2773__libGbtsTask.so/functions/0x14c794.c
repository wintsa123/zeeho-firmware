// 功能：实现 CsrBtHiddCmRegisterSdpRegisteringHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memcpy，使用字符串 "BtHiddCmRegisterSdpRegisteringHandler recordH…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHiddCmRegisterSdpRegisteringHandler
// 地址：0x14c794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmRegisterSdpRegisteringHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;

  iVar9 = __stack_chk_guard;
  iVar12 = *param_1;
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    iVar5 = *(int *)(iVar12 + 8);
  }
  else {
    __android_log_print(4,&DAT_002fd634,
                        "BtHiddCmRegisterSdpRegisteringHandler recordHandle:0x%x,hidSdp.recordHandle:%x"
                        ,*(undefined4 *)(iVar12 + 4),param_1[9]);
    iVar5 = *(int *)(iVar12 + 8);
  }
  iVar3 = __stack_chk_guard;
  if (iVar5 == 0xc0000) {
    *(undefined1 *)((int)param_1 + 0x77) = 0;
    if (param_1[9] == 1) {
      param_1[9] = *(int *)(iVar12 + 4);
      if (*(char *)((int)param_1 + 0x7b) != '\0') goto LAB_0014c8c0;
      if (param_1[8] != 0) {
        pvVar6 = (void *)CsrPmemAlloc((short)param_1[7]);
        memcpy(pvVar6,(void *)param_1[8],(uint)*(ushort *)(param_1 + 7));
        if (iVar9 == __stack_chk_guard) {
          CsrBtCmSdsRegisterReqExtSend
                    (*(undefined2 *)((int)param_1 + 0xe),pvVar6,(short)param_1[7],0);
          return;
        }
        goto LAB_0014c8bc;
      }
    }
    else {
      param_1[6] = *(int *)(iVar12 + 4);
      if (*(char *)((int)param_1 + 0x7b) != '\0') {
LAB_0014c8c0:
        iVar3 = __stack_chk_guard;
        param_1[0x21] = 5;
        *(undefined2 *)((int)param_1 + 0x72) = 2;
        *(undefined2 *)(param_1 + 0x1d) = 0x19;
        goto joined_r0x0014c906;
      }
    }
    if (*(char *)((int)param_1 + 0x7a) == '\0') {
      CsrBtHiddActivateCfmSend(param_1,0,0x19);
    }
    iVar5 = __stack_chk_guard;
    param_1[0x21] = 3;
    iVar12 = __stack_chk_guard;
    if (iVar9 == iVar5) {
      if (*(char *)((int)param_1 + 0x7a) == '\0') {
        iVar5 = param_1[0xc];
      }
      else {
        iVar9 = CsrSchedTimerSet(60000000,&DAT_0014bdf9,0,param_1);
        iVar5 = param_1[0xc];
        param_1[0x1a] = iVar9;
      }
      if (iVar5 == 0) {
        CsrBtCml2caConnectAcceptReq_struct
                  (*(undefined2 *)((int)param_1 + 0xe),0x11,0,(short)param_1[0x22],0,0x1124,0,1,
                   0xffff);
        CsrBtCmPutMessageDownstream();
        iVar9 = param_1[0x13];
      }
      else {
        puVar4 = (undefined4 *)CsrPmemAlloc(0x18);
        puVar10 = (undefined4 *)param_1[0xc];
        uVar11 = puVar10[1];
        uVar8 = puVar10[2];
        uVar7 = puVar10[3];
        *puVar4 = *puVar10;
        puVar4[2] = uVar8;
        puVar4[3] = uVar7;
        puVar4[1] = uVar11;
        uVar7 = puVar10[5];
        puVar4[4] = puVar10[4];
        puVar4[5] = uVar7;
        CsrBtCml2caConnectAcceptReqSendExt_struct
                  (*(undefined2 *)((int)param_1 + 0xe),0x11,0,(short)param_1[0x22],0,
                   (short)param_1[0x1b],puVar4,0,1,0x1124,1);
        CsrBtCmPutMessageDownstream();
        iVar9 = param_1[0x13];
      }
      if (iVar9 == 0) {
        CsrBtCml2caConnectAcceptReq_struct
                  (*(undefined2 *)((int)param_1 + 0xe),0x13,0,(short)param_1[0x22],0,0x1124,0,1,
                   0xffff);
      }
      else {
        puVar4 = (undefined4 *)CsrPmemAlloc(0x18);
        puVar10 = (undefined4 *)param_1[0x13];
        uVar11 = puVar10[1];
        uVar8 = puVar10[2];
        uVar7 = puVar10[3];
        *puVar4 = *puVar10;
        puVar4[2] = uVar8;
        puVar4[3] = uVar7;
        puVar4[1] = uVar11;
        uVar7 = puVar10[4];
        puVar4[5] = puVar10[5];
        puVar4[4] = uVar7;
        CsrBtCml2caConnectAcceptReqSendExt_struct
                  (*(undefined2 *)((int)param_1 + 0xe),0x13,0,(short)param_1[0x22],0,
                   (short)param_1[0x1b],puVar4,0,1,0x1124,1);
      }
      if (iVar12 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x7b) != '\0') {
      *(undefined1 *)((int)param_1 + 0x77) = 0;
      if (param_1[9] != 1) {
        uVar2 = *(undefined2 *)(iVar12 + 8);
        uVar1 = *(undefined2 *)(iVar12 + 10);
        bVar13 = iVar9 != __stack_chk_guard;
        param_1[0x21] = 5;
        *(undefined2 *)((int)param_1 + 0x72) = uVar2;
        *(undefined2 *)(param_1 + 0x1d) = uVar1;
        if (bVar13) goto LAB_0014c8bc;
        goto LAB_000e9acc;
      }
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
joined_r0x0014c8ba:
      if (iVar9 == __stack_chk_guard) {
        CsrBtHiddCleanUpToIdle(param_1);
        return;
      }
      goto LAB_0014c8bc;
    }
    if (*(byte *)((int)param_1 + 0x77) < 0x32) {
      if (param_1[9] == 1) {
        pvVar6 = (void *)CsrPmemAlloc((short)param_1[10]);
        memcpy(pvVar6,(void *)param_1[0xb],(uint)*(ushort *)(param_1 + 10));
        CsrBtCmSdsRegisterReqExtSend
                  (*(undefined2 *)((int)param_1 + 0xe),pvVar6,(short)param_1[10],0);
      }
      else {
        pvVar6 = (void *)CsrPmemAlloc((short)param_1[7]);
        memcpy(pvVar6,(void *)param_1[8],(uint)*(ushort *)(param_1 + 7));
        CsrBtCmSdsRegisterReqExtSend(*(undefined2 *)((int)param_1 + 0xe),pvVar6,(short)param_1[7],0)
        ;
      }
      bVar13 = iVar9 == __stack_chk_guard;
      *(char *)((int)param_1 + 0x77) = *(char *)((int)param_1 + 0x77) + '\x01';
      if (bVar13) {
        return;
      }
      goto LAB_0014c8bc;
    }
    if (param_1[9] == 1) {
      if (*(char *)((int)param_1 + 0x7a) == '\0') {
        CsrBtHiddActivateCfmSend(param_1,2,0x19);
      }
      else {
        CsrBtHiddStatusIndSend(param_1,2,0);
      }
      goto joined_r0x0014c8ba;
    }
    *(undefined1 *)((int)param_1 + 0x77) = 0;
joined_r0x0014c906:
    if (iVar9 == iVar3) {
LAB_000e9acc:
      CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe));
      return;
    }
  }
LAB_0014c8bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
