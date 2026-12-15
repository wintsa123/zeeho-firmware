// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e2ee4
// address: 0x1e2ee4
// body: available
// range: 0x1e2ee4-0x1e3053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2ee4(undefined2 *param_1,void *param_2,ulong param_3,void *param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  ulong *puVar5;
  float fVar6;
  ulong local_10;
  ulong local_8;
  
  local_8 = param_3;
  local_10 = param_5;
  puVar3 = param_1;
  for (lVar1 = 0x2f; lVar1 != -1; lVar1 = lVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x30);
  for (lVar1 = 0x2f; lVar1 != -1; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x90);
  for (lVar1 = 0x18; lVar1 != -1; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0xc2);
  for (lVar1 = 0x18; lVar1 != -1; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(ulong *)(param_1 + 0xf4) = param_3;
  *(ulong *)(param_1 + 0xf8) = param_5;
  if (param_5 < param_3) {
    puVar5 = &local_8;
  }
  else {
    puVar5 = &local_10;
  }
  *(ulong *)(param_1 + 0xfc) = *puVar5;
  memcpy(param_1 + 0x90,param_2,(param_3 + 1) * 4);
  memcpy(param_1 + 0xc2,param_4,(*(long *)(param_1 + 0xf8) + 1) * 4);
  fVar6 = *(float *)(param_1 + 0xc2);
  if (fVar6 != 1.0) {
    for (uVar2 = 0; uVar2 <= *(ulong *)(param_1 + 0xf4); uVar2 = uVar2 + 1) {
      *(float *)(param_1 + (uVar2 + 0x48) * 2) = *(float *)(param_1 + (uVar2 + 0x48) * 2) / fVar6;
    }
    for (uVar2 = 0; uVar2 <= *(ulong *)(param_1 + 0xf8); uVar2 = uVar2 + 1) {
      *(float *)(param_1 + (uVar2 + 0x60) * 2 + 2) =
           *(float *)(param_1 + (uVar2 + 0x60) * 2 + 2) / *(float *)(param_1 + 0xc2);
    }
  }
  return;
}

