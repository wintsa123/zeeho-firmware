// 功能：实现 CsrBtScLeSecurityCfmHandler：处理相关业务逻辑；调用 block、CsrBtBdAddrEq、ScSetHciStatusIfUnset、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondCfm，操作全局量 LAB_000de5d0、LAB_00187a62，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScLeSecurityCfmHandler
// 地址：0x187888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a2a) */
/* WARNING: Removing unreachable block (ram,0x00184a5c) */

void CsrBtScLeSecurityCfmHandler(short *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  short sVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x10);
  iVar3 = CsrBtBdAddrEq(iVar8 + 8,param_1 + 0x24);
  if ((iVar3 == 0) || ((char)param_1[0x28] != *(char *)(iVar8 + 4))) {
switchD_00187918_caseD_1:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    ScSetHciStatusIfUnset(param_1,*(undefined1 *)(iVar8 + 0x16));
    if (*(char *)((int)param_1 + 0x141) == '\x02') {
      if (iVar2 == __stack_chk_guard) {
        sVar5 = *param_1;
        goto LAB_000de5d0;
      }
      goto LAB_00187a62;
    }
    cVar7 = *(char *)((int)param_1 + 0x87);
    if (cVar7 == '\0') {
      switch(*(undefined1 *)((int)param_1 + 0x2d)) {
      default:
        goto switchD_00187918_caseD_1;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        *(undefined1 *)((int)param_1 + 0x143) = 6;
        *(undefined1 *)(param_1 + 0xa2) = 1;
        *(undefined1 *)(param_1 + 0x43) = 1;
        *(undefined1 *)(param_1 + 0x42) = 1;
      case 0:
      case 10:
        cVar7 = '\0';
        uVar6 = 0x21;
        break;
      case 8:
        if (iVar2 == __stack_chk_guard) {
          sVar5 = *param_1;
LAB_000de5d0:
          CsrBtScBondReqCancelHandlerAllowReset(param_1,sVar5);
          return;
        }
        goto LAB_00187a62;
      case 9:
        if (iVar2 != __stack_chk_guard) goto LAB_00187a62;
        if ((*(char *)(*(int *)(param_1 + 0x10) + 0x12) != '\0') ||
           (*(char *)((int)param_1 + 0x141) == '\x02')) {
          sVar5 = *param_1;
          goto LAB_000de5d0;
        }
        *(undefined1 *)(param_1 + 0x43) = 1;
        *(undefined1 *)(param_1 + 0x42) = 1;
        iVar2 = __stack_chk_guard;
        sVar5 = *param_1;
        if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
          sVar5 = param_1[0xb6];
        }
        *(undefined1 *)((int)param_1 + 0x87) = 0;
        CsrBtScNotifyUpperBondCfm(param_1,sVar5,0,0x21);
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        goto LAB_000dd1c8;
      }
    }
    else {
      if (cVar7 == '\x06') {
        if (((char)param_1[0xb7] == '\0') && (param_1[0xb6] != -1)) {
          *(undefined1 *)(param_1 + 0x16) = 0;
          *(undefined1 *)(param_1 + 2) = 8;
          *param_1 = param_1[1];
          *(undefined1 *)(param_1 + 0xb7) = 1;
          param_1[0xcc] = 1;
          *(undefined1 *)((int)param_1 + 0x141) = 1;
          *(undefined1 *)((int)param_1 + 0x113) = 5;
          *(undefined1 *)((int)param_1 + 0x2d) = 7;
          iVar3 = __stack_chk_guard;
          if ((*(uint *)(param_1 + 4) & 1) == 0) {
            *(undefined1 *)((int)param_1 + 0x143) = 1;
            *(undefined1 *)(param_1 + 0xa2) = 0;
            *(undefined1 *)(param_1 + 0xa1) = 0;
            if (iVar2 == iVar3) {
              CsrBtCmScDmDeleteStoredLinkKeyReq
                        (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26));
              return;
            }
          }
          else if (iVar2 == __stack_chk_guard) {
            CsrBtScStartUi(param_1);
            return;
          }
          goto LAB_00187a62;
        }
      }
      else if (cVar7 == '8') {
        *(undefined1 *)(param_1 + 2) = 3;
        puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
        sVar5 = param_1[0xb6];
        uVar1 = *(undefined2 *)(iVar8 + 0x14);
        *puVar4 = 0x25;
        puVar4[1] = sVar5;
        puVar4[2] = uVar1;
        tbdaddr_copy(puVar4 + 4,iVar8 + 4);
        puVar4[10] = *(undefined2 *)(iVar8 + 0x10);
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
        param_1[0xb6] = -1;
        goto switchD_00187918_caseD_1;
      }
      uVar6 = 0;
    }
    FUN_00187818(param_1,uVar6,cVar7);
    if (iVar2 == __stack_chk_guard) {
LAB_000dd1c8:
      CsrBtScPairingSuccessUpdateDeviceReset(param_1);
      return;
    }
  }
LAB_00187a62:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
