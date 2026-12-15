// 功能：实现 CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler：执行同步、等待或加解锁操作；调用 CsrBtUtilBllGetDataPointerEx、FUN_001a5b58、CsrBtUtilBllFreeLinkedListEntryEx、CsrBtUtilBllGetNofEntriesEx、CsrBtBdAddrEq，操作全局量 LAB_001a5cec，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler
// 地址：0x1a5c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler(int *param_1)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_34 [2];
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c;

  iVar4 = *param_1;
  local_2c = __stack_chk_guard;
  psVar1 = (short *)CsrBtUtilBllGetDataPointerEx(param_1[0x167],0,auStack_34);
  if (psVar1 != (short *)0x0) {
    local_30 = 0;
    if (*(char *)(iVar4 + 4) == '\0') {
      returnAclConnectionElement
                (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),&local_30);
      if (local_30 != 0) {
        *(short *)(local_30 + 100) = psVar1[1];
      }
    }
    if (CSR_BT_CM_IFACEQUEUE != *psVar1) {
      local_30 = 0;
      if (*(char *)(iVar4 + 4) == '\0') {
        FUN_001a5b58(*psVar1,0,0xc,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
      }
      else {
        FUN_001a5b58();
      }
    }
    iVar2 = CsrBtUtilBllFreeLinkedListEntryEx(param_1[0x167],0,CsrBtUtilBllPfreeWrapper);
    iVar4 = local_30;
    param_1[0x167] = iVar2;
    if (local_30 != 0) {
      uVar3 = CsrBtUtilBllGetNofEntriesEx();
      if (uVar3 != 0) {
        uVar5 = 0;
        do {
          psVar1 = (short *)CsrBtUtilBllGetDataPointerEx(param_1[0x167],uVar5,auStack_32);
          if ((psVar1 == (short *)0x0) || (*psVar1 != CSR_BT_CM_IFACEQUEUE)) {
LAB_001a5cec:
            uVar6 = uVar5 + 1;
          }
          else {
            if ((psVar1[1] != *(short *)(iVar4 + 100)) ||
               (iVar2 = CsrBtBdAddrEq(psVar1 + 2,iVar4 + 0x30), iVar2 == 0)) goto LAB_001a5cec;
            uVar6 = 0;
            iVar2 = CsrBtUtilBllFreeLinkedListEntryEx(param_1[0x167],uVar5,CsrBtUtilBllPfreeWrapper)
            ;
            param_1[0x167] = iVar2;
            uVar3 = CsrBtUtilBllGetNofEntriesEx();
          }
          uVar5 = uVar6;
        } while (uVar6 < uVar3);
      }
      iVar2 = param_1[0x167];
    }
    if ((iVar2 != 0) && (iVar4 = CsrBtUtilBllGetDataPointerEx(iVar2,0,auStack_34), iVar4 != 0)) {
      dm_hci_write_link_superv_timeout(iVar4 + 4,*(undefined2 *)(iVar4 + 2),0);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
