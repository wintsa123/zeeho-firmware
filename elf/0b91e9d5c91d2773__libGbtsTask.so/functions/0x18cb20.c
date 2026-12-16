// 功能：实现 CsrBtSdCancelReadServiceRecordReqAllState：查询、读取或获取所需数据；调用 CsrBtSdSendReadServiceRecordCfm、ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdcSearchCancel，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdCancelReadServiceRecordReqAllState
// 地址：0x18cb20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCancelReadServiceRecordReqAllState(int *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  if ((char)param_1[2] == '\x02') {
    sVar3 = *(short *)(iVar4 + 2);
    if (((short)param_1[1] == sVar3) && ((short)param_1[0x25] == 8)) {
      CsrBtSdSendReadServiceRecordCfm((short)param_1[1],5,0xf);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                            *(undefined1 *)((int)param_1 + 6),7);
      }
      iVar4 = __stack_chk_guard;
      *(undefined1 *)((int)param_1 + 6) = 7;
      if (iVar1 == iVar4) {
        CsrBtUtilSdcSearchCancel(param_1,param_1[0x24]);
        return;
      }
      goto LAB_0018cbc0;
    }
  }
  else {
    sVar3 = *(short *)(iVar4 + 2);
  }
  iVar2 = CsrBtSdSdpQueueHandler(param_1,8,sVar3,0);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtSdSendReadServiceRecordCfm(*(undefined2 *)(iVar4 + 2),5,0xf);
    return;
  }
LAB_0018cbc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
