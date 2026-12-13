// 功能：功能未能确认；函数体调用了 FUN_0010942c、FUN_001093e8。
// rea decompile_all
// name: png_convert_to_rfc1123_buffer
// address: 0x106574
// body: available
// range: 0x106574-0x106787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 png_convert_to_rfc1123_buffer(long param_1,ushort *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined1 auStack_8 [5];
  undefined1 auStack_3 [3];
  
  if ((((param_1 == 0) || (9999 < *param_2)) || (0xb < (byte)((char)param_2[1] - 1U))) ||
     (((0x1e < (byte)(*(char *)((long)param_2 + 3) - 1U) || (0x17 < (byte)param_2[2])) ||
      ((0x3b < *(byte *)((long)param_2 + 5) || (0x3c < (byte)param_2[3])))))) {
    return 0;
  }
  uVar1 = FUN_0010942c(auStack_8,auStack_3,1,*(char *)((long)param_2 + 3));
  uVar2 = FUN_001093e8(param_1,0x1d,0,uVar1);
  if (uVar2 < 0x1c) {
    *(undefined1 *)(param_1 + uVar2) = 0x20;
    uVar2 = uVar2 + 1;
  }
  uVar2 = FUN_001093e8(param_1,0x1d,uVar2,&UNK_001201e4 + (long)(int)((byte)param_2[1] - 1) * 4);
  if (uVar2 < 0x1c) {
    *(undefined1 *)(param_1 + uVar2) = 0x20;
    uVar2 = uVar2 + 1;
  }
  uVar1 = FUN_0010942c(auStack_8,auStack_3,1,*param_2);
  uVar2 = FUN_001093e8(param_1,0x1d,uVar2,uVar1);
  if (uVar2 < 0x1c) {
    *(undefined1 *)(param_1 + uVar2) = 0x20;
    uVar2 = uVar2 + 1;
  }
  uVar1 = FUN_0010942c(auStack_8,auStack_3,2,(char)param_2[2]);
  uVar2 = FUN_001093e8(param_1,0x1d,uVar2,uVar1);
  if (uVar2 < 0x1c) {
    *(undefined1 *)(param_1 + uVar2) = 0x3a;
    uVar2 = uVar2 + 1;
  }
  uVar1 = FUN_0010942c(auStack_8,auStack_3,2,*(undefined1 *)((long)param_2 + 5));
  uVar2 = FUN_001093e8(param_1,0x1d,uVar2,uVar1);
  if (uVar2 < 0x1c) {
    *(undefined1 *)(param_1 + uVar2) = 0x3a;
    uVar2 = uVar2 + 1;
  }
  uVar1 = FUN_0010942c(auStack_8,auStack_3,2,(char)param_2[3]);
  uVar1 = FUN_001093e8(param_1,0x1d,uVar2,uVar1);
  FUN_001093e8(param_1,0x1d,uVar1," +0000");
  return 1;
}

