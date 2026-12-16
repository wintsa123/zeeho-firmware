// 功能：实现 CsrBtSdCmReadRemoteNameContinue：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、CsrSchedTimerCancel、__android_log_print、CsrBtSdSearchBufferProcess，使用字符串 "BtSdCmReadRemoteNameContinue searchState:%d,r…"，并访问全局量 LAB_0018ded0，根据条件分支处理。
// 名称：CsrBtSdCmReadRemoteNameContinue
// 地址：0x18deb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmReadRemoteNameContinue(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar3 == 0) goto LAB_0018ded0;
LAB_0018df10:
    CsrSchedTimerCancel(iVar3,0);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    cVar1 = *(char *)(param_1 + 9);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"BtSdCmReadRemoteNameContinue searchState:%d,rrnTid:%d",
                        *(undefined1 *)(param_1 + 9),*(undefined4 *)(param_1 + 0x7c));
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar3 != 0) goto LAB_0018df10;
LAB_0018ded0:
    cVar1 = *(char *)(param_1 + 9);
  }
  if (cVar1 == '\x03') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),0);
    }
    iVar3 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 6) = 0;
    if (iVar2 == iVar3) {
      CsrBtSdSearchBufferProcess(param_1);
      return;
    }
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                            *(undefined1 *)(param_1 + 6),0);
      }
      *(undefined1 *)(param_1 + 6) = 0;
      CsrBtSdSearchValidateNormalResult(param_1,*(undefined4 *)(param_1 + 0x10));
      if (*(char *)(param_1 + 9) != '\0') {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"CsrBtSdSearchInquiryStart......");
        }
        if (iVar2 == __stack_chk_guard) {
          CsrBtSdSearchInquiryStart(param_1);
          return;
        }
        goto LAB_0018e00a;
      }
    }
    else if (*(char *)(param_1 + 6) == '\x05') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                            *(undefined1 *)(param_1 + 6),0);
      }
      iVar3 = __stack_chk_guard;
      *(undefined1 *)(param_1 + 6) = 0;
      if (iVar2 == iVar3) {
        CsrBtSdUtilGo2Idle(param_1);
        return;
      }
      goto LAB_0018e00a;
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
LAB_0018e00a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
