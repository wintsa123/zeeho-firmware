// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00410480
// address: 0x410480
// body: available
// range: 0x410480-0x41053b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00410480(long param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  char *__s;
  
  if (param_3 < 0) {
    sVar2 = strlen(param_2);
    param_3 = (int)sVar2;
  }
  uVar4 = 0;
  for (lVar3 = 0; (int)lVar3 < param_3; lVar3 = lVar3 + 1) {
    uVar4 = (uint)(byte)param_2[lVar3] + uVar4 * 9;
  }
  puVar5 = *(undefined8 **)(param_1 + (long)(int)(uVar4 % 0x3ff) * 8 + 8);
  while( true ) {
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    __s = (char *)*puVar5;
    sVar2 = strlen(__s);
    if ((param_3 == (int)sVar2) && (iVar1 = memcmp(__s,param_2,(long)param_3), iVar1 == 0)) break;
    puVar5 = (undefined8 *)puVar5[3];
  }
  return puVar5;
}

