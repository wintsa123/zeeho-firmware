// 功能：功能未能确认；可见对 CsrBtCmRfcFindRfcConnElementFromDeviceAddrState、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtCmDmReturnActualMode
// address: 0x3f403c
// body: available
// range: 0x3f403c-0x3f411f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtCmDmReturnActualMode(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  lVar4 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState(param_1,local_18,0xc);
  if (lVar4 == 0) {
    lVar4 = CsrCmnListSearch(param_1 + 0x680,CsrBtCmL2caFindL2caConnElementFromConnectedSDeviceAddr,
                             local_18);
    if (lVar4 == 0) {
      lVar4 = param_1 + 0x6d4;
      uVar5 = 0;
      do {
        cVar3 = CsrBtBdAddrEq(local_18,lVar4);
        if ((cVar3 != '\0') && (*(int *)(lVar4 + -4) == 0x25)) {
          return *(undefined1 *)(param_1 + uVar5 * 0x30 + 0x6de);
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        lVar4 = lVar4 + 0x30;
      } while (uVar1 != 8);
      returnAclConnectionElement(param_1,local_18[0],&local_8);
      if ((local_8 == 0) || (*(char *)(local_8 + 0x7a) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)(local_8 + 0x77);
      }
    }
    else {
      uVar2 = *(undefined1 *)(*(long *)(lVar4 + 0x18) + 100);
    }
  }
  else {
    uVar2 = *(undefined1 *)(*(long *)(lVar4 + 0x18) + 0x28);
  }
  return uVar2;
}

