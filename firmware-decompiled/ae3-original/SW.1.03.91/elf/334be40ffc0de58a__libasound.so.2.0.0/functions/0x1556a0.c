// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_001556a0
// address: 0x1556a0
// body: available
// range: 0x1556a0-0x1557f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001556a0(uint *param_1,char *param_2,uint param_3,char *param_4,long param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (param_6 < 0x20) {
    uVar3 = snprintf(param_2,(ulong)param_3,"%12s:\t%#08x\n",param_4,*param_1);
    if ((int)uVar3 < 1) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
    for (uVar4 = 0; uVar4 < param_6 + 0x1f >> 5; uVar4 = (ulong)((int)uVar4 + 1)) {
      uVar1 = uVar3;
      if (param_3 < uVar3) {
        uVar1 = param_3;
      }
      iVar2 = snprintf(param_2 + (int)uVar1,(ulong)(param_3 - uVar1),"%9s[%d]:\t%#08x\n",param_4,
                       (int)uVar4,param_1[uVar4]);
      if (0 < iVar2) {
        uVar3 = uVar3 + iVar2;
      }
    }
  }
  for (uVar4 = 0; uVar4 < param_6; uVar4 = (ulong)((uint)uVar4 + 1)) {
    if (((uint)(uVar4 >> 5) < 8) && ((param_1[uVar4 >> 5] >> (ulong)((uint)uVar4 & 0x1f) & 1) != 0))
    {
      uVar1 = uVar3;
      if (param_3 < uVar3) {
        uVar1 = param_3;
      }
      iVar2 = snprintf(param_2 + (int)uVar1,(ulong)(param_3 - uVar1),"%12s \t%s\n","",
                       *(char **)(param_5 + uVar4 * 8));
      if (0 < iVar2) {
        uVar3 = uVar3 + iVar2;
      }
    }
  }
  return uVar3;
}

