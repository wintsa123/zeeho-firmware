// 功能：功能未能确认；可见对 sqlite3_vmprintf、sqlite3_prepare_v2 的调用。
// rea decompile_all
// name: FUN_0040a904
// address: 0x40a904
// body: available
// range: 0x40a904-0x40aa27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a904(undefined8 param_1,int *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *param0;
  int iVar1;
  int param3;
  long lVar2;
  char *param2;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar1 = *param_2;
  *param_3 = 0;
  if (iVar1 == 0) {
    local_d0 = &local_20;
    uStack_c8 = 0xffffff80ffffffe0;
    local_e0 = (undefined1 *)register0x00000008;
    puStack_d8 = (undefined1 *)register0x00000008;
    local_20 = param_5;
    uStack_18 = param_6;
    local_10 = param_7;
    uStack_8 = param_8;
    lVar2 = sqlite3_vmprintf(param_4,&local_e0);
    if (lVar2 == 0) {
      *param_2 = 7;
    }
    else {
      iVar1 = *param_2;
      *param_3 = 0;
      if (iVar1 == 0) {
        iVar1 = sqlite3_prepare_v2(param_1,lVar2,0xffffffff,param_3,0);
        param0 = stderr;
        if (iVar1 != 0) {
          param2 = (char *)sqlite3_errmsg(param_1);
          param3 = sqlite3_errcode(param_1);
          fprintf(param0,"sql error: %s (%d)\n",param2,param3);
          *param_2 = iVar1;
        }
      }
      sqlite3_free(lVar2);
    }
  }
  return;
}

