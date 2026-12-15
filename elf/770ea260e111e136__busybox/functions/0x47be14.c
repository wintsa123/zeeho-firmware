// 功能：功能未能确认；可见对 getc_unlocked 的调用。
// rea decompile_all
// name: FUN_0047be14
// address: 0x47be14
// body: available
// range: 0x47be14-0x47bec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047be14(FILE *param_1,ulong *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = 0;
  uVar4 = 0;
  do {
    iVar1 = getc_unlocked(param_1);
    if (iVar1 == -1) {
LAB_0047be4c:
      if (param_2 == (ulong *)0x0) goto LAB_0047be54;
      break;
    }
    if ((uVar4 & 0xff) == 0) {
      if (uVar4 == 0xffffffffffffff00) {
        FUN_00408b00();
      }
      lVar3 = FUN_00408b70(lVar3,uVar4 + 0x100);
    }
    *(char *)(lVar3 + uVar4) = (char)iVar1;
    uVar4 = uVar4 + 1;
    if (iVar1 == 0) goto LAB_0047be4c;
  } while (!(param_2 != (ulong *)0x0 && iVar1 == 10));
  *param_2 = uVar4;
LAB_0047be54:
  lVar2 = 0;
  if (lVar3 != 0) {
    lVar2 = FUN_00408b70(lVar3,uVar4 + 1);
    *(undefined1 *)(lVar2 + uVar4) = 0;
  }
  return lVar2;
}

