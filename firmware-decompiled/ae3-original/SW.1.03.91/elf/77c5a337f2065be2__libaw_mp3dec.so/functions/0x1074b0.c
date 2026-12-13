// 功能：功能未能确认；可见对 AW_FASTABS 的调用。
// rea decompile_all
// name: FUN_001074b0
// address: 0x1074b0
// body: available
// range: 0x1074b0-0x1076cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001074b0(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar3 = param_3 & 1;
    if ((param_3 & 1) != 0) {
      param_1[0x20] = -param_1[0x20];
      param_1[0x60] = -param_1[0x60];
      param_1[0x220] = -param_1[0x220];
      uVar3 = 0;
      param_1[0xa0] = -param_1[0xa0];
      param_1[0xe0] = -param_1[0xe0];
      param_1[0x120] = -param_1[0x120];
      param_1[0x160] = -param_1[0x160];
      param_1[0x1a0] = -param_1[0x1a0];
      param_1[0x1e0] = -param_1[0x1e0];
    }
    return uVar3;
  }
  uVar3 = 0x1f - param_4;
  if ((param_3 & 1) == 0) {
    uVar2 = (1 << (ulong)(uVar3 & 0x1f)) - 1;
    uVar8 = 0;
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar7 = puVar6 + 0x40;
      uVar5 = (int)uVar1 >> 0x1f ^ uVar2;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      uVar5 = uVar5 << (ulong)(param_4 & 0x1f);
      *puVar6 = uVar5;
      uVar4 = AW_FASTABS(uVar5);
      uVar1 = puVar6[0x20];
      uVar5 = uVar2 ^ (int)uVar1 >> 0x1f;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      uVar5 = uVar5 << (ulong)(param_4 & 0x1f);
      puVar6[0x20] = uVar5;
      uVar5 = AW_FASTABS(uVar5);
      uVar1 = *param_2;
      uVar8 = uVar8 | uVar4 | uVar5;
      uVar5 = uVar2 ^ (int)uVar1 >> 0x1f;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      *param_2 = uVar5 << (ulong)(param_4 & 0x1f);
      puVar6 = puVar7;
      param_2 = param_2 + 1;
    } while (param_1 + 0x240 != puVar7);
  }
  else {
    uVar2 = (1 << (ulong)(uVar3 & 0x1f)) - 1;
    uVar8 = 0;
    puVar6 = param_2;
    do {
      uVar1 = *param_1;
      uVar5 = (int)uVar1 >> 0x1f ^ uVar2;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      uVar5 = uVar5 << (ulong)(param_4 & 0x1f);
      *param_1 = uVar5;
      uVar4 = AW_FASTABS(uVar5);
      uVar1 = -param_1[0x20];
      uVar5 = uVar2 ^ (int)uVar1 >> 0x1f;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      uVar5 = uVar5 << (ulong)(param_4 & 0x1f);
      param_1[0x20] = uVar5;
      uVar5 = AW_FASTABS(uVar5);
      uVar1 = *puVar6;
      uVar8 = uVar8 | uVar4 | uVar5;
      uVar5 = uVar2 ^ (int)uVar1 >> 0x1f;
      if ((int)uVar1 >> 0x1f == (int)uVar1 >> (uVar3 & 0x1f)) {
        uVar5 = uVar1;
      }
      puVar7 = puVar6 + 1;
      *puVar6 = uVar5 << (ulong)(param_4 & 0x1f);
      param_1 = param_1 + 0x40;
      puVar6 = puVar7;
    } while (puVar7 != param_2 + 9);
  }
  return uVar8;
}

