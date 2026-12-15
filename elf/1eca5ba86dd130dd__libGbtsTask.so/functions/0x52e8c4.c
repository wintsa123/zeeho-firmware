// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: CsrArgSearch
// address: 0x52e8c4
// body: available
// range: 0x52e8c4-0x52ea27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * CsrArgSearch(uint *param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  size_t __n;
  char *pcVar6;
  uint uVar7;
  uint local_4;
  
  uVar7 = 1;
  local_4 = 1;
  __n = strlen(param_2);
  lVar4 = DAT_00718f70;
  uVar3 = DAT_00718f68;
  bVar2 = param_1 == (uint *)0x0;
  if (bVar2) {
    param_1 = &local_4;
  }
  else {
    uVar7 = *param_1;
  }
  while( true ) {
    if (uVar3 <= uVar7) {
      return (char *)0x0;
    }
    pcVar6 = *(char **)(lVar4 + (ulong)uVar7 * 8);
    if (bVar2) {
      iVar5 = strcmp(param_2,pcVar6);
    }
    else {
      iVar5 = strncmp(param_2,pcVar6,__n);
    }
    if (iVar5 == 0) break;
    uVar7 = uVar7 + 1;
    *param_1 = uVar7;
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = *(undefined8 *)(lVar4 + (ulong)uVar7 * 8);
  }
  uVar1 = uVar7 + 1;
  *param_1 = uVar1;
  if (uVar1 < uVar3) {
    pcVar6 = *(char **)(lVar4 + (ulong)uVar1 * 8);
    iVar5 = strncmp("--",pcVar6,2);
    if (iVar5 != 0) {
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = pcVar6;
        pcVar6 = *(char **)(lVar4 + (ulong)uVar1 * 8);
      }
      *param_1 = uVar7 + 2;
      return pcVar6;
    }
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  return *(char **)(lVar4 + (ulong)uVar7 * 8);
}

