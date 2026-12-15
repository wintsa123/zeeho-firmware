// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattCheckSecurity 的调用。
// rea decompile_all
// name: CsrBtGattAttReadMultiCfmHandler
// address: 0x57b95c
// body: available
// range: 0x57b95c-0x57ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttReadMultiCfmHandler(long param_1)

{
  char cVar1;
  short sVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_2 [2];
  
  lVar6 = *(long *)(param_1 + 0x18);
  lVar3 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,lVar6 + 4);
  if ((((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) ||
      (cVar1 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(lVar6 + 6),lVar3), cVar1 != '\0')) ||
     (sVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(lVar3 + 0x14),*(undefined4 *)(lVar3 + 0x10),
                         auStack_2), sVar2 == 0)) {
    return;
  }
  if (*(char *)(lVar3 + 0x20) != '\x04') {
    uVar5 = 0;
    uVar4 = 0x2e;
    if (*(short *)(lVar6 + 6) != 0) {
      uVar4 = 0x2d;
    }
    if (*(short *)(*(long *)(lVar3 + 0x18) + 0xc) != 0) {
      uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x18) + 0x10);
    }
    CsrBtGattReadMultiCfmSend
              (*(undefined4 *)(lVar3 + 0x14),*(short *)(lVar6 + 6),uVar4,
               *(undefined4 *)(lVar3 + 0x10),*(undefined2 *)(lVar6 + 8),
               *(undefined8 *)(lVar6 + 0x10),uVar5);
    *(undefined8 *)(lVar6 + 0x10) = 0;
  }
  CsrBtGattQueueRestoreHandler(param_1,lVar3);
  return;
}

