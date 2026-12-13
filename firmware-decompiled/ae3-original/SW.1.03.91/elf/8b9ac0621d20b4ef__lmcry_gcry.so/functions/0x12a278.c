// 功能：功能未能确认；可见对 vsnprintf 的调用。
// rea decompile_all
// name: dbgoprint
// address: 0x12a278
// body: available
// range: 0x12a278-0x12a377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dbgoprint(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,char *param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  undefined1 *local_80f0;
  undefined1 *puStack_80e8;
  undefined8 *local_80e0;
  undefined8 uStack_80d8;
  char acStack_80b0 [32763];
  undefined4 local_b5;
  undefined1 local_b1;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((Debug != 0) && (debugging_on != 0)) {
    local_80e0 = &local_30;
    uStack_80d8 = 0xffffff80ffffffd0;
    local_80f0 = (undefined1 *)register0x00000008;
    puStack_80e8 = (undefined1 *)register0x00000008;
    local_b0 = param_1;
    local_a0 = param_2;
    local_90 = param_3;
    local_80 = param_4;
    local_70 = param_5;
    local_60 = param_6;
    local_50 = param_7;
    local_40 = param_8;
    local_30 = param_11;
    uStack_28 = param_12;
    local_20 = param_13;
    uStack_18 = param_14;
    local_10 = param_15;
    uStack_8 = param_16;
    iVar1 = vsnprintf(acStack_80b0,0x8000,param_10,&local_80f0);
    uVar2 = (ulong)iVar1;
    if (0x7fff < uVar2) {
      uVar2 = 0x8000;
      local_b5 = 0xa2e2e2e;
      local_b1 = 0;
    }
    FUN_0012a16c(param_9,acStack_80b0,uVar2);
  }
  return;
}

