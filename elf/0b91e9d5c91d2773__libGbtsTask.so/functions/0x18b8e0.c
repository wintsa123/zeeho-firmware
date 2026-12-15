// 功能：实现 CsrBtScResetInstData：清理、释放相关资源或注销对象；调用 CsrBtScResetOobInstData、ap_is_log_enable、get_log_level、__android_log_print、CsrBtScClearFriendlyName，使用字符串 "GocBtScResetInstData"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScResetInstData
// 地址：0x18b8e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScResetInstData(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtScResetOobInstData();
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScResetInstData");
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 0x87) = 0x1f;
  *(undefined4 *)(param_1 + 0x84) = 6;
  *(undefined1 *)((int)param_1 + 0x105) = 5;
  *param_1 = 0xffff;
  *(undefined1 *)(param_1 + 0x92) = 0xff;
  *(undefined1 *)((int)param_1 + 0x113) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)((int)param_1 + 0x143) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0xcc] = 0;
  CsrBtScClearFriendlyName((int)param_1 + 0x51);
  CsrBtBdAddrZero(param_1 + 0x24);
  CsrBtScStopBondTimer(param_1);
  CsrBtScIgnorePendingMessages(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0xa6) = 0;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa9] = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0xaa));
  *(undefined4 *)(param_1 + 0xaa) = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xac) = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0xae));
  param_1[0xb6] = 0xffff;
  *(undefined4 *)(param_1 + 0xae) = 0;
  param_1[0xa4] = param_1[0xa5];
  param_1[0xb0] = 0;
  *(undefined4 *)(param_1 + 0xb2) = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  if (*(int *)(param_1 + 0x12) == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtScGo2Idle(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
