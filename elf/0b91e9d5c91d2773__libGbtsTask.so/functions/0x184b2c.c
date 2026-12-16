// 功能：实现 CsrBtScSmBondingCfmBondingS：处理相关业务逻辑；调用 block、CsrBtBdAddrEq、ScSetHciStatusIfUnset、CsrBtScBondReqCancelHandlerAllowReset、__stack_chk_fail，操作全局量 LAB_000de5d0、LAB_00184bf6，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScSmBondingCfmBondingS
// 地址：0x184b2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a2a) */
/* WARNING: Removing unreachable block (ram,0x00184a5c) */

void CsrBtScSmBondingCfmBondingS(short *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtBdAddrEq(iVar4 + 8,param_1 + 0x24);
  if (iVar2 == 0) {
switchD_00184b7a_caseD_1:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    ScSetHciStatusIfUnset(param_1,*(undefined1 *)(iVar4 + 0x12));
    iVar2 = __stack_chk_guard;
    if (*(char *)((int)param_1 + 0x141) == '\x02') {
      if (iVar1 == __stack_chk_guard) {
        sVar3 = *param_1;
        goto LAB_000de5d0;
      }
      goto LAB_00184bf6;
    }
    switch(*(undefined1 *)((int)param_1 + 0x2d)) {
    case 0:
    case 8:
      if (iVar1 == __stack_chk_guard) {
        sVar3 = *param_1;
LAB_000de5d0:
        CsrBtScBondReqCancelHandlerAllowReset(param_1,sVar3);
        return;
      }
      break;
    default:
      goto switchD_00184b7a_caseD_1;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      if (iVar1 == __stack_chk_guard) {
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
            if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          if (((*(char *)(*(int *)(param_1 + 0x10) + 0x12) == '\0') && ((char)param_1[0x43] != '\0')
              ) && (*(char *)((int)param_1 + 0x141) != '\x02')) goto LAB_00184040;
        }
        sVar3 = *param_1;
        goto LAB_000de5d0;
      }
      break;
    case 9:
      if (iVar1 == __stack_chk_guard) {
        if ((*(char *)(*(int *)(param_1 + 0x10) + 0x12) == '\0') &&
           (*(char *)((int)param_1 + 0x141) != '\x02')) {
          *(undefined1 *)(param_1 + 0x43) = 1;
          *(undefined1 *)(param_1 + 0x42) = 1;
LAB_00184040:
          iVar1 = __stack_chk_guard;
          sVar3 = *param_1;
          if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
            sVar3 = param_1[0xb6];
          }
          *(undefined1 *)((int)param_1 + 0x87) = 0;
          CsrBtScNotifyUpperBondCfm(param_1,sVar3,0,0x21);
          if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          CsrBtScPairingSuccessUpdateDeviceReset(param_1);
          return;
        }
        sVar3 = *param_1;
        goto LAB_000de5d0;
      }
    }
  }
LAB_00184bf6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
