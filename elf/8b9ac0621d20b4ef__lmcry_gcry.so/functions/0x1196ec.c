// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_001196ec
// address: 0x1196ec
// body: available
// range: 0x1196ec-0x119813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001196ec(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 auStack_80 [16];
  uint local_70;
  
  sVar3 = strlen(param_2);
  iVar1 = (int)sVar3 + -1;
  lVar5 = (long)iVar1;
  do {
    iVar2 = (int)lVar5;
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        (*DAT_00169810)(0,0xfffff77b,"$WorkDirectory: empty value - directive ignored");
        return 0xfffff77b;
      }
      break;
    }
    pcVar6 = param_2 + lVar5;
    lVar5 = lVar5 + -1;
  } while (*pcVar6 == '/');
  if (iVar2 != iVar1) {
    param_2[(long)iVar2 + 1] = '\0';
    (*DAT_00169810)(0,0xfffff77a,"$WorkDirectory: trailing slashes removed, new value is \'%s\'",
                    param_2);
  }
  uVar4 = FUN_001478e0(param_2,auStack_80);
  if ((int)uVar4 == 0) {
    if ((local_70 & 0xf000) == 0x4000) {
      free(DAT_0016da68);
      DAT_0016da68 = param_2;
      return uVar4 & 0xffffffff;
    }
    pcVar6 = "$WorkDirectory: %s not a directory - directive ignored";
  }
  else {
    pcVar6 = "$WorkDirectory: %s can not be accessed, probably does not exist - directive ignored";
    uVar4 = 0;
  }
  (*DAT_00169810)(uVar4,0xfffff77b,pcVar6,param_2);
  return 0xfffff77b;
}

