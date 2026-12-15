// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: CRYPTO_gcm128_aad
// address: 0x231c54
// body: available
// range: 0x231c54-0x231d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_gcm128_aad(long param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  code *pcVar6;
  byte *pbVar7;
  code *pcVar8;
  
  pcVar6 = *(code **)(param_1 + 0x160);
  pcVar8 = *(code **)(param_1 + 0x168);
  if (*(long *)(param_1 + 0x38) != 0) {
    return 0xfffffffe;
  }
  uVar4 = *(long *)(param_1 + 0x30) + param_3;
  if (0x2000000000000000 < uVar4 || uVar4 < param_3) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x30) = uVar4;
  uVar3 = *(uint *)(param_1 + 0x174);
  if (uVar3 != 0) {
    for (; uVar3 != 0 && param_3 != 0; uVar3 = uVar3 + 1 & 0xf) {
      param_3 = param_3 - 1;
      *(byte *)(param_1 + (ulong)uVar3 + 0x40) = *(byte *)(param_1 + (ulong)uVar3 + 0x40) ^ *param_2
      ;
      param_2 = param_2 + 1;
    }
    if (uVar3 != 0) {
      *(uint *)(param_1 + 0x174) = uVar3;
      return 0;
    }
    (*pcVar6)(param_1 + 0x40,param_1 + 0x60);
  }
  uVar4 = param_3 & 0xfffffffffffffff0;
  pbVar7 = param_2;
  if (uVar4 != 0) {
    param_3 = param_3 - uVar4;
    pbVar7 = param_2 + uVar4;
    (*pcVar8)(param_1 + 0x40,param_1 + 0x60,param_2,uVar4);
  }
  if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (undefined4)param_3;
    uVar4 = 0;
    do {
      lVar2 = param_1 + uVar4;
      pbVar1 = pbVar7 + uVar4;
      uVar4 = uVar4 + 1;
      *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) ^ *pbVar1;
    } while (param_3 != uVar4);
  }
  *(undefined4 *)(param_1 + 0x174) = uVar5;
  return 0;
}

