// 功能：功能未能确认；可见对 sqlite3_bind_text、sqlite3_bind_int 的调用。
// rea decompile_all
// name: FUN_00194080
// address: 0x194080
// body: available
// range: 0x194080-0x1941cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00194080(long *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  iVar2 = FUN_0018874c(param_1,9,&local_10,0);
  if (iVar2 == 0) {
    sqlite3_bind_text(local_10,1,param_2,0xffffffff,0);
    if (param_3 == 0) {
      sqlite3_bind_int(local_10,2,param_4);
    }
    else {
      sqlite3_bind_value(local_10,2,param_3);
    }
    sqlite3_step(local_10);
    iVar2 = sqlite3_reset(local_10);
    sqlite3_bind_null(local_10,1);
  }
  if (iVar2 == 0 && param_3 != 0) {
    puVar3 = *(undefined8 **)param_1[1];
    iVar1 = *(int *)(*param_1 + 0x78) + 1;
    local_15 = (undefined1)iVar1;
    local_18 = (undefined1)((uint)iVar1 >> 0x18);
    local_17 = (undefined1)((uint)iVar1 >> 0x10);
    local_16 = (undefined1)((uint)iVar1 >> 8);
    local_8 = 0;
    iVar2 = sqlite3_blob_open(*puVar3,puVar3[1],((long *)param_1[1])[1],"block",10,1,&local_8);
    if (iVar2 == 0) {
      sqlite3_blob_write(local_8,&local_18,4,0);
      iVar2 = sqlite3_blob_close(local_8);
      if (iVar2 == 0) {
        *(int *)(*param_1 + 0x78) = iVar1;
      }
    }
  }
  return iVar2;
}

