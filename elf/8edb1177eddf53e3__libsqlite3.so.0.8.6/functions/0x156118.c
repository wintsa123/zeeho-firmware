// 功能：功能未能确认；可见对 sqlite3_mprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00156118
// address: 0x156118
// body: available
// range: 0x156118-0x1562b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00156118(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  char *__s_00;
  size_t sVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int local_4;
  
  local_4 = 0;
  __s = (char *)sqlite3_mprintf("%s");
  if (__s == (char *)0x0) {
LAB_001562a0:
    iVar1 = 7;
  }
  else {
    sVar2 = strlen(__s);
    pcVar3 = (char *)FUN_00129fe0(__s,&local_4);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = __s;
    }
    pcVar3[local_4] = '\0';
    __s_00 = (char *)FUN_00116e18(pcVar3);
    sVar4 = strlen(__s_00);
    lVar5 = FUN_00117478(param_1,pcVar3,(int)sVar4 + 1);
    if (lVar5 == 0) {
      iVar1 = 1;
      FUN_001525d4(param_4,"unknown tokenizer: %s",pcVar3);
    }
    else {
      uVar10 = 0;
      pcVar3 = pcVar3 + (long)local_4 + 1;
      lVar9 = 0;
      while ((uVar8 = uVar10 & 0xffffffff, pcVar3 < __s + sVar2 &&
             (lVar6 = FUN_00129fe0(pcVar3,&local_4), lVar6 != 0))) {
        lVar7 = sqlite3_realloc(lVar9,((int)uVar10 + 1) * 8);
        if (lVar7 == 0) {
          sqlite3_free(__s);
          sqlite3_free(lVar9);
          goto LAB_001562a0;
        }
        *(long *)(lVar7 + uVar10 * 8) = lVar6;
        uVar10 = uVar10 + 1;
        *(undefined1 *)(lVar6 + local_4) = 0;
        FUN_00116e18(lVar6);
        pcVar3 = (char *)(lVar6 + (long)local_4 + 1);
        lVar9 = lVar7;
      }
      iVar1 = (**(code **)(lVar5 + 8))(uVar8 & 0xffffffff,lVar9,param_3);
      if (iVar1 == 0) {
        *(long *)*param_3 = lVar5;
      }
      else {
        FUN_001525d4(param_4,"unknown tokenizer");
      }
      sqlite3_free(lVar9);
    }
    sqlite3_free(__s);
  }
  return iVar1;
}

