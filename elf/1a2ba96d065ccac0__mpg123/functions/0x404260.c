// 功能：功能未能确认；可见对 out123_drop、mpg123_seek_64 的调用。
// rea decompile_all
// name: FUN_00404260
// address: 0x404260
// body: available
// range: 0x404260-0x404437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404260(undefined8 param_1,undefined8 param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  char *param3;
  long local_10;
  long local_8;
  
  out123_drop(DAT_004270a8);
  if (DAT_00427060 != 0) {
    FUN_0040adc4();
    DAT_00427060 = 0;
  }
  iVar1 = FUN_0040aad0(param_2);
  if (iVar1 == 0) {
    FUN_00406af8("E Error opening stream: %s",param_2);
    puVar2 = &DAT_0040eb77;
  }
  else {
    mpg123_seek_64(param_1,0,0);
    uVar3 = mpg123_meta_check(param_1);
    if ((uVar3 & 1) == 0) {
      FUN_00407028(param_2);
    }
    else {
      iVar1 = mpg123_id3(param_1,&local_10,&local_8);
      param0 = stderr;
      if (iVar1 == 0) {
        if (local_10 != 0) {
          FUN_00406b9c(local_10,&DAT_0040e980);
        }
        if (local_8 != 0) {
          FUN_00406ce4("I ID3v2.title:%s",*(undefined8 *)(local_8 + 8));
          FUN_00406ce4("I ID3v2.artist:%s",*(undefined8 *)(local_8 + 0x10));
          FUN_00406ce4("I ID3v2.album:%s",*(undefined8 *)(local_8 + 0x18));
          FUN_00406ce4("I ID3v2.year:%s",*(undefined8 *)(local_8 + 0x20));
          FUN_00406ce4("I ID3v2.comment:%s",*(undefined8 *)(local_8 + 0x30));
          FUN_00406ce4("I ID3v2.genre:%s",*(undefined8 *)(local_8 + 0x28));
        }
      }
      else {
        param3 = (char *)mpg123_strerror(param_1);
        fprintf(param0,"[src/control_generic.c:%i] error: Cannot get ID3 data: %s\n",0x92,param3);
      }
    }
    if (DAT_00427250 != 0) {
      FUN_00406af8("I ICY-NAME: %s",DAT_00427240);
    }
    if (DAT_00427268 != 0) {
      FUN_00406af8("I ICY-URL: %s",DAT_00427258);
    }
    puVar2 = &DAT_0040eb54;
    if (param_3 != 2) {
      puVar2 = &DAT_0040eb58;
    }
    DAT_00427064 = 1;
    DAT_00427060 = param_3;
  }
  FUN_00406af8(puVar2);
  return;
}

