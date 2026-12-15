// 功能：功能未能确认；检查 puVar3[1] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0040f510
// address: 0x40f510
// body: available
// range: 0x40f510-0x40f61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040f510(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar2 = param_1[0x270];
  uVar6 = uVar2 + 1;
  if (0x26f < uVar2) {
    puVar3 = param_1;
    do {
      uVar2 = puVar3[0x18d] ^ (*puVar3 & 0xffffffff80000000 | puVar3[1] & 0x7fffffff) >> 1;
      uVar6 = uVar2 ^ 0x9908b0df;
      if ((puVar3[1] & 1) == 0) {
        uVar6 = uVar2;
      }
      puVar5 = puVar3 + 1;
      *puVar3 = uVar6;
      puVar3 = puVar5;
    } while (param_1 + 0xe3 != puVar5);
    puVar3 = param_1;
    do {
      puVar5 = puVar3 + 1;
      uVar2 = *puVar3 ^ (puVar3[0xe3] & 0xffffffff80000000 | puVar3[0xe4] & 0x7fffffff) >> 1;
      uVar6 = uVar2 ^ 0x9908b0df;
      if ((puVar3[0xe4] & 1) == 0) {
        uVar6 = uVar2;
      }
      puVar3[0xe3] = uVar6;
      puVar3 = puVar5;
    } while (param_1 + 0x18c != puVar5);
    uVar6 = 1;
    uVar2 = 0;
    uVar4 = param_1[0x18c] ^ (param_1[0x26f] & 0xffffffff80000000 | *param_1 & 0x7fffffff) >> 1;
    uVar1 = uVar4 ^ 0x9908b0df;
    if ((*param_1 & 1) == 0) {
      uVar1 = uVar4;
    }
    param_1[0x26f] = uVar1;
  }
  uVar2 = param_1[uVar2];
  param_1[0x270] = uVar6;
  uVar2 = uVar2 >> 0xb & 0xffffffff ^ uVar2;
  uVar2 = (uVar2 & 0x13a58ad) << 7 ^ uVar2;
  uVar2 = (uVar2 & 0x1df8c) << 0xf ^ uVar2;
  return uVar2 ^ uVar2 >> 0x12;
}

