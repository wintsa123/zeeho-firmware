// 功能：实现 CsrBtAvrcpConfiqReqIdleState：处理相关业务逻辑；调用 CsrBtAvrcpUtilGo2Busy、CsrBtAvrcpUtilFreeConfigReq、CsrBtAvrcpConfigCfmSend、CsrBtAvrcpUtilGo2Idle、CsrBtAvrcpSdpRegisterSR，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpConfiqReqIdleState
// 地址：0x16acec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConfiqReqIdleState(undefined2 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 6);
  uVar3 = *(undefined2 *)(iVar6 + 2);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar6 + 4);
  uVar1 = *(undefined2 *)(iVar6 + 8);
  *param_1 = uVar3;
  param_1[0x24] = 0x100;
  param_1[0xe] = uVar1;
  CsrBtAvrcpUtilGo2Busy(param_1,0);
  *(int *)(param_1 + 0x14) = iVar6;
  *(undefined4 *)(param_1 + 6) = 0;
  if (*(char *)(iVar6 + 0x20) != '\0') {
    uVar2 = *(ushort *)(iVar6 + 0x28);
    uVar5 = *(undefined4 *)(iVar6 + 0x24);
    uVar1 = *(undefined2 *)(iVar6 + 0x2a);
    param_1[0x1e] = uVar2;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    param_1[0x1f] = uVar1;
    if ((ushort)param_1[0x24] < uVar2) {
      param_1[0x24] = uVar2;
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    if ((*(char *)(iVar6 + 0xc) == '\0') && (*(char *)(iVar6 + 0x20) == '\0')) {
      CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x14);
      CsrBtAvrcpConfigCfmSend(*param_1,0x8003,0x11);
      if (iVar4 == __stack_chk_guard) {
        CsrBtAvrcpUtilGo2Idle(param_1);
        return;
      }
    }
    else if (iVar4 == __stack_chk_guard) {
      CsrBtAvrcpSdpRegisterSR(param_1);
      return;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,0x312d14);
    }
    if (iVar4 == __stack_chk_guard) {
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AVRCP_IFACEQUEUE,*(undefined4 *)(param_1 + 0x20),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
