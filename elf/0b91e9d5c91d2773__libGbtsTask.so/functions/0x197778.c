// 功能：实现 CsrBtCmDmAclDetachAclCloseHandler：清理、释放相关资源或注销对象；调用 CsrBtBdAddrEq、CsrBtCml2caAutoConnectSetup、CsrBtCmL2caConnectCancelCleanup、CsrBtBdAddrEqZero、dm_acl_close_req，操作全局量 LAB_001977aa，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmAclDetachAclCloseHandler
// 地址：0x197778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclDetachAclCloseHandler
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_38 = param_3;
  uStack_34 = param_4;
  if (*(int *)(param_1 + 0x610) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x610) + 0xc);
    if ((*(int *)(iVar2 + 4) == 0x1b) &&
       (iVar2 = CsrBtBdAddrEq(param_1 + 0x138,iVar2 + 0x38), iVar2 != 0)) {
      if (*(char *)(param_1 + 0x614) == '\0') {
        CsrBtCml2caAutoConnectSetup(param_1,*(undefined4 *)(*(int *)(param_1 + 0x610) + 0xc));
      }
      else {
        CsrBtCmL2caConnectCancelCleanup(param_1,*(undefined4 *)(param_1 + 0x610),1);
      }
    }
  }
  if (*(short *)(param_1 + 0x16) == 0x43) {
    iVar2 = CsrBtBdAddrEq((undefined4 *)(param_1 + 0x138),&local_38);
    if (iVar2 != 0) {
      iVar2 = param_1 + 0x1dc;
      iVar4 = 0;
      *(undefined1 *)(param_2 + 0x72) = 0;
      do {
        iVar1 = CsrBtBdAddrEqZero(iVar2);
        if ((iVar1 == 0) && (*(char *)(iVar2 + 0x42) != '\0')) {
          *(undefined2 *)(param_1 + 0x16) = 0x43;
          local_30[0] = 0;
          iVar2 = iVar4 * 0x7c + param_1;
          uVar3 = *(undefined4 *)(iVar2 + 0x1e0);
          *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(iVar2 + 0x1dc);
          *(undefined4 *)(param_1 + 0x13c) = uVar3;
          local_2c = *(undefined4 *)(iVar2 + 0x1dc);
          uStack_28 = *(undefined4 *)(iVar2 + 0x1e0);
          dm_acl_close_req(local_30,4,0x13,0);
          goto LAB_001977aa;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x7c;
      } while (iVar4 != 8);
      FUN_001975b0(param_1,*(undefined2 *)(param_1 + 0x10),0);
    }
  }
LAB_001977aa:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
