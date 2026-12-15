// 功能：实现 CsrBtScSmBondingCfmOobBondingS：处理相关业务逻辑；调用 block、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondCfm、__stack_chk_fail、CsrBtScPairingSuccessUpdateDeviceReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmBondingCfmOobBondingS
// 地址：0x1849d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a2a) */

void CsrBtScSmBondingCfmOobBondingS(short *param_1)

{
  int iVar1;
  short sVar2;

  if ((*(char *)(*(int *)(param_1 + 0x10) + 0x12) != '\0') ||
     (*(char *)((int)param_1 + 0x141) == '\x02')) {
    CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x43) = 1;
  *(undefined1 *)(param_1 + 0x42) = 1;
  iVar1 = __stack_chk_guard;
  sVar2 = *param_1;
  if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
    sVar2 = param_1[0xb6];
  }
  *(undefined1 *)((int)param_1 + 0x87) = 0;
  CsrBtScNotifyUpperBondCfm(param_1,sVar2,0,0x21);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScPairingSuccessUpdateDeviceReset(param_1);
  return;
}
