// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: dsd2pcm_translate_asm
// address: 0x104830
// body: available
// range: 0x104830-0x104e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dsd2pcm_translate_asm
               (long param_1,long param_2,byte *param_3,long param_4,long param_5,int *param_6,
               long param_7)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x108);
  uVar8 = (uint)*(byte *)(param_1 + 0x100);
  do {
    uVar4 = uVar8 - 0x14;
    lVar6 = 0x14;
    bVar2 = *param_3;
    param_3 = param_3 + param_4;
    bVar3 = *(byte *)(lVar10 + (ulong)bVar2);
    if (param_5 == 0) {
      bVar3 = bVar2;
    }
    *(byte *)(param_1 + (ulong)uVar8) = bVar3;
    *(undefined1 *)(param_1 + (ulong)(uVar4 & 0xff)) =
         *(undefined1 *)(lVar10 + (ulong)*(byte *)(param_1 + (ulong)(uVar4 & 0xff)));
    lVar7 = *(long *)(param_1 + 0x110);
    iVar5 = 0;
    do {
      uVar1 = (ulong)uVar4 + lVar6;
      uVar9 = (ulong)uVar4 - (lVar6 + -1);
      iVar5 = iVar5 + *(int *)((ulong)*(byte *)(param_1 + (uVar1 & 0xff)) * 4 + lVar7) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 & 0xff)) * 4 + lVar7) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 1 & 0xff)) * 4 + lVar7 + 0x400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 1 & 0xff)) * 4 + lVar7 + 0x400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 2 & 0xff)) * 4 + lVar7 + 0x800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 2 & 0xff)) * 4 + lVar7 + 0x800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 3 & 0xff)) * 4 + lVar7 + 0xc00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 3 & 0xff)) * 4 + lVar7 + 0xc00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 4 & 0xff)) * 4 + lVar7 + 0x1000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 4 & 0xff)) * 4 + lVar7 + 0x1000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 5 & 0xff)) * 4 + lVar7 + 0x1400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 5 & 0xff)) * 4 + lVar7 + 0x1400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 6 & 0xff)) * 4 + lVar7 + 0x1800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 6 & 0xff)) * 4 + lVar7 + 0x1800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 7 & 0xff)) * 4 + lVar7 + 0x1c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 7 & 0xff)) * 4 + lVar7 + 0x1c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 8 & 0xff)) * 4 + lVar7 + 0x2000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 8 & 0xff)) * 4 + lVar7 + 0x2000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 9 & 0xff)) * 4 + lVar7 + 0x2400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 9 & 0xff)) * 4 + lVar7 + 0x2400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 10 & 0xff)) * 4 + lVar7 + 0x2800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 10 & 0xff)) * 4 + lVar7 + 0x2800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0xb & 0xff)) * 4 + lVar7 + 0x2c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0xb & 0xff)) * 4 + lVar7 + 0x2c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0xc & 0xff)) * 4 + lVar7 + 0x3000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0xc & 0xff)) * 4 + lVar7 + 0x3000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0xd & 0xff)) * 4 + lVar7 + 0x3400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0xd & 0xff)) * 4 + lVar7 + 0x3400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0xe & 0xff)) * 4 + lVar7 + 0x3800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0xe & 0xff)) * 4 + lVar7 + 0x3800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0xf & 0xff)) * 4 + lVar7 + 0x3c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0xf & 0xff)) * 4 + lVar7 + 0x3c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0x10 & 0xff)) * 4 + lVar7 + 0x4000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0x10 & 0xff)) * 4 + lVar7 + 0x4000) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0x11 & 0xff)) * 4 + lVar7 + 0x4400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0x11 & 0xff)) * 4 + lVar7 + 0x4400) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0x12 & 0xff)) * 4 + lVar7 + 0x4800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0x12 & 0xff)) * 4 + lVar7 + 0x4800) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar1 - 0x13 & 0xff)) * 4 + lVar7 + 0x4c00) +
              *(int *)((ulong)*(byte *)(param_1 + (uVar9 + 0x13 & 0xff)) * 4 + lVar7 + 0x4c00);
      lVar7 = lVar7 + 0x5000;
      lVar6 = lVar6 + -0x14;
    } while (lVar6 != 0);
    *param_6 = iVar5;
    param_6 = param_6 + param_7;
    uVar4 = uVar8 + 1;
    uVar8 = uVar4 & 0xff;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *(char *)(param_1 + 0x100) = (char)uVar4;
  return;
}

