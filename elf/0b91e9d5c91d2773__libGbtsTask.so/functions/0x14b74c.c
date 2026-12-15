// 功能：实现 CsrBtHiddHandler：处理相关业务逻辑；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBtHiddReactivateIdleHandler、CsrStateEventExceptionWithInfo、CsrBtHiddFreeDownstreamMessageContents，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_0014b77c，按多分支选择处理路径。
// 名称：CsrBtHiddHandler
// 地址：0x14b74c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddHandler(undefined4 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  short local_1e;
  int local_1c;

  param_1 = (undefined4 *)*param_1;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x7d) != '\0') {
    iVar4 = CsrMessageQueuePop(param_1 + 1,&local_1e,param_1);
    if (iVar4 == 0) {
      *(undefined1 *)((int)param_1 + 0x7d) = 0;
      CsrSchedMessageGet(&local_1e,param_1);
    }
LAB_0014b77c:
    if (local_1e != 0x120) goto LAB_0014b786;
LAB_0014b7ee:
    puVar3 = (ushort *)*param_1;
    uVar8 = (uint)*puVar3;
    if (7 < uVar8) {
      if (uVar8 != 9) {
        if (uVar8 == 8) goto LAB_0014b7b2;
        uVar7 = param_1[0x21];
        goto LAB_0014b80c;
      }
      uVar7 = param_1[0x21];
      if (uVar7 == 1) {
        CsrBtHiddReactivateIdleHandler(param_1);
        puVar3 = (ushort *)*param_1;
        goto LAB_0014b7b2;
      }
      uVar10 = 0x23d;
      sVar5 = local_1e;
LAB_0014b822:
      CsrStateEventExceptionWithInfo
                (&DAT_0030255c,sVar5,uVar8,uVar7 & 0xffff,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                 ,uVar10);
      CsrBtHiddFreeDownstreamMessageContents(local_1e,*param_1);
      puVar3 = (ushort *)*param_1;
      goto LAB_0014b7b2;
    }
    uVar7 = param_1[0x21];
    pcVar6 = *(code **)(&DAT_004660d0 + (uVar8 + uVar7 * 8) * 4);
    if (pcVar6 == (code *)0x0) {
LAB_0014b80c:
      uVar10 = 0x24b;
      sVar5 = 0x120;
      goto LAB_0014b822;
    }
    goto LAB_0014b87e;
  }
  if (*(char *)((int)param_1 + 0x7e) == '\0') {
    CsrSchedMessageGet(&local_1e,param_1);
    goto LAB_0014b77c;
  }
  iVar4 = CsrMessageQueuePop(param_1 + 2,&local_1e,param_1);
  if (iVar4 != 0) goto LAB_0014b77c;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  CsrSchedMessageGet(&local_1e,param_1);
  if (local_1e == 0x120) goto LAB_0014b7ee;
LAB_0014b786:
  if (local_1e == -1) {
    puVar3 = (ushort *)*param_1;
    if (*puVar3 == 0) {
      if (puVar3[1] == *(ushort *)(param_1 + 3)) {
        *(undefined1 *)(param_1 + 0x1f) = 1;
        switch(param_1[0x21]) {
        case 3:
          if (param_1[0x12] == 0) {
            CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)((int)param_1 + 0xe),0x11,0);
            CsrBtCmPutMessageDownstream();
            CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)((int)param_1 + 0xe),0x13,0);
            CsrBtCmPutMessageDownstream();
            puVar3 = (ushort *)*param_1;
          }
          break;
        case 4:
          if (param_1[0x12] == 0) {
            CsrBtCml2caCancelConnectReq_struct
                      (*(undefined2 *)((int)param_1 + 0xe),param_1[4],param_1[5],0x11);
            CsrBtCmPutMessageDownstream();
            puVar3 = (ushort *)*param_1;
          }
          break;
        default:
          CsrStateEventExceptionWithInfo
                    (&DAT_0030255c,0xffff,0,param_1[0x21] & 0xffff,
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                     ,0x1aa);
          puVar3 = (ushort *)*param_1;
          break;
        case 6:
          CsrBtCml2caDisconnectReq_struct(param_1[0x19],0);
          CsrBtCmPutMessageDownstream();
          puVar3 = (ushort *)*param_1;
          break;
        case 7:
          CsrBtHiddCleanUpToIdle(param_1);
          puVar3 = (ushort *)*param_1;
        }
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_0030255c,0xffff,*puVar3,*(undefined2 *)(param_1 + 0x21),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                 ,0x2a3);
      puVar3 = (ushort *)*param_1;
    }
    goto LAB_0014b7b2;
  }
  if (local_1e != 0x104) {
    CsrStateEventExceptionWithInfo
              (&DAT_0030255c,local_1e,0xff,*(undefined2 *)(param_1 + 0x21),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
               ,0x2ae);
    puVar3 = (ushort *)*param_1;
    goto LAB_0014b7b2;
  }
  puVar3 = (ushort *)*param_1;
  uVar1 = *puVar3;
  if ((ushort)(uVar1 + 0x7f00) < 9) {
    pcVar6 = *(code **)(&DAT_004661d0 + ((uint)(ushort)(uVar1 + 0x7f00) + param_1[0x21] * 9) * 4);
    if (pcVar6 == (code *)0x0) {
      uVar10 = 0x263;
      uVar2 = (undefined2)param_1[0x21];
LAB_0014b95c:
      CsrStateEventExceptionWithInfo
                (&DAT_0030255c,0x104,uVar1,uVar2,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                 ,uVar10);
      CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
      puVar3 = (ushort *)*param_1;
      goto LAB_0014b7b2;
    }
  }
  else {
    if (0xd < (ushort)(uVar1 + 0x7e00)) {
      if (uVar1 == 8) goto LAB_0014b7b2;
      uVar2 = *(undefined2 *)(param_1 + 0x21);
      uVar10 = 0x28a;
      goto LAB_0014b95c;
    }
    uVar8 = param_1[0x21];
    pcVar6 = *(code **)(&DAT_004662f0 + ((uint)(ushort)(uVar1 + 0x7e00) + uVar8 * 0xe) * 4);
    if (pcVar6 == (code *)0x0) {
      bVar9 = uVar8 == 2;
      if (uVar8 < 3) {
        bVar9 = uVar1 == 0x8202;
      }
      if (bVar9) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s hidd connid:%d incoming current state:%d",
                              "CsrBtHiddHandler",*(undefined4 *)(puVar3 + 2),param_1[0x21]);
        }
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(puVar3 + 2),0);
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_0030255c,0x104,uVar1,uVar8 & 0xffff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_main.c"
                   ,0x27d);
      }
      CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
      puVar3 = (ushort *)*param_1;
      goto LAB_0014b7b2;
    }
  }
LAB_0014b87e:
  (*pcVar6)(param_1);
  puVar3 = (ushort *)*param_1;
LAB_0014b7b2:
  CsrPmemFree(puVar3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
