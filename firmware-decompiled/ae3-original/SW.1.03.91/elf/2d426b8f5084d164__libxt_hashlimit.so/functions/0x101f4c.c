// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00101f4c
// address: 0x101f4c
// body: available
// range: 0x101f4c-0x102023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101f4c(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_3 == 2) {
    pcVar3 = "%u";
    iVar4 = 4;
    uVar6 = 0x2e;
    iVar5 = 8;
  }
  else {
    pcVar3 = "%04x";
    iVar4 = 8;
    uVar6 = 0x3a;
    iVar5 = 0x10;
  }
  xt_xlate_add(param_1," and ");
  while (iVar4 = iVar4 + -1, iVar4 != -1) {
    iVar1 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 2;
      if (param_2 != 0) {
        iVar2 = iVar2 + 1;
        param_2 = param_2 + -1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar5 != iVar1);
    xt_xlate_add(param_1,pcVar3,iVar2);
    if (iVar4 != 0) {
      xt_xlate_add(param_1,&DAT_00103b7d,uVar6);
    }
  }
  return;
}

