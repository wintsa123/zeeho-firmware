// 功能：功能未能确认；可见对 CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2、CsrBtCmDmWriteLpSettingsOnlyMssMsgSend 的调用。
// rea decompile_all
// name: FUN_003f3898
// address: 0x3f3898
// body: available
// range: 0x3f3898-0x3f3a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3898(long param_1,char param_2,undefined8 param_3,char param_4,undefined2 param_5,
                 undefined2 param_6)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 local_8;
  
  if ((param_2 == '\0') || (param_4 != '\0')) {
    local_8 = param_3;
    lVar3 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2(param_1,&local_8,1,8);
    if (lVar3 != 0) {
      uVar4 = 0;
      *(undefined1 *)(*(long *)(lVar3 + 0x18) + 0x28) = 0;
LAB_003f3928:
      CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,param_3,uVar4);
      return;
    }
    for (plVar5 = *(long **)(param_1 + 0x680); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      lVar3 = plVar5[3];
      if ((lVar3 != 0) && (cVar2 = CsrBtBdAddrEq(&local_8,lVar3 + 0x50), cVar2 != '\0')) {
        uVar1 = *(uint *)(lVar3 + 4);
        if ((uVar1 & 0xfffffffb) == 0x10) {
          if ((param_4 != '\0') && (uVar1 == 0x14)) {
            *(undefined4 *)(lVar3 + 4) = 0x15;
            *(undefined2 *)(param_1 + 0x1ec) = param_5;
            *(undefined2 *)(param_1 + 0x1ee) = param_6;
          }
        }
        else if (uVar1 != 0x15) goto LAB_003f3988;
        *(undefined1 *)(lVar3 + 100) = 0;
        uVar4 = 1;
        goto LAB_003f3928;
      }
LAB_003f3988:
    }
    lVar3 = param_1 + 0x6d4;
    uVar6 = 0;
    do {
      cVar2 = CsrBtBdAddrEq(&local_8,lVar3);
      if ((cVar2 != '\0') && ((*(int *)(lVar3 + -4) == 0x22 || (*(int *)(lVar3 + -4) == 0x1d)))) {
        uVar4 = 2;
        *(undefined1 *)(param_1 + uVar6 * 0x30 + 0x6de) = 0;
        goto LAB_003f3928;
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      lVar3 = lVar3 + 0x30;
    } while (uVar1 != 8);
    if (((*(long *)(param_1 + 0x170) != 0) && (*(int *)(param_1 + 0x18c) == 0x28)) &&
       (cVar2 = CsrBtBdAddrEq(&local_8,*(long *)(param_1 + 0x178) + 4), cVar2 != '\0')) {
      CsrBtCmSdcStartHandler(param_1,param_3);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

