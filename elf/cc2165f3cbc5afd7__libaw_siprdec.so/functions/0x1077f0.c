// 功能：功能未能确认；可见对 weight_a、syn_filt 的调用。
// rea decompile_all
// name: exc_filter
// address: 0x1077f0
// body: available
// range: 0x1077f0-0x10798b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void exc_filter(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  undefined2 uVar1;
  long lVar2;
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [96];
  undefined2 local_d8 [48];
  undefined1 auStack_78 [20];
  undefined1 auStack_64 [76];
  undefined1 auStack_18 [24];
  
  weight_a(param_3,auStack_168,0x4000,10);
  weight_a(param_3,auStack_150,0x6000,10);
  syn_filt(auStack_150,10,param_2,param_2,0x30,param_6,1);
  preemph5(param_2,0x3333,0x30,param_9);
  Copy(param_7,auStack_78,10);
  Copy(param_2,auStack_64,0x30);
  Copy(auStack_18,param_7,10);
  residu(auStack_168,10,auStack_64,param_2,0x30);
  syn_flt2(param_3,10,param_1,auStack_138,0x30,param_8,1);
  lVar2 = 0;
  syn_flt2(param_3,10,param_2,local_d8,0x30,param_5,1);
  agc(auStack_138,local_d8,0x7333,param_10,0x30);
  do {
    uVar1 = shl(local_d8[lVar2],2);
    local_d8[lVar2] = uVar1;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x30);
  Copy(local_d8,param_4,0x30);
  return;
}

