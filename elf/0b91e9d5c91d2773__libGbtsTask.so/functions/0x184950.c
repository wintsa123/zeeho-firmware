// 功能：实现 CsrBtScSmBondingCfmSspBondingS：处理相关业务逻辑；调用 __stack_chk_fail、CsrBtScNotifyUpperBondCfm、CsrBtScPairingSuccessUpdateDeviceReset、CsrBtScBondReqCancelHandlerAllowReset，操作全局量 LAB_001849a4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmBondingCfmSspBondingS
// 地址：0x184950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmBondingCfmSspBondingS(short *param_1)

{
  int iVar1;
  short sVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x143) == '\x04') {
    if (*(char *)(*(int *)(param_1 + 0x10) + 0x12) == '\0') {
      *(undefined1 *)((int)param_1 + 0x143) = 6;
      *(undefined1 *)(param_1 + 0xa2) = 1;
      goto LAB_001849a4;
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x143) != '\x05') {
LAB_001849a4:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (((*(char *)(*(int *)(param_1 + 0x10) + 0x12) == '\0') && ((char)param_1[0x43] != '\0')) &&
       (*(char *)((int)param_1 + 0x141) != '\x02')) {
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
  }
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
  return;
}
