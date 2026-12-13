// 功能：功能未能确认；可见对 CsrBtUtilBllGetDataPointerEx、returnAclConnectionElement 的调用。
// rea decompile_all
// name: CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler
// address: 0x3fc7d0
// body: available
// range: 0x3fc7d0-0x3fc99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler(long *param_1)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_c [2];
  undefined1 auStack_a [2];
  long local_8;
  
  lVar6 = *param_1;
  psVar4 = (short *)CsrBtUtilBllGetDataPointerEx(param_1[0xbe],0,auStack_c);
  if (psVar4 != (short *)0x0) {
    local_8 = 0;
    if (*(char *)(lVar6 + 4) == '\0') {
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar6 + 8),&local_8);
      if (local_8 != 0) {
        *(short *)(local_8 + 100) = psVar4[1];
      }
    }
    sVar1 = *psVar4;
    if (CSR_BT_CM_IFACEQUEUE != sVar1) {
      local_8 = 0;
      if (*(char *)(lVar6 + 4) == '\0') {
        FUN_003fc6ec(sVar1,0,0xc,*(undefined8 *)(lVar6 + 8));
      }
      else {
        FUN_003fc6ec(sVar1,*(char *)(lVar6 + 4),0,*(undefined8 *)(lVar6 + 8));
      }
    }
    lVar5 = CsrBtUtilBllFreeLinkedListEntryEx(param_1[0xbe],0,CsrBtUtilBllPfreeWrapper);
    lVar6 = local_8;
    param_1[0xbe] = lVar5;
    if (local_8 != 0) {
      uVar3 = CsrBtUtilBllGetNofEntriesEx();
      if (uVar3 != 0) {
        uVar8 = 0;
LAB_003fc8a0:
        do {
          psVar4 = (short *)CsrBtUtilBllGetDataPointerEx(param_1[0xbe],uVar8,auStack_a);
          if (((psVar4 == (short *)0x0) || (*psVar4 != CSR_BT_CM_IFACEQUEUE)) ||
             (psVar4[1] != *(short *)(lVar6 + 100))) {
            uVar7 = uVar8 + 1;
          }
          else {
            uVar7 = uVar8 + 1;
            cVar2 = CsrBtBdAddrEq(psVar4 + 2,lVar6 + 0x30);
            if (cVar2 == '\0') {
              uVar8 = uVar7;
              if (uVar3 <= uVar7) break;
              goto LAB_003fc8a0;
            }
            uVar7 = 0;
            lVar5 = CsrBtUtilBllFreeLinkedListEntryEx(param_1[0xbe],uVar8,CsrBtUtilBllPfreeWrapper);
            param_1[0xbe] = lVar5;
            uVar3 = CsrBtUtilBllGetNofEntriesEx();
          }
          uVar8 = uVar7;
        } while (uVar7 < uVar3);
      }
      lVar5 = param_1[0xbe];
    }
    if ((lVar5 != 0) && (lVar6 = CsrBtUtilBllGetDataPointerEx(lVar5,0,auStack_c), lVar6 != 0)) {
      dm_hci_write_link_superv_timeout(lVar6 + 4,*(undefined2 *)(lVar6 + 2),0);
    }
  }
  return;
}

