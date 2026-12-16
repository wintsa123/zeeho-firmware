// 功能：实现 CsrBtScDmSimplePairingCompleteIndRemoteBondingS：处理相关业务逻辑；调用 block、CsrBtBdAddrEq、ScSetHciStatusIfUnset、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScLeSspComplete，操作全局量 LAB_000de5d0，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScDmSimplePairingCompleteIndRemoteBondingS
// 地址：0x185328
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001852d6) */
/* WARNING: Removing unreachable block (ram,0x0018531a) */

void CsrBtScDmSimplePairingCompleteIndRemoteBondingS(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  if ((((int)((uint)*(ushort *)(iVar4 + 0x16) << 0x1c) < 0) ||
      (iVar3 = CsrBtBdAddrEq(iVar4 + 8,param_1 + 0x24), iVar3 == 0)) ||
     (*(char *)(iVar4 + 4) != *(char *)(param_1 + 0x28))) {
switchD_00185382_caseD_2:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    ScSetHciStatusIfUnset(param_1,*(undefined1 *)(iVar4 + 0x14));
    switch(*(undefined1 *)((int)param_1 + 0x143)) {
    case 1:
    case 3:
      if (iVar2 == __stack_chk_guard) {
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14) == '\0') {
          return;
        }
        uVar1 = *param_1;
LAB_000de5d0:
        CsrBtScBondReqCancelHandlerAllowReset(param_1,uVar1);
        return;
      }
      break;
    default:
      goto switchD_00185382_caseD_2;
    case 4:
    case 5:
      if (*(char *)(param_1 + 0xa6) != '\0') {
        CsrBtScLeSspComplete(param_1);
      }
      if (iVar2 == __stack_chk_guard) {
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14) == '\0') {
          return;
        }
        uVar1 = param_1[1];
        goto LAB_000de5d0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
