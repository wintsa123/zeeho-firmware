// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strlen 的调用。
// rea decompile_all
// name: expand_arith_string
// address: 0x449414
// body: available
// range: 0x449414-0x449607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * expand_arith_string(char *param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  mbstate_t mVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  mbstate_t unaff_x24;
  mbstate_t local_18;
  char *local_10;
  undefined4 local_8;
  
  local_18.__count = 0;
  local_18.__value.__wch = 0;
  sVar6 = __ctype_get_mb_cur_max();
  if (sVar6 < 2) {
    sVar6 = 0;
  }
  else {
    sVar6 = strlen(param_1);
  }
  bVar2 = false;
  iVar11 = 0;
LAB_00449478:
  do {
    lVar10 = (long)iVar11;
    pcVar7 = param_1 + lVar10;
    bVar1 = param_1[lVar10];
    if (bVar1 == 0) {
      if ((!bVar2) || (((param_2 >> 8 & 1) == 0 && ((param_2 & 3) != 0)))) {
        sVar6 = strlen(param_1);
        pcVar7 = (char *)xmalloc(sVar6 + 1);
        pcVar7 = strcpy(pcVar7,param_1);
      }
      else {
        pcVar7 = (char *)string_quote_removal(param_1,param_2);
      }
      return pcVar7;
    }
    if (bVar1 == 0x60) {
LAB_004494c4:
      local_8 = 0x100000;
      sVar6 = strlen(param_1);
      pcVar7 = (char *)xmalloc(sVar6 + 1);
      local_10 = strcpy(pcVar7,param_1);
      lVar10 = FUN_00449064(&local_10,param_2,0,0);
      if (lVar10 != 0) {
        lVar8 = FUN_00444330();
        dispose_words(lVar10);
        if (lVar8 != 0) {
          dequote_list(lVar8);
          pcVar7 = (char *)string_list(lVar8);
          dispose_words(lVar8);
          goto LAB_00449520;
        }
      }
      pcVar7 = (char *)0x0;
LAB_00449520:
      if (local_10 == (char *)0x0) {
        return pcVar7;
      }
      free(local_10);
      return pcVar7;
    }
    uVar4 = (uint)bVar1;
    if (uVar4 < 0x3f) {
      if ((0x5000001000000002U >> ((ulong)bVar1 & 0x3f) & 1) != 0) goto LAB_004494c4;
    }
    else if (uVar4 == 0x7e) goto LAB_004494c4;
    uVar4 = uVar4 - 0x22 & 0xff;
    if ((uVar4 < 0x3b) && ((0x400000000000021U >> ((ulong)uVar4 & 0x3f) & 1) != 0)) {
      bVar2 = true;
    }
    if (locale_mb_cur_max < 2) {
LAB_004495a4:
      iVar11 = iVar11 + 1;
      goto LAB_00449478;
    }
    iVar5 = FUN_0043db6c();
    mVar3 = local_18;
    if (iVar5 == 0) {
      uVar9 = mbrlen(pcVar7,sVar6 - lVar10,&local_18);
      unaff_x24 = mVar3;
    }
    else {
      uVar9 = 1;
    }
    if (0xfffffffffffffffd < uVar9) {
      local_18 = unaff_x24;
      goto LAB_004495a4;
    }
    iVar5 = iVar11 + (int)uVar9;
    if (uVar9 == 0) {
      iVar5 = iVar11 + 1;
    }
    iVar11 = iVar5;
  } while( true );
}

