// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_004329c8
// address: 0x4329c8
// body: available
// range: 0x4329c8-0x432a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004329c8(byte *param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long *plVar6;
  byte *pbVar7;
  long *plVar8;
  
  uVar2 = (uint)*param_1 << 4;
  for (pbVar7 = param_1; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
    uVar2 = uVar2 + *pbVar7;
  }
  lVar4 = (ulong)((uVar2 & 0x7fff) % 0x1f) * 8;
  plVar1 = *(long **)(DAT_004bde70 + lVar4);
  plVar8 = (long *)(DAT_004bde70 + lVar4);
  while ((plVar6 = plVar1, plVar6 != (long *)0x0 &&
         (iVar3 = strcmp((char *)((long)plVar6 + 0x15),(char *)param_1), iVar3 != 0))) {
    plVar1 = (long *)*plVar6;
    plVar8 = plVar6;
  }
  param_2 = param_2 & 1;
  if (plVar6 != (long *)0x0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    sVar5 = strlen((char *)param_1);
    plVar6 = (long *)FUN_00408b94(sVar5 + 0x18);
    *plVar8 = (long)plVar6;
    *(undefined4 *)(plVar6 + 2) = 0xffffffff;
    strcpy((char *)((long)plVar6 + 0x15),(char *)param_1);
  }
  DAT_004bdee8 = plVar8;
  return plVar6;
}

