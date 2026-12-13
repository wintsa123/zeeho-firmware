// 功能：功能未能确认；检查 param_4 与掩码 0x11 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004ab6f4
// address: 0x4ab6f4
// body: available
// range: 0x4ab6f4-0x4ab7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ab6f4(char *param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  
  if (param_2 == 0) {
    return;
  }
  lVar1 = param_2 << 1;
  if ((param_4 & 0x11) == 0) {
    lVar1 = param_2;
  }
  pcVar4 = (char *)FUN_004ab3ec(lVar1,DAT_00526d80);
  pcVar6 = param_1;
  do {
    pcVar5 = pcVar6 + 1;
    cVar2 = *pcVar6;
    if (cVar2 == '\0') {
      if ((param_4 & 2) != 0) goto LAB_004ab78c;
    }
    else {
      if (((param_4 & 0x11) != 0) &&
         ((iVar3 = FUN_004a7b44(cVar2,param_3), iVar3 == 0xc ||
          (((param_4 & 1) != 0 || param_3 != 0) && iVar3 == 2)))) {
        *pcVar4 = -0x7f;
        pcVar4 = pcVar4 + 1;
      }
LAB_004ab78c:
      *pcVar4 = cVar2;
      pcVar4 = pcVar4 + 1;
    }
    pcVar6 = pcVar5;
    if (pcVar5 == param_1 + param_2) {
      DAT_00526d80 = pcVar4;
      return;
    }
  } while( true );
}

