// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00119424
// address: 0x119424
// body: available
// range: 0x119424-0x11953b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00119424(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = FUN_0011015c(param_1,0x1f);
  if (lVar2 == 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0) {
      return -*piVar3;
    }
  }
  else if ((*(int *)(lVar2 + 0x1b8) == 0x32957) && (*(int *)(lVar2 + 0x1bc) == 1)) {
    iVar1 = FUN_001103c8(param_1,0x3fb8,3,&DAT_00138628);
    if (iVar1 == 0) {
      iVar1 = FUN_00117774(param_1);
      if (iVar1 != 0) {
        return 0;
      }
      lVar4 = FUN_00117344(param_1);
      if (lVar4 == 0) {
        return 1;
      }
      lVar5 = FUN_00117540(lVar4,"ultrix",0);
      if (lVar5 != 0) {
        piVar3 = (int *)(lVar2 + 0x1c0);
        do {
          if (*piVar3 == 0) {
            FUN_0011761c(lVar4);
          }
          else {
            lVar6 = FUN_0011763c(lVar4,lVar5,piVar3[1],(long)*piVar3);
            if (lVar6 == 0) {
              return -0xc;
            }
          }
          piVar3 = piVar3 + 2;
        } while (piVar3 != (int *)(lVar2 + 0x200));
        return 0;
      }
    }
    return -0xc;
  }
  return 1;
}

