// 功能：功能未能确认；可见调用方 FcLangGetCharSet。
// rea decompile_all
// name: FUN_001162cc
// address: 0x1162cc
// body: available
// range: 0x1162cc-0x1163f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001162cc(char *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  
  cVar1 = *param_1;
  if ((byte)(cVar1 + 0xbfU) < 0x1a) {
    bVar3 = cVar1 == 'U';
  }
  else {
    bVar3 = cVar1 == 'u';
  }
  if (bVar3) {
    cVar1 = param_1[1];
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      bVar3 = cVar1 == 'N';
    }
    else {
      bVar3 = cVar1 == 'n';
    }
    if (bVar3) {
      cVar1 = param_1[2];
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        bVar3 = cVar1 == 'D';
      }
      else {
        bVar3 = cVar1 == 'd';
      }
      if (bVar3) {
        bVar3 = param_1[3] == '-' || param_1[3] == '\0';
        goto LAB_00116334;
      }
    }
  }
  bVar3 = false;
LAB_00116334:
  lVar5 = 0;
  uVar4 = 2;
  do {
    cVar1 = param_1[lVar5];
    cVar2 = *(char *)(param_2 + lVar5);
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar1 = cVar1 + ' ';
    }
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar2 = cVar2 + ' ';
    }
    if (cVar1 != cVar2) {
      if (bVar3) {
        return uVar4;
      }
      if (cVar1 != '-' && cVar1 != '\0') {
        return uVar4;
      }
      if (cVar2 == '-' || cVar2 == '\0') {
        uVar4 = 1;
      }
      return uVar4;
    }
    if (cVar1 == '\0') {
      if (!bVar3) {
        uVar4 = 0;
      }
      return uVar4;
    }
    if (cVar1 == '-') {
      if (bVar3) {
LAB_001163e4:
        bVar3 = lVar5 != 3;
      }
      else {
        uVar4 = 1;
      }
    }
    else if (bVar3) goto LAB_001163e4;
    lVar5 = lVar5 + 1;
  } while( true );
}

