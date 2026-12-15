// 功能：功能未能确认；函数体调用了 FUN_001027a0、FUN_00102398。
// rea decompile_all
// name: __uuid_generate_random
// address: 0x101f44
// body: available
// range: 0x101f44-0x101feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __uuid_generate_random(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [6];
  ushort local_a;
  ushort local_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *param_2;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    FUN_001027a0(auStack_20,0x10);
    FUN_00102398(auStack_20,auStack_10);
    local_8 = local_8 & 0x3fff | 0x8000;
    local_a = local_a & 0xfff | 0x4000;
    FUN_001021f8(auStack_10,param_1);
    param_1 = param_1 + 0x10;
  }
  return;
}

