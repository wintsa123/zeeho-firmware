// 功能：实现 CsrBtHiddCmDisconnectHandler：清理、释放相关资源或注销对象；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "BtHiddCmDisconnectHandler instData->intrCh.ci…"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtHiddCmDisconnectHandler
// 地址：0x14d528
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmDisconnectHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *param_1;
  CsrBtCmLogicalChannelTypeReq_struct(0,param_1[4],param_1[5],*(undefined4 *)(iVar7 + 4));
  CsrBtCmMsgTransport();
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,
                        "BtHiddCmDisconnectHandler instData->intrCh.cid:0x%x instData->ctrlCh.cid:0x%x prim->btConnId:0x%x"
                        ,param_1[0x19],param_1[0x12],*(undefined4 *)(iVar7 + 4));
    iVar4 = param_1[0x19];
    iVar6 = *(int *)(iVar7 + 4);
    if (iVar4 != iVar6) goto LAB_0014d562;
LAB_0014d5aa:
    param_1[0x19] = 0;
    if (param_1[0x12] == 0) goto LAB_0014d5ca;
LAB_0014d5b2:
    if (*(char *)(iVar7 + 8) != '\0') {
      CsrBtCml2caDisconnectReq_struct();
      CsrBtCmPutMessageDownstream();
    }
LAB_0014d568:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s disconnected:%d instData->state:%d",
                          "CsrBtHiddCmDisconnectHandler",0,param_1[0x21]);
    }
switchD_0014d5fe_default:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
    goto LAB_0014d706;
  }
  iVar4 = param_1[0x19];
  iVar6 = *(int *)(iVar7 + 4);
  if (iVar4 == iVar6) goto LAB_0014d5aa;
LAB_0014d562:
  if (iVar6 != param_1[0x12]) goto LAB_0014d568;
  param_1[0x12] = 0;
  if (iVar4 != 0) goto LAB_0014d5b2;
LAB_0014d5ca:
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s disconnected:%d instData->state:%d",
                        "CsrBtHiddCmDisconnectHandler",1,param_1[0x21]);
  }
  iVar4 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x7b) == '\0') {
    if ((char)param_1[0x1f] != '\0') {
      switch(param_1[0x21]) {
      case 3:
        goto switchD_0014d5fe_caseD_3;
      case 4:
      case 5:
      case 6:
        goto switchD_0014d64e_caseD_4;
      case 7:
        goto switchD_0014d5fe_caseD_7;
      default:
        goto switchD_0014d5fe_default;
      }
    }
    if (*(short *)(iVar7 + 0xc) == 4) {
      if (*(short *)(iVar7 + 10) != 0x80c) {
LAB_0014d5f4:
        switch(param_1[0x21]) {
        case 3:
          goto switchD_0014d5fe_caseD_3;
        case 4:
        case 5:
          uVar5 = 0;
          if (*(short *)((int)param_1 + 0x72) != 0) {
            uVar5 = 2;
          }
          CsrBtHiddStatusIndSend(param_1,uVar5,0);
          goto switchD_0014d64e_caseD_4;
        case 6:
          cVar1 = (char)param_1[0x1e];
          if (cVar1 == '\x01') {
            CsrBtHiddUnplugIndSend(param_1,param_1[4],param_1[5],0,0x19);
            *(undefined1 *)(param_1 + 0x1e) = 1;
            param_1[0x21] = 7;
          }
          else {
            if (cVar1 != '\x02') {
              if (cVar1 == '\x03') {
                param_1[0x21] = 7;
                *(undefined2 *)((int)param_1 + 0x6e) = 4;
                if (iVar2 == iVar4) {
                  CsrBtHiddModeChangeIndSend(param_1,4,0,0x19);
                  return;
                }
                goto LAB_0014d706;
              }
              goto LAB_0014d734;
            }
            CsrBtHiddUnplugCfmSend(param_1,0,0x19);
            *(undefined1 *)(param_1 + 0x1f) = 1;
            CsrBtHiddCleanUpToIdle(param_1);
            *(undefined1 *)(param_1 + 0x1e) = 2;
          }
          break;
        case 7:
          goto switchD_0014d5fe_caseD_7;
        }
        goto switchD_0014d5fe_default;
      }
    }
    else if ((*(short *)(iVar7 + 0xc) != 0) || (*(short *)(iVar7 + 10) != 0x13)) goto LAB_0014d5f4;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d hidFlags:%d reconnect:%d",
                          "CsrBtHiddCmDisconnectHandler",0x687,*(undefined1 *)((int)param_1 + 0x76),
                          *(undefined1 *)((int)param_1 + 0x7a));
    }
    if (((int)((uint)*(byte *)((int)param_1 + 0x76) << 0x1e) < 0) ||
       ((int)((uint)*(byte *)((int)param_1 + 0x76) << 0x1f) < 0)) {
      *(undefined1 *)((int)param_1 + 0x7a) = 1;
    }
    else if (*(char *)((int)param_1 + 0x7a) == '\0') goto LAB_0014d734;
    param_1[0x21] = 1;
    CsrBtHiddStatusIndSend(param_1,4,0);
    iVar4 = __stack_chk_guard;
    if (iVar2 == __stack_chk_guard) {
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      iVar2 = __stack_chk_guard;
      *puVar3 = 9;
      if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtHiddMessagePut(*(undefined2 *)((int)param_1 + 0xe),puVar3);
      return;
    }
    goto LAB_0014d706;
  }
  switch(param_1[0x21]) {
  case 3:
    goto switchD_0014d612_caseD_3;
  case 4:
  case 5:
    if ((char)param_1[0x1f] != '\0') goto switchD_0014d64e_caseD_4;
    CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
    break;
  case 6:
    if ((char)param_1[0x1f] != '\0') goto switchD_0014d64e_caseD_4;
    *(undefined1 *)((int)param_1 + 0x77) = 0;
    *(undefined1 *)((int)param_1 + 0x82) = 0;
    param_1[0x21] = 5;
    if (*(char *)(iVar7 + 8) == '\0') {
      *(undefined2 *)((int)param_1 + 0x72) = 5;
      iVar4 = __stack_chk_guard;
    }
    else {
      *(undefined2 *)((int)param_1 + 0x72) = 6;
      iVar4 = __stack_chk_guard;
    }
    goto joined_r0x0014d702;
  case 7:
switchD_0014d5fe_caseD_7:
    CsrBtHiddModeChangeIndSend
              (param_1,*(undefined2 *)((int)param_1 + 0x6e),*(undefined2 *)((int)param_1 + 0x72),
               (short)param_1[0x1d]);
switchD_0014d64e_caseD_4:
    break;
  default:
    goto switchD_0014d5fe_default;
  }
  if (iVar2 == __stack_chk_guard) {
    CsrBtHiddCleanUpToIdle(param_1);
    return;
  }
LAB_0014d706:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_0014d5fe_caseD_3:
  if ((*(short *)((int)param_1 + 0x72) == 0) && ((char)param_1[0x1f] == '\0')) {
LAB_0014d734:
    iVar4 = __stack_chk_guard;
    param_1[0x21] = 1;
    if (iVar2 == iVar4) {
      CsrBtHiddStatusIndSend(param_1,0);
      return;
    }
    goto LAB_0014d706;
  }
switchD_0014d612_caseD_3:
  param_1[0x21] = 5;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
joined_r0x0014d702:
  if (iVar2 == iVar4) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe),param_1[9],0);
    return;
  }
  goto LAB_0014d706;
}
