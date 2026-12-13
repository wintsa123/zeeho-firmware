// 功能：功能未能确认；可见对 getc_unlocked 的调用。
// rea decompile_all
// name: FUN_0046c5b8
// address: 0x46c5b8
// body: available
// range: 0x46c5b8-0x46c67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0046c5b8(undefined8 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 | 0x200;
  while( true ) {
    do {
      if ((param_2 >> 0xb & 1) != 0) {
        return param_2;
      }
      uVar3 = getc_unlocked((FILE *)*param_1);
      if (uVar3 == 0xffffffff) {
        bVar1 = true;
      }
      else {
        param_1[1] = param_1[1] + 1;
        uVar2 = uVar3 - 9 & 0xff;
        bVar1 = uVar2 == 0x17 || uVar2 < 5;
      }
      param_2 = param_2 | uVar3 & 0xc00;
      if (uVar3 == 10) {
        param_2 = param_2 | 0x800;
      }
      if (((DAT_004be484 >> 3 & 1) != 0) && (uVar3 - 0x41 < 0x1a)) {
        uVar3 = uVar3 + 0x20;
      }
    } while (((DAT_004be484 >> 0xd & 1) != 0) && (bVar1));
    uVar3 = uVar3 & 0x1ff;
    if ((DAT_004be484 >> 1 & 1) == 0) goto LAB_0046c64c;
    if ((param_2 >> 0xc & 1) == 0) break;
    if (!bVar1) {
      param_2 = param_2 & 0xffffefff;
LAB_0046c64c:
      return uVar3 | param_2 & 0xfffffc00;
    }
  }
  if (bVar1) {
    uVar3 = 0x1020;
  }
  goto LAB_0046c64c;
}

