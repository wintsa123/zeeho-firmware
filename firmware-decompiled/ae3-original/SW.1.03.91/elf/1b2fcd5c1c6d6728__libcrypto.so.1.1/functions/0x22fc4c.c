// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: CRYPTO_cbc128_decrypt
// address: 0x22fc4c
// body: available
// range: 0x22fc4c-0x22fe1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cbc128_decrypt
               (ulong *param_1,ulong *param_2,ulong param_3,undefined8 param_4,ulong *param_5,
               code *param_6)

{
  undefined1 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong local_10 [2];
  
  if (param_3 == 0) {
    return;
  }
  uVar3 = param_3 >> 4;
  if (param_1 == param_2) {
    puVar4 = param_1 + 1;
    puVar6 = puVar4 + uVar3 * 2;
    puVar5 = param_1;
    for (; puVar6 != puVar4; puVar4 = puVar4 + 2) {
      (*param_6)(puVar5,local_10,param_4);
      uVar2 = *puVar5;
      puVar4[-1] = local_10[0] ^ *param_5;
      *param_5 = uVar2;
      uVar2 = puVar5[1];
      *puVar4 = local_10[1] ^ param_5[1];
      param_5[1] = uVar2;
      puVar5 = puVar5 + 2;
    }
  }
  else {
    puVar4 = param_2;
    puVar6 = param_5;
    puVar5 = param_1;
    while (puVar5 + 2 != param_1 + uVar3 * 2 + 2) {
      (*param_6)(puVar5,puVar4,param_4);
      *puVar4 = *puVar4 ^ *puVar6;
      puVar4[1] = puVar4[1] ^ puVar6[1];
      puVar4 = puVar4 + 2;
      puVar6 = puVar5;
      puVar5 = puVar5 + 2;
    }
    uVar2 = puVar6[1];
    *param_5 = *puVar6;
    param_5[1] = uVar2;
  }
  param_1 = param_1 + uVar3 * 2;
  param_3 = param_3 + uVar3 * -0x10;
  if (param_3 != 0) {
    (*param_6)(param_1,local_10,param_4);
    for (uVar2 = 0; uVar2 < 0x10 && uVar2 < param_3; uVar2 = uVar2 + 1) {
      uVar1 = *(undefined1 *)((long)param_1 + uVar2);
      *(byte *)((long)param_2 + uVar2 + uVar3 * 0x10) =
           *(byte *)((long)local_10 + uVar2) ^ *(byte *)((long)param_5 + uVar2);
      *(undefined1 *)((long)param_5 + uVar2) = uVar1;
    }
    for (; uVar2 != 0x10; uVar2 = uVar2 + 1) {
      *(undefined1 *)((long)param_5 + uVar2) = *(undefined1 *)((long)param_1 + uVar2);
    }
  }
  return;
}

