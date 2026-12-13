// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004087a8
// address: 0x4087a8
// body: available
// range: 0x4087a8-0x408887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004087a8(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  
  sVar4 = strlen(param_1);
  lVar7 = 0;
  pcVar5 = param_2;
  while( true ) {
    iVar3 = (int)sVar4;
    iVar6 = (int)lVar7;
    if (iVar3 <= iVar6) break;
    uVar2 = (uint)(byte)param_1[lVar7] << 0x10;
    if (iVar6 + 1 < iVar3) {
      uVar2 = uVar2 | (uint)(byte)param_1[lVar7 + 1] << 8;
    }
    if (iVar6 + 2 < iVar3) {
      uVar2 = uVar2 | (byte)param_1[lVar7 + 2];
    }
    cVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [(ulong)(uVar2 >> 0xc) & 0x3f];
    *pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar2 >> 0x12];
    pcVar5[1] = cVar1;
    if (iVar6 + 1 < iVar3) {
      pcVar5[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulong)(uVar2 >> 6) & 0x3f];
    }
    else {
      pcVar5[2] = '=';
    }
    if (iVar6 + 2 < iVar3) {
      pcVar5[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(ulong)uVar2 & 0x3f];
    }
    else {
      pcVar5[3] = '=';
    }
    lVar7 = lVar7 + 3;
    pcVar5 = pcVar5 + 4;
  }
  param_2[(int)pcVar5 - (int)param_2] = '\0';
  return;
}

