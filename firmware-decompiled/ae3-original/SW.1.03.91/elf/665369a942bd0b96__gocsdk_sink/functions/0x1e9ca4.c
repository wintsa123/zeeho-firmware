// 功能：功能未能确认；可见对 vsnprintf 的调用。
// rea decompile_all
// name: FUN_001e9ca4
// address: 0x1e9ca4
// body: available
// range: 0x1e9ca4-0x1e9dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9ca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,char *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  long lVar2;
  char *__s;
  undefined1 *local_4e0;
  undefined1 *puStack_4d8;
  undefined8 *local_4d0;
  undefined8 uStack_4c8;
  char acStack_4a0 [1024];
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_a0 = param_1;
  local_90 = param_2;
  local_80 = param_3;
  local_70 = param_4;
  local_60 = param_5;
  local_50 = param_6;
  local_40 = param_7;
  local_30 = param_8;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  lVar2 = FUN_001e9a48();
  if (lVar2 != 0) {
    cVar1 = FUN_001e9ae0(lVar2,param_9);
    if (cVar1 != '\0') {
      if (param_12 == (char *)0x0) {
        __s = (char *)0x0;
      }
      else {
        local_4d0 = &local_20;
        uStack_4c8 = 0xffffff80ffffffe0;
        __s = acStack_4a0;
        local_4e0 = (undefined1 *)register0x00000008;
        puStack_4d8 = (undefined1 *)register0x00000008;
        vsnprintf(__s,0x3ff,param_12,&local_4e0);
      }
      FUN_001e9b08(lVar2,param_9,param_10,param_11,__s);
    }
    FUN_001e9a80();
  }
  return;
}

