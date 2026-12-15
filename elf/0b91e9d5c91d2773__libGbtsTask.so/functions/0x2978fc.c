// 功能：实现 CsrHqHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrHqRegisterReqHandler、CsrHqDeregisterReqHandler、CsrHqMsgResHandler、CsrHqRemoveSubscriber，根据条件分支处理。
// 名称：CsrHqHandler
// 地址：0x2978fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqHandler(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  short *local_10;
  short local_a;

  uVar2 = *param_1;
  CsrSchedMessageGet(&local_a,&local_10);
  if (local_a == 0x602) {
    sVar1 = *local_10;
    if (sVar1 == 0) {
      CsrHqRegisterReqHandler(uVar2);
    }
    else if (sVar1 == 1) {
      CsrHqDeregisterReqHandler(uVar2);
    }
    else if (sVar1 == 2) {
      CsrHqMsgResHandler(uVar2);
    }
  }
  else if (local_a == -1) {
    if (*local_10 == 0) {
      CsrHqRemoveSubscriber(uVar2,local_10[1]);
    }
  }
  else if ((local_a == 0x600) && (*local_10 == -0x7ff6)) {
    CsrHqHciVendorSpecificEventIndHandler(uVar2);
  }
  CsrPmemFree(local_10);
  return;
}
