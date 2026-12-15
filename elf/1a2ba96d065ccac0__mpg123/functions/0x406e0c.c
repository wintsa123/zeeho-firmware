// 功能：功能未能确认；可见对 mpg123_id3、mpg123_strerror 的调用。
// rea decompile_all
// name: FUN_00406e0c
// address: 0x406e0c
// body: available
// range: 0x406e0c-0x407027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406e0c(undefined8 param_1)

{
  FILE *param0;
  int iVar1;
  char *param3;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_18;
  undefined1 local_14;
  long local_10;
  long local_8;
  
  FUN_00406af8(&DAT_0040eac7);
  iVar1 = mpg123_id3(param_1,&local_10,&local_8);
  param0 = stderr;
  if (iVar1 != 0) {
    param3 = (char *)mpg123_strerror(param_1);
    fprintf(param0,"[src/control_generic.c:%i] error: Cannot get ID3 data: %s\n",0xab,param3);
    local_10 = 0;
    local_8 = 0;
  }
  if (local_10 != 0) {
    FUN_00406b9c(local_10,"T");
  }
  if (local_8 != 0) {
    uVar4 = 0;
    while( true ) {
      if (*(ulong *)(local_8 + 0x50) <= uVar4) break;
      lVar5 = uVar4 * 0x38;
      uVar4 = uVar4 + 1;
      local_18 = *(undefined4 *)(*(long *)(local_8 + 0x48) + lVar5 + 3);
      local_14 = 0;
      FUN_00406af8("T ID3v2.%s:",&local_18);
      FUN_00406ce4("T =%s",*(long *)(local_8 + 0x48) + lVar5 + 0x20);
    }
    for (uVar4 = 0; uVar4 < *(ulong *)(local_8 + 0x60); uVar4 = uVar4 + 1) {
      lVar5 = *(long *)(local_8 + 0x58) + uVar4 * 0x38;
      local_18 = *(undefined4 *)(lVar5 + 3);
      local_14 = 0;
      if (*(long *)(lVar5 + 0x18) == 0) {
        puVar2 = &DAT_00413408;
      }
      else {
        puVar2 = *(undefined **)(lVar5 + 8);
      }
      FUN_00406af8("T ID3v2.%s desc(%s):",&local_18,puVar2);
      FUN_00406ce4("T =%s",*(long *)(local_8 + 0x58) + uVar4 * 0x38 + 0x20);
    }
    for (uVar4 = 0; uVar4 < *(ulong *)(local_8 + 0x40); uVar4 = uVar4 + 1) {
      lVar3 = uVar4 * 0x38;
      lVar5 = *(long *)(local_8 + 0x38) + lVar3;
      local_18 = *(undefined4 *)(lVar5 + 3);
      local_14 = 0;
      local_20 = *(undefined2 *)(*(long *)(local_8 + 0x38) + lVar3);
      local_1e = *(undefined1 *)(lVar5 + 2);
      local_1d = 0;
      if (*(long *)(lVar5 + 0x18) == 0) {
        puVar2 = &DAT_00413408;
      }
      else {
        puVar2 = *(undefined **)(lVar5 + 8);
      }
      FUN_00406af8("T ID3v2.%s lang(%s) desc(%s):",&local_18,&local_20,puVar2);
      FUN_00406ce4("T =%s",*(long *)(local_8 + 0x38) + lVar3 + 0x20);
    }
  }
  FUN_00406af8(&DAT_0040eb06);
  return;
}

