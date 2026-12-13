// 功能：功能未能确认；可见调用方 crypt_r。
// rea decompile_all
// name: FUN_00102aa8
// address: 0x102aa8
// body: available
// range: 0x102aa8-0x102b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102aa8(long param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar4;
  ulong *puVar3;
  ulong uVar5;
  ulong uVar6;
  
  puVar1 = param_2 + 0x10;
  uVar2 = param_3[1] | *param_3 << 0x20;
  uVar5 = param_3[3] | param_3[2] << 0x20;
  while (uVar6 = uVar5, uVar5 = uVar2, param_1 != 0) {
    param_1 = param_1 + -1;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 2;
      uVar2 = uVar6 ^ *puVar3;
      uVar5 = uVar5 ^ *(ulong *)((long)param_2 + (uVar2 >> 0x10 & 0xffff) + 0x10080) ^
                      *(ulong *)((long)puVar1 + (uVar2 >> 0x20 & 0xffff)) ^
                      *(ulong *)((long)param_2 + (uVar2 & 0xffff) + 0x10080) ^
                      *(ulong *)((long)puVar1 + (uVar2 >> 0x30));
      uVar2 = uVar5 ^ puVar3[1];
      uVar6 = uVar6 ^ *(ulong *)((long)param_2 + (uVar2 >> 0x10 & 0xffff) + 0x10080) ^
                      *(ulong *)((long)puVar1 + (uVar2 >> 0x20 & 0xffff)) ^
                      *(ulong *)((long)param_2 + (uVar2 & 0xffff) + 0x10080) ^
                      *(ulong *)((long)puVar1 + (uVar2 >> 0x30));
      puVar3 = puVar4;
      uVar2 = uVar6;
    } while (puVar4 != puVar1);
  }
  *param_3 = uVar5 >> 0x20;
  param_3[1] = uVar5 & 0xffffffff;
  param_3[2] = uVar6 >> 0x20;
  param_3[3] = uVar6 & 0xffffffff;
  return;
}

