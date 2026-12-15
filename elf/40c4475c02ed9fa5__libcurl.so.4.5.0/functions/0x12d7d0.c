// 功能：功能未能确认；可见对 curl_msnprintf、curl_maprintf 的调用。
// rea decompile_all
// name: FUN_0012d7d0
// address: 0x12d7d0
// body: available
// range: 0x12d7d0-0x12d8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0012d7d0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(int *)(param_1 + 0x5cc) = (*(int *)(param_1 + 0x5cc) + 1) % 1000;
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  iVar1 = FUN_00133274(*(long *)(param_1 + 0x60) % 0x1a);
  curl_msnprintf(param_1 + 0x5d0,5,"%c%03d",iVar1 + 0x41,*(undefined4 *)(param_1 + 0x5cc));
  lVar3 = curl_maprintf("%s %s",param_1 + 0x5d0,param_2);
  if (lVar3 == 0) {
    uVar2 = 0x1b;
  }
  else {
    local_e0 = &local_30;
    uStack_d8 = 0xffffff80ffffffd0;
    local_f0 = (undefined1 *)register0x00000008;
    puStack_e8 = (undefined1 *)register0x00000008;
    uVar2 = FUN_00131c10(param_1 + 0x530,lVar3,&local_f0);
    (*(code *)PTR_free_00161b20)(lVar3);
  }
  return uVar2;
}

