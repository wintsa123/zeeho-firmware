// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0046d884
// address: 0x46d884
// body: available
// range: 0x46d884-0x46d963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0046d884(long param_1,undefined8 param_2,undefined2 param_3,undefined2 param_4,
            undefined8 param_5,undefined8 param_6,undefined2 param_7,undefined8 param_8,
            undefined8 param_9,uint param_10,undefined1 param_11,undefined1 param_12,
            undefined4 param_13,undefined4 param_14)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 local_88;
  undefined2 local_80;
  undefined2 local_7e;
  undefined1 auStack_7c [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_8;
  
  if ((*(long *)(param_1 + 0x930) == 0) ||
     (pcVar2 = *(code **)(*(long *)(param_1 + 0x930) + 400), pcVar2 == (code *)0x0)) {
    uVar1 = 0;
  }
  else {
    memset(auStack_7c,0,0x7c);
    uStack_58 = param_9;
    local_50 = param_10 >> 0x14 & 1;
    local_4c = param_12;
    local_88 = param_2;
    local_80 = param_3;
    local_7e = param_4;
    local_78 = param_5;
    uStack_70 = param_6;
    local_68 = param_7;
    local_60 = param_8;
    local_48 = FUN_0046d454(param_10);
    local_3c = param_11;
    local_8 = param_13;
    local_40 = param_14;
    uVar1 = (*pcVar2)(*(undefined8 *)(param_1 + 0x938),&local_88);
  }
  return uVar1;
}

