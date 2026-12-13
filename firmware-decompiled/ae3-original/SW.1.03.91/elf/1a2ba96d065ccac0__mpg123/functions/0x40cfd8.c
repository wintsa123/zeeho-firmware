// 功能：功能未能确认；可见对 out123_pause、mpg123_getformat 的调用。
// rea decompile_all
// name: FUN_0040cfd8
// address: 0x40cfd8
// body: available
// range: 0x40cfd8-0x40d143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040cfd8(ulong param_1,undefined8 param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int local_8;
  undefined4 local_4;
  
  uVar6 = param_1;
  if ((DAT_00425b20 != 0) && (DAT_0042704c == 0)) {
    DAT_0042704c = 1;
    local_8 = 0;
    local_4 = 0;
    out123_pause(param_2);
    if (DAT_00425b28 != 0) {
      FUN_00406298(param_1,0,param_2,0);
    }
    mpg123_getformat(param_1,0,&local_8,&local_4);
    iVar2 = out123_encsize(local_4);
    iVar2 = iVar2 * local_8;
    if (iVar2 < 1) {
      uVar6 = 0;
    }
    else {
      uVar4 = out123_buffered(param_2);
      uVar6 = 0;
      if ((long)iVar2 != 0) {
        uVar6 = uVar4 / (ulong)(long)iVar2;
      }
    }
    pFVar1 = stderr;
    if (2 < DAT_00425b28) {
      lVar5 = mpg123_tell_64(param_1);
      fprintf(pFVar1,"\nseeking back %li samples from %li\n",uVar6,lVar5);
    }
    mpg123_seek_64(param_1,-uVar6,1);
    out123_drop(param_2);
    pFVar1 = stderr;
    if (2 < DAT_00425b28) {
      lVar5 = mpg123_tell_64(param_1);
      fprintf(pFVar1,"\ndropped, now at %li\n",lVar5);
    }
    uVar3 = fputs("Stopped.\b\b\b\b\b\b\b\b",stderr);
    uVar6 = (ulong)uVar3;
    if (DAT_00425b28 != 0) {
      uVar6 = FUN_00406298(param_1,0,param_2,1);
    }
  }
  return uVar6;
}

