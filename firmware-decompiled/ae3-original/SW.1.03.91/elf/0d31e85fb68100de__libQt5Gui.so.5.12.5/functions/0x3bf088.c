// 功能：功能未能确认；可见对 QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_003bf088
// address: 0x3bf088
// body: available
// range: 0x3bf088-0x3bf203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003bf088(undefined8 param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar3 = *param_2;
  if (*(int *)(lVar3 + 4) < 0x10) {
    lVar3 = FUN_003a10f4();
    cVar2 = FUN_002850bc(lVar3 + 0x10);
    if (cVar2 == '\0') {
      return 0;
    }
    lVar3 = FUN_003a10f4();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    pcVar4 = "Cached size too small";
  }
  else {
    lVar1 = lVar3 + *(long *)(lVar3 + 0x10);
    if (*(int *)(lVar3 + *(long *)(lVar3 + 0x10)) == 0x5174) {
      if (*(int *)(lVar1 + 4) == 3) {
        if (*(int *)(lVar1 + 8) == 0x50c05) {
          if (*(int *)(lVar1 + 0xc) == 8) {
            return 1;
          }
          lVar3 = FUN_003a10f4();
          cVar2 = FUN_002850bc(lVar3 + 0x10);
          if (cVar2 == '\0') {
            return 0;
          }
          lVar3 = FUN_003a10f4();
          uStack_8 = *(undefined8 *)(lVar3 + 8);
          pcVar4 = "Architecture does not match";
        }
        else {
          lVar3 = FUN_003a10f4();
          cVar2 = FUN_002850bc(lVar3 + 0x10);
          if (cVar2 == '\0') {
            return 0;
          }
          lVar3 = FUN_003a10f4();
          uStack_8 = *(undefined8 *)(lVar3 + 8);
          pcVar4 = "Qt version does not match";
        }
      }
      else {
        lVar3 = FUN_003a10f4();
        cVar2 = FUN_002850bc(lVar3 + 0x10);
        if (cVar2 == '\0') {
          return 0;
        }
        lVar3 = FUN_003a10f4();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
        pcVar4 = "Version does not match";
      }
    }
    else {
      lVar3 = FUN_003a10f4();
      cVar2 = FUN_002850bc(lVar3 + 0x10);
      if (cVar2 == '\0') {
        return 0;
      }
      lVar3 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      pcVar4 = "Magic does not match";
    }
  }
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::debug(local_20,pcVar4);
  return 0;
}

