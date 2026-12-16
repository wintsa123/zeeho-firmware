// 功能：实现 CsrBtHfLpEnabledStateCmModeChangeIndHandler：处理相关业务逻辑；调用 CsrBtHfSendHfHouseCleaning、sendCkpd、CsrBtCmScoAcceptConnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtHfSendHfStatusInd，操作全局量 LAB_001772a8、LAB_00177340，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfLpEnabledStateCmModeChangeIndHandler
// 地址：0x177270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfLpEnabledStateCmModeChangeIndHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)(iVar6 + 2);
  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(iVar5 + 0xbd);
  if (*(short *)(iVar6 + 0xe) == 0xc) {
    sVar4 = *(short *)(iVar6 + 0xc);
    if (sVar4 != 0 && sVar4 != 0x14) goto LAB_001772a8;
    if (sVar4 == 0) {
      *(undefined1 *)(iVar5 + 0xbd) = *(undefined1 *)(iVar6 + 2);
    }
    cVar3 = *(char *)(iVar6 + 2);
    if ((cVar3 == '\0') ||
       ((sVar4 = *(short *)(iVar6 + 0xc), sVar4 == 0x14 && (*(char *)(iVar5 + 0xf) == '\x01')))) {
LAB_00177340:
      *(undefined1 *)(iVar5 + 4) = 2;
      CsrBtHfSendHfHouseCleaning(param_1);
      if ((*(char *)(iVar5 + 0xf) == '\x02') && (*(char *)(iVar5 + 0x8c) != '\0')) {
        if ((*(char *)(iVar5 + 0x8d) == '\x01') || (*(short *)(iVar5 + 0x10) != -1)) {
          sendCkpd(param_1);
          cVar3 = *(char *)(iVar6 + 2);
          goto LAB_001772aa;
        }
        if (*(char *)(iVar5 + 0xa7) == '\0') goto LAB_00177362;
      }
      else if ((*(char *)(iVar5 + 0xa7) == '\0') && (*(short *)(iVar5 + 0x10) == -1)) {
LAB_00177362:
        *(undefined1 *)(iVar5 + 0xa7) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar5 + 8),*(undefined2 *)(iVar5 + 0xa8),
                   *(undefined4 *)(iVar5 + 0xac),*(undefined4 *)(iVar5 + 0xb0),
                   *(undefined2 *)(iVar5 + 0xb4),*(undefined2 *)(iVar5 + 0xb6),
                   *(undefined1 *)(iVar5 + 0xb8));
        CsrBtCmPutMessageDownstream();
      }
      goto LAB_001772a8;
    }
    if (cVar3 != '\x02') goto LAB_001772aa;
    if (*(char *)(iVar5 + 0xf) == '\x02') goto LAB_00177340;
LAB_001772b8:
    CsrBtHfSendHfStatusInd(param_1,2,uVar1,sVar4,*(undefined2 *)(iVar6 + 0xe));
  }
  else {
LAB_001772a8:
    cVar3 = *(char *)(iVar6 + 2);
LAB_001772aa:
    switch(cVar3) {
    case '\0':
      CsrBtHfSendHfStatusInd
                (param_1,0,uVar1,*(undefined2 *)(iVar6 + 0xc),*(undefined2 *)(iVar6 + 0xe));
      break;
    case '\x01':
      CsrBtHfSendHfStatusInd
                (param_1,1,uVar1,*(undefined2 *)(iVar6 + 0xc),*(undefined2 *)(iVar6 + 0xe));
      break;
    case '\x02':
      sVar4 = *(short *)(iVar6 + 0xc);
      goto LAB_001772b8;
    case '\x03':
      CsrBtHfSendHfStatusInd
                (param_1,3,uVar1,*(undefined2 *)(iVar6 + 0xc),*(undefined2 *)(iVar6 + 0xe));
    }
  }
  iVar6 = __stack_chk_guard;
  *(undefined1 *)(iVar5 + 0xc5) = 0;
  if (iVar2 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
