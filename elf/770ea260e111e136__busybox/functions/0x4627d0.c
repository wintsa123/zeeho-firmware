// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_004627d0
// address: 0x4627d0
// body: available
// range: 0x4627d0-0x46289b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004627d0(undefined *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  if ((param_1 != &UNK_0048a97c) && (param_1 != &UNK_0048a97e)) {
    bVar2 = *param_2;
    if ((bVar2 == 0) || (bVar1 = param_2[1], bVar1 == 0)) goto LAB_00462824;
    iVar3 = strcmp((char *)param_2,"^-");
    if ((iVar3 == 0) || (iVar3 = strcmp((char *)param_2,"undef"), iVar3 == 0)) {
      bVar2 = 0;
      goto LAB_00462824;
    }
    if (bVar2 == 0x5e) {
      bVar2 = bVar1 & 0x1f;
      if (bVar1 == 0x3f) {
        bVar2 = 0x7f;
      }
      goto LAB_00462824;
    }
  }
  bVar2 = FUN_004862e4(param_2,0,0xff,&DAT_0048a008);
LAB_00462824:
  *(byte *)(param_3 + (ulong)(byte)param_1[1] + 0x11) = bVar2;
  return;
}

