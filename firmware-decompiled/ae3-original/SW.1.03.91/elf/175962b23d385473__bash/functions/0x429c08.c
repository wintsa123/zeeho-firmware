// 功能：功能未能确认；可见对 get_string_value、xmalloc 的调用。
// rea decompile_all
// name: indirection_level_string
// address: 0x429c08
// body: available
// range: 0x429c08-0x429e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * indirection_level_string(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  undefined1 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  char local_18 [24];
  
  pcVar3 = (char *)get_string_value(&DAT_0048116d);
  if (DAT_004b0c70 == (undefined1 *)0x0) {
    DAT_004b0c78 = 100;
    DAT_004b0c70 = (undefined1 *)xmalloc(100);
  }
  puVar7 = DAT_004b0c70;
  *DAT_004b0c70 = 0;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar2 = change_flag(0x78,0x2b);
    pcVar3 = (char *)decode_prompt_string(pcVar3);
    if (iVar2 != 0) {
      change_flag(0x78,0x2d);
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      puVar7 = DAT_004b0c70;
    }
    else {
      sVar4 = __ctype_get_mb_cur_max();
      sVar4 = strnlen(pcVar3,sVar4);
      sVar5 = __ctype_get_mb_cur_max();
      if ((sVar5 < 2) || (iVar2 = mblen(pcVar3,(long)(int)sVar4), iVar2 < 2)) {
        local_18[0] = *pcVar3;
        iVar2 = 1;
        local_18[1] = 0;
      }
      else {
        memcpy(local_18,pcVar3,(long)iVar2);
      }
      sVar4 = strlen(pcVar3);
      iVar9 = (int)sVar4 + iVar2 * indirection_level;
      if (DAT_004b0c78 <= iVar9) {
        DAT_004b0c78 = iVar9 + 1;
        DAT_004b0c70 = (undefined1 *)xrealloc(DAT_004b0c70,(long)DAT_004b0c78);
      }
      sVar4 = (size_t)iVar2;
      lVar10 = 0;
      iVar9 = 0;
      iVar6 = 0;
      while( true ) {
        puVar7 = DAT_004b0c70;
        iVar1 = DAT_004b0c78 + -1;
        if (((local_18[0] == '\0') || (indirection_level <= iVar9)) || (iVar1 <= iVar6)) break;
        if (iVar2 == 1) {
          DAT_004b0c70[lVar10] = local_18[0];
        }
        else {
          memcpy(DAT_004b0c70 + lVar10,local_18,sVar4);
        }
        iVar6 = iVar6 + iVar2;
        iVar9 = iVar9 + 1;
        lVar10 = lVar10 + sVar4;
      }
      lVar10 = (long)iVar6;
      lVar8 = sVar4 - lVar10;
      for (; ((*pcVar3 != '\0' && (pcVar3[lVar10 + lVar8] != '\0')) && ((int)lVar10 < iVar1));
          lVar10 = lVar10 + 1) {
        puVar7[lVar10] = pcVar3[lVar10 + lVar8];
      }
      puVar7[lVar10] = 0;
      free(pcVar3);
    }
  }
  return puVar7;
}

