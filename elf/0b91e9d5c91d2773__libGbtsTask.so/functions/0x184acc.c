// 功能：实现 CsrBtScSspNotificationResLocalBondingS：处理相关业务逻辑；调用 block、CsrBtScSspNotificationResBondingS、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspNotificationResLocalBondingS
// 地址：0x184acc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a5c) */
/* WARNING: Removing unreachable block (ram,0x00184b20) */
/* WARNING: Removing unreachable block (ram,0x001847ac) */

void CsrBtScSspNotificationResLocalBondingS(short *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;

  if ((char)param_1[0xa2] == '\x01') {
    if (*(char *)((int)param_1 + 0x143) == '\x04') {
      if (*(char *)((int)param_1 + 0x141) == '\x02') {
        *(undefined1 *)(param_1 + 0xa2) = 2;
        *(undefined1 *)((int)param_1 + 0x143) = 5;
        return;
      }
      CsrBtScSspNotificationResBondingS();
      return;
    }
    if (*(char *)((int)param_1 + 0x143) == '\x06') {
      iVar4 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(iVar4 + 0xd);
      iVar1 = __stack_chk_guard;
      *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(iVar4 + 0xc);
      *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(iVar4 + 2);
      iVar2 = __stack_chk_guard;
      if ((*(char *)(iVar4 + 2) == '\0') || (*(char *)((int)param_1 + 0x141) == '\x02')) {
        if (iVar1 == __stack_chk_guard) {
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        sVar3 = *param_1;
        if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
          sVar3 = param_1[0xb6];
        }
        *(undefined1 *)((int)param_1 + 0x87) = 0;
        CsrBtScNotifyUpperBondCfm(param_1,sVar3,0,0x21);
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}
