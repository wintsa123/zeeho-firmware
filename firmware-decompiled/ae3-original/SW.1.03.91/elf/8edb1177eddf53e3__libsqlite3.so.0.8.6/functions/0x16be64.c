// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0016be64
// address: 0x16be64
// body: available
// range: 0x16be64-0x16bfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016be64(undefined8 param_1,long param_2,undefined4 param_3,code *param_4,
                 undefined4 param_5)

{
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_24;
  undefined1 local_1a;
  
  local_144 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = (undefined8 *)0x0;
  local_128 = (undefined8 *)0x0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (void *)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_e0 = memcpy(local_50,*(void **)(param_2 + 0x10),0x50);
  local_140 = CONCAT71(local_140._1_7_,0x2c);
  local_130 = &local_f0;
  local_128 = &local_a0;
  local_f0 = CONCAT71(local_f0._1_7_,0x39);
  local_d8 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 8);
  uStack_88 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
  local_a0 = CONCAT71(local_a0._1_7_,0x37);
  local_90 = local_e0;
  local_24 = FUN_0016b7a0(param_1,local_e0,&local_144);
  local_1a = local_50[0];
  local_4c = local_4c & 0xffffefff;
  local_50[0] = 0xa4;
  if (param_4 == (code *)0x0) {
    local_4c = local_4c | 1;
    FUN_0016a2f8(param_1,&local_140,param_3);
  }
  else {
    (*param_4)(param_1,&local_140,param_3,param_5);
  }
  FUN_0011e894(param_1,local_144);
  return;
}

