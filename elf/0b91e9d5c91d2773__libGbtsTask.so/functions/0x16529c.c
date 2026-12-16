// 功能：实现 timeOutHandler：处理相关业务逻辑；调用 CsrBtAvDiscoverCfmSendReject、CsrBtAvGetCapabilitiesCfmSendReject、CsrBtAvSetConfigurationCfmSend、CsrBtAvClearStream、CsrBtAvGetConfigurationCfmSend，操作全局量 LAB_00165338、LAB_0016555e，按多分支选择处理路径，包含循环遍历。
// 名称：timeOutHandler
// 地址：0x16529c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void timeOutHandler(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  uVar6 = param_1 & 0xf;
  uVar5 = (param_1 & 0xff) >> 4;
  switch(param_1 >> 8) {
  case 1:
    CsrBtAvDiscoverCfmSendReject(param_2,uVar6,uVar5,0x8007,0x14);
    goto LAB_00165338;
  case 2:
  case 0xc:
    CsrBtAvGetCapabilitiesCfmSendReject(param_2,uVar6,uVar5,0x8007,0x14);
LAB_00165338:
    param_2 = param_2 + uVar6 * 0x38;
    *(undefined4 *)(param_2 + 0x704) = 0;
    *(undefined1 *)(param_2 + 0x725) = 0;
    break;
  case 3:
    iVar7 = param_2 + uVar6 * 0x1bc;
    CsrBtAvSetConfigurationCfmSend(param_2,*(undefined1 *)(iVar7 + 0x1b3),uVar5,uVar6,0,0x8007,0x14)
    ;
    iVar4 = __stack_chk_guard;
    *(undefined4 *)(iVar7 + 0x19c) = 0;
    if (iVar3 == iVar4) {
      CsrBtAvClearStream(param_2,uVar6);
      return;
    }
    goto LAB_0016555e;
  case 4:
    CsrBtAvGetConfigurationCfmSend(param_2,uVar5,uVar6,0,0,0x8007,0x14);
    goto LAB_001653b8;
  case 5:
    CsrBtAvReconfigureCfmSend(param_2,uVar5,uVar6,0,0x8007,0x14);
    goto LAB_001653e0;
  case 6:
    CsrBtAvOpenCfmSend(param_2,uVar6,uVar5,0x8007,0x14);
    goto LAB_001653e0;
  case 7:
    iVar7 = param_2 + uVar6 * 0x1bc;
    cVar1 = *(char *)(iVar7 + 0x1b3);
    CsrBtAvStartCfmSend(param_2,uVar6,uVar5,0x8007,0x14);
    iVar4 = param_2 + 0x378;
    *(undefined4 *)(iVar7 + 0x19c) = 0;
    do {
      if (((*(byte *)(param_2 + 0x1ae) == uVar5) && (*(char *)(param_2 + 0x1b3) == cVar1)) &&
         (*(int *)(param_2 + 400) == 7)) {
        *(undefined4 *)(param_2 + 400) = 6;
        *(undefined1 *)(param_2 + 0x1ae) = 0xff;
      }
      param_2 = param_2 + 0x1bc;
    } while (param_2 != iVar4);
    break;
  case 8:
    CsrBtAvCloseCfmSend(param_2,uVar6,uVar5,0x8007,0x14);
LAB_001653e0:
    *(undefined4 *)(param_2 + uVar6 * 0x1bc + 0x19c) = 0;
    break;
  case 9:
    iVar4 = param_2 + uVar6 * 0x1bc;
    cVar1 = *(char *)(iVar4 + 0x1b3);
    CsrBtAvSuspendCfmSend(param_2,uVar6,uVar5,0x8007,0x14);
    bVar2 = *(byte *)(param_2 + 0x1ae);
    *(undefined4 *)(iVar4 + 0x19c) = 0;
    if (((bVar2 == uVar5) && (*(char *)(param_2 + 0x1b3) == cVar1)) &&
       (*(int *)(param_2 + 400) == 8)) {
      *(undefined1 *)(param_2 + 0x1ae) = 0xff;
    }
    if (((*(byte *)(param_2 + 0x36a) == uVar5) && (*(char *)(param_2 + 0x36f) == cVar1)) &&
       (*(int *)(param_2 + 0x34c) == 8)) {
      *(undefined1 *)(param_2 + 0x36a) = 0xff;
    }
    break;
  case 10:
    iVar7 = param_2 + uVar6 * 0x1bc;
    iVar4 = *(int *)(iVar7 + 0x198);
    if (iVar4 == 0) {
      CsrBtAvAbortCfmSend(param_2,uVar6,uVar5);
    }
    else {
      CsrBtCml2caDisconnectReq_struct(iVar4,0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(iVar7 + 400) = 0xb;
    }
    *(undefined4 *)(param_2 + uVar6 * 0x1bc + 0x19c) = 0;
    break;
  case 0xb:
    CsrBtAvSecurityControlCfmSend(param_2,uVar6,uVar5,0,0,0x8007,0x14);
LAB_001653b8:
    *(undefined4 *)(param_2 + uVar6 * 0x1bc + 0x19c) = 0;
    break;
  case 0xd:
    CsrBtAvDelayReportCfmSend(param_2,uVar6,uVar5,0x8007,0x14);
    *(undefined4 *)(param_2 + uVar6 * 0x1bc + 0x19c) = 0;
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0016555e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
