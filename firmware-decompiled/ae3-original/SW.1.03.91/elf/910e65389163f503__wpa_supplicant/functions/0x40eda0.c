// 功能：功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0040eda0
// address: 0x40eda0
// body: available
// range: 0x40eda0-0x40ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040eda0(undefined8 *param_1,long param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  
  sVar2 = strlen(param_4);
  if ((param_1[4] == 0) || ((ulong)param_1[4] <= sVar2)) {
    if ((param_1[5] == 0) || (sVar2 <= (ulong)param_1[5])) {
      iVar1 = FUN_0041529c(param_4);
      if (iVar1 != 0) {
        FUN_004161dc(5,"Line %d: invalid %s value with newline",param_3,*param_1);
        return 0xffffffff;
      }
      pcVar3 = strdup(param_4);
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
      lVar5 = param_1[3];
      free(*(void **)(param_2 + lVar5));
      *(char **)(param_2 + lVar5) = pcVar3;
      FUN_004161dc(2,"%s=\'%s\'",*param_1,pcVar3);
      return 0;
    }
    pcVar3 = "Line %d: too long %s (len=%lu max_len=%ld)";
    uVar4 = *param_1;
  }
  else {
    uVar4 = *param_1;
    pcVar3 = "Line %d: too short %s (len=%lu min_len=%ld)";
  }
  FUN_004161dc(5,pcVar3,param_3,uVar4);
  return 0xffffffff;
}

