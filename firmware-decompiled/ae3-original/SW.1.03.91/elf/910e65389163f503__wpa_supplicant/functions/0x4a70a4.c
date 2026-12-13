// 功能：功能未能确认；函数体调用了 FUN_004a6fec、FUN_004a6fd4。
// rea decompile_all
// name: FUN_004a70a4
// address: 0x4a70a4
// body: available
// range: 0x4a70a4-0x4a725b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004a70a4(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar6 = (uint *)*param_1;
  puVar7 = (uint *)*param_2;
  lVar3 = FUN_004a6fec(puVar6,0x50f201);
  if (lVar3 == 0) {
    lVar3 = FUN_004a6fd4(puVar6,0x30);
    uVar2 = (uint)(lVar3 != 0);
  }
  else {
    uVar2 = 1;
  }
  lVar3 = FUN_004a6fec(puVar7,0x50f201);
  if (lVar3 == 0) {
    lVar3 = FUN_004a6fd4(puVar7,0x30);
    uVar4 = (uint)(lVar3 != 0);
  }
  else {
    uVar4 = 1;
  }
  uVar5 = (uVar2 ^ 1) & uVar4;
  if (uVar5 != 0) {
    return uVar5;
  }
  if (((uVar4 ^ 1) & uVar2) != 0) {
    return 0xffffffff;
  }
  if ((*(ushort *)((long)puVar6 + 0x12) >> 4 & 1) == 0) {
    if ((*(ushort *)((long)puVar7 + 0x12) & 0x10) != 0) {
      return 1;
    }
  }
  else if ((*(ushort *)((long)puVar7 + 0x12) & 0x10) == 0) {
    return 0xffffffff;
  }
  if ((*puVar7 & 8 & *puVar6) == 0) {
    uVar5 = puVar6[7];
    uVar1 = puVar7[7];
    uVar2 = uVar5;
    uVar4 = uVar1;
  }
  else {
    uVar5 = puVar6[0xc];
    uVar1 = puVar7[0xc];
    uVar2 = uVar5;
    if (0x19 < (int)uVar5) {
      uVar2 = 0x19;
    }
    uVar4 = uVar1;
    if (0x19 < (int)uVar1) {
      uVar4 = 0x19;
    }
  }
  if (uVar2 == 0 || uVar4 == 0) {
LAB_004a71e4:
    if (((puVar6[5] == 0) || (puVar7[5] == 0)) || (0x12 < (puVar7[5] - puVar6[5]) + 9))
    goto LAB_004a7234;
  }
  else {
    if ((uVar4 - uVar2) + 6 < 0xd) {
      if (puVar6[0xb] != puVar7[0xb]) {
        return puVar7[0xb] - puVar6[0xb];
      }
    }
    if (8 < (uVar4 - uVar2) + 4) goto LAB_004a71e4;
  }
  if (4000 < (int)puVar6[3] != 4000 < (int)puVar7[3]) {
    uVar2 = 1;
    if (4000 < (int)puVar6[3]) {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
LAB_004a7234:
  if (uVar5 == uVar1) {
    uVar1 = puVar7[5] - puVar6[5];
  }
  else {
    uVar1 = uVar1 - uVar5;
  }
  return uVar1;
}

