// 功能：实现 CsrBtSdCmSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtSdInsertServiceRecordHandle、CsrBtSdSendRegisterServiceRecordCfm、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdCmSdsRegisterCfmHandler
// 地址：0x18e578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmSdsRegisterCfmHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  if (*(int *)(iVar4 + 8) == 0xc0000) {
    CsrBtSdInsertServiceRecordHandle(param_1,*(undefined4 *)(iVar4 + 4));
    CsrBtSdSendRegisterServiceRecordCfm((short)param_1[1],*(undefined4 *)(iVar4 + 4),0,0xf);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
  }
  else {
    bVar3 = (char)param_1[0x27] + 1;
    *(byte *)(param_1 + 0x27) = bVar3;
    if (bVar3 < 100) {
      uVar2 = CsrMemDup(param_1[0x26],*(undefined2 *)((int)param_1 + 0x96));
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmSdsRegisterReqExtSend
                  (CSR_BT_SD_IFACEQUEUE,uVar2,*(undefined2 *)((int)param_1 + 0x96),0);
        return;
      }
      goto LAB_0018e65c;
    }
    CsrBtSdSendRegisterServiceRecordCfm
              ((short)param_1[1],0,*(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 10));
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
  }
  *(undefined1 *)((int)param_1 + 6) = 0;
  CsrPmemFree(param_1[0x26]);
  iVar4 = __stack_chk_guard;
  param_1[0x26] = 0;
  if (iVar1 == iVar4) {
    CsrBtSdUtilGo2Idle(param_1);
    return;
  }
LAB_0018e65c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
