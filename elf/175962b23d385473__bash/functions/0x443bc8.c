// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strlen 的调用。
// rea decompile_all
// name: FUN_00443bc8
// address: 0x443bc8
// body: available
// range: 0x443bc8-0x443d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00443bc8(char *param_1,uint param_2,code *param_3)

{
  byte bVar1;
  bool bVar2;
  mbstate_t mVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  mbstate_t unaff_x25;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar6 = __ctype_get_mb_cur_max();
  if (sVar6 < 2) {
    sVar6 = 0;
  }
  else {
    sVar6 = strlen(param_1);
  }
  bVar2 = false;
  iVar10 = 0;
LAB_00443c30:
  do {
    lVar9 = (long)iVar10;
    pcVar7 = param_1 + lVar9;
    bVar1 = param_1[lVar9];
    if (bVar1 == 0) {
      if ((!bVar2) || ((param_2 & 3) != 0)) {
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
LAB_00443c80:
      lVar9 = (*param_3)(param_1,param_2);
      if (lVar9 == 0) {
        return (char *)0x0;
      }
      pcVar7 = (char *)string_list();
      dispose_words(lVar9);
      return pcVar7;
    }
    uVar4 = (uint)bVar1;
    if (uVar4 < 0x3f) {
      if ((0x5000001000000002U >> ((ulong)bVar1 & 0x3f) & 1) != 0) goto LAB_00443c80;
    }
    else if (uVar4 == 0x7e) goto LAB_00443c80;
    uVar4 = uVar4 - 0x22 & 0xff;
    if ((uVar4 < 0x3b) && ((0x400000000000021U >> ((ulong)uVar4 & 0x3f) & 1) != 0)) {
      bVar2 = true;
    }
    if (locale_mb_cur_max < 2) {
LAB_00443cf4:
      iVar10 = iVar10 + 1;
      goto LAB_00443c30;
    }
    iVar5 = FUN_0043db6c();
    mVar3 = local_8;
    if (iVar5 == 0) {
      uVar8 = mbrlen(pcVar7,sVar6 - lVar9,&local_8);
      unaff_x25 = mVar3;
    }
    else {
      uVar8 = 1;
    }
    if (0xfffffffffffffffd < uVar8) {
      local_8 = unaff_x25;
      goto LAB_00443cf4;
    }
    iVar5 = iVar10 + (int)uVar8;
    if (uVar8 == 0) {
      iVar5 = iVar10 + 1;
    }
    iVar10 = iVar5;
  } while( true );
}

