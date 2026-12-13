// 功能：功能未能确认；可见对 sqlite3_value_int、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00155740
// address: 0x155740
// body: available
// range: 0x155740-0x1558af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00155740(long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 *param_5
                 )

{
  undefined4 uVar1;
  int iVar2;
  int local_64;
  long local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_4 == 3) {
    uVar1 = sqlite3_value_int(*param_5);
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_28 = sqlite3_value_text(param_5[1]);
    local_20 = sqlite3_value_text(param_5[2]);
    local_64 = (**(code **)(param_1 + 0x58))(param_2,uVar1,&local_18,&local_10);
    if (local_18 != 0) {
      if (local_64 == 0) {
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        uStack_3c = 0;
        local_60 = param_1;
        uStack_58 = param_2;
        local_50 = uVar1;
        iVar2 = (**(code **)(param_1 + 0x40))(param_2,&uStack_48);
        if (iVar2 == 0) {
          iVar2 = FUN_0011817c(&local_60);
        }
        local_64 = iVar2;
      }
      if (local_64 == 0) {
        local_64 = (**(code **)(param_1 + 0x28))
                             (param_2,local_18,local_10 & 0xffffffff,&local_60,FUN_001558b0);
      }
      FUN_001556d4(&local_64,&local_8,local_18 + local_10._4_4_,(int)local_10 - local_10._4_4_);
      if (local_64 == 0) {
        sqlite3_result_text(param_3,local_8,0xffffffff);
      }
      sqlite3_free(local_8);
    }
    if (local_64 != 0) {
      sqlite3_result_error_code(param_3);
    }
  }
  else {
    sqlite3_result_error(param_3,"wrong number of arguments to function highlight()",0xffffffff);
  }
  return;
}

