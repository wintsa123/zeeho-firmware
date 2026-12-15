// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、xdupmbstowcs 的调用。
// rea decompile_all
// name: glob_pattern_p
// address: 0x475980
// body: available
// range: 0x475980-0x475a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int glob_pattern_p(char *__pattern,int __quote)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  uint *puVar7;
  uint *local_8;
  
  sVar5 = __ctype_get_mb_cur_max();
  if ((sVar5 == 1) || (lVar6 = xdupmbstowcs(&local_8,0,__pattern), lVar6 == -1)) {
    iVar4 = FUN_00475188(__pattern);
  }
  else {
    iVar4 = 0;
    puVar7 = local_8;
    while( true ) {
      uVar1 = *puVar7;
      puVar2 = puVar7 + 1;
      if (uVar1 == 0) break;
      if (uVar1 == 0x3f) {
LAB_00475a3c:
        iVar4 = 1;
        goto LAB_00475a40;
      }
      if (uVar1 < 0x40) {
        if (uVar1 != 0x2a) {
          if (uVar1 != 0x2b) {
            bVar3 = uVar1 == 0x21;
            goto LAB_00475a08;
          }
LAB_00475a50:
          if (puVar7[1] != 0x28) goto LAB_00475a0c;
        }
        goto LAB_00475a3c;
      }
      if (uVar1 == 0x5b) {
        iVar4 = iVar4 + 1;
      }
      else if (uVar1 < 0x5c) {
        bVar3 = uVar1 == 0x40;
LAB_00475a08:
        if (bVar3) goto LAB_00475a50;
      }
      else if (uVar1 == 0x5c) {
        puVar2 = puVar7 + 2;
        if (puVar7[1] == 0) break;
      }
      else if ((uVar1 == 0x5d) && (iVar4 != 0)) goto LAB_00475a3c;
LAB_00475a0c:
      puVar7 = puVar2;
    }
    iVar4 = 0;
LAB_00475a40:
    free(local_8);
  }
  return iVar4;
}

