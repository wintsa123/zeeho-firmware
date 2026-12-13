// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: quote_escapes
// address: 0x441d4c
// body: available
// range: 0x441d4c-0x441edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * quote_escapes(char *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  mbstate_t mVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  char *pcVar12;
  mbstate_t unaff_x26;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar7 = strlen(param_1);
  if (ifs_value == (char *)0x0) {
    bVar5 = false;
    bVar3 = false;
    bVar2 = false;
  }
  else {
    bVar3 = false;
    bVar2 = false;
    bVar5 = *ifs_value == '\0';
    pcVar10 = ifs_value;
    do {
      cVar1 = *pcVar10;
      if (cVar1 == '\0') break;
      bVar2 = (bool)(bVar2 | cVar1 == '\x01');
      bVar3 = (bool)(bVar3 | cVar1 == '\x7f');
      pcVar10 = pcVar10 + 1;
    } while (pcVar10 != (char *)0x0);
  }
  pcVar8 = (char *)xmalloc(sVar7 * 2 + 1);
  pcVar12 = pcVar8;
  pcVar10 = param_1;
  while (cVar1 = *pcVar10, cVar1 != '\0') {
    if ((((!bVar2) && (cVar1 == '\x01')) || ((!bVar3 && (cVar1 == '\x7f')))) ||
       ((bVar5 && (cVar1 == ' ')))) {
      *pcVar12 = '\x01';
      pcVar12 = pcVar12 + 1;
    }
    if (locale_mb_cur_max < 2) {
      *pcVar12 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    }
    else {
      iVar6 = FUN_0043db6c();
      mVar4 = local_8;
      if (iVar6 == 0) {
        uVar9 = mbrlen(pcVar10,(size_t)(param_1 + (sVar7 - (long)pcVar10)),&local_8);
        unaff_x26 = mVar4;
      }
      else {
        uVar9 = 1;
      }
      if (uVar9 < 0xfffffffffffffffe) {
        if (uVar9 == 0) {
          uVar9 = 1;
        }
      }
      else {
        uVar9 = 1;
        local_8 = unaff_x26;
      }
      for (uVar11 = 0; uVar9 != uVar11; uVar11 = uVar11 + 1) {
        pcVar12[uVar11] = pcVar10[uVar11];
      }
      pcVar10 = pcVar10 + uVar9;
      pcVar12 = pcVar12 + uVar9;
    }
  }
  *pcVar12 = '\0';
  return pcVar8;
}

