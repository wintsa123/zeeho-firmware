// 功能：功能未能确认；可见对 sqlite3_malloc、SBORROW4 的调用。
// rea decompile_all
// name: FUN_00135334
// address: 0x135334
// body: available
// range: 0x135334-0x1354a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00135334(int param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  size_t sVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  char *__s;
  long lVar10;
  
  puVar6 = (undefined8 *)sqlite3_malloc(0x18);
  if (puVar6 == (undefined8 *)0x0) {
    iVar5 = 7;
  }
  else {
    *puVar6 = 0;
    puVar6[1] = 0;
    lVar10 = 0;
    iVar5 = 0;
    *(undefined4 *)(puVar6 + 1) = 1;
    puVar6[2] = 0;
    while( true ) {
      bVar1 = false;
      bVar2 = true;
      bVar3 = false;
      if (iVar5 == 0) {
        iVar4 = (int)lVar10;
        bVar3 = SBORROW4(param_1,iVar4);
        bVar1 = param_1 - iVar4 < 0;
        bVar2 = param_1 == iVar4;
      }
      if (bVar2 || bVar1 != bVar3) break;
      __s = *(char **)(param_2 + lVar10 * 8);
      sVar7 = strlen(__s);
      iVar5 = (int)sVar7;
      if (iVar5 == 0x13) {
        iVar4 = memcmp("remove_diacritics=1",__s,0x13);
        if (iVar4 == 0) {
          *(undefined4 *)(puVar6 + 1) = 1;
          iVar5 = 0;
        }
        else {
          iVar4 = memcmp("remove_diacritics=0",__s,0x13);
          if (iVar4 != 0) goto LAB_00135444;
          *(undefined4 *)(puVar6 + 1) = 0;
          iVar5 = 0;
        }
      }
      else if (iVar5 < 0xb) {
LAB_00135498:
        iVar5 = 1;
      }
      else {
LAB_00135444:
        iVar4 = memcmp("tokenchars=",__s,0xb);
        if (iVar4 == 0) {
          uVar8 = 1;
        }
        else {
          iVar4 = memcmp("separators=",__s,0xb);
          if (iVar4 != 0) goto LAB_00135498;
          uVar8 = 0;
        }
        iVar5 = FUN_00135100(puVar6,uVar8,__s + 0xb,iVar5 + -0xb);
      }
      lVar10 = lVar10 + 1;
    }
    puVar9 = puVar6;
    if (iVar5 != 0) {
      puVar9 = (undefined8 *)0x0;
      FUN_0011ffc4(puVar6);
    }
    *param_3 = puVar9;
  }
  return iVar5;
}

