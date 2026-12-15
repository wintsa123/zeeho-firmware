// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_004a804c
// address: 0x4a804c
// body: available
// range: 0x4a804c-0x4a827b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a804c(long param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  
  lVar4 = FUN_0041b438(0x178);
  if (lVar4 == 0) {
    return 0;
  }
  lVar7 = 0;
  for (uVar9 = 0; uVar9 < *(ulong *)(param_1 + 0x100); uVar9 = uVar9 + 1) {
    if (*(long *)(param_1 + lVar7) != 0) {
      lVar6 = FUN_0041b4cc(*(long *)(param_1 + lVar7),*(undefined8 *)(param_1 + lVar7 + 8));
      if (lVar6 == 0) goto LAB_004a8248;
      *(long *)(lVar4 + lVar7) = lVar6;
      *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(param_1 + lVar7 + 8);
    }
    lVar7 = lVar7 + 0x10;
  }
  *(ulong *)(lVar4 + 0x100) = *(ulong *)(param_1 + 0x100);
  if (*(long *)(param_1 + 0x108) == 0) {
LAB_004a80ac:
    if (*(long *)(param_1 + 0x118) != 0) {
      iVar3 = FUN_0041575c();
      lVar7 = FUN_0041b4cc(*(undefined8 *)(param_1 + 0x118),
                           -(ulong)(iVar3 + 1U >> 0x1f) & 0xfffffffc00000000 |
                           (ulong)(iVar3 + 1U) << 2);
      *(long *)(lVar4 + 0x118) = lVar7;
      if (lVar7 == 0) goto LAB_004a8248;
    }
    if (*(long *)(param_1 + 0x120) != 0) {
      lVar7 = FUN_0041b4cc(*(long *)(param_1 + 0x120),*(long *)(param_1 + 0x128) * 0x28);
      *(long *)(lVar4 + 0x120) = lVar7;
      if (lVar7 == 0) goto LAB_004a8248;
      *(undefined8 *)(lVar4 + 0x128) = *(undefined8 *)(param_1 + 0x128);
    }
    bVar1 = *(byte *)(param_1 + 0x134);
    *(undefined4 *)(lVar4 + 0x130) = *(undefined4 *)(param_1 + 0x130);
    bVar2 = *(byte *)(lVar4 + 0x134);
    bVar1 = bVar1 & 1;
    *(byte *)(lVar4 + 0x134) = bVar2 & 0xfe | bVar1;
    bVar1 = bVar1 | (*(byte *)(param_1 + 0x134) >> 1 & 1) << 1;
    *(byte *)(lVar4 + 0x134) = bVar2 & 0xfc | bVar1;
    *(byte *)(lVar4 + 0x134) = bVar2 & 0xf8 | bVar1 | (*(byte *)(param_1 + 0x134) >> 2 & 1) << 2;
    bVar1 = *(byte *)(param_1 + 0x16a);
    *(undefined2 *)(lVar4 + 0x168) = *(undefined2 *)(param_1 + 0x168);
    *(byte *)(lVar4 + 0x16a) = *(byte *)(lVar4 + 0x16a) & 0xfe | bVar1 & 1;
    *(byte *)(lVar4 + 0x171) = *(byte *)(lVar4 + 0x171) & 0xfe | *(byte *)(param_1 + 0x171) & 1;
    if (*(uint *)(param_1 + 0x150) != 0) {
      lVar7 = FUN_0041b4cc(*(undefined8 *)(param_1 + 0x148),(ulong)*(uint *)(param_1 + 0x150) << 3);
      *(long *)(lVar4 + 0x148) = lVar7;
      if (lVar7 == 0) goto LAB_004a8248;
      *(undefined4 *)(lVar4 + 0x150) = *(undefined4 *)(param_1 + 0x150);
    }
    if ((*(byte *)(param_1 + 0x134) >> 3 & 1) != 0) {
      *(byte *)(lVar4 + 0x134) =
           *(byte *)(lVar4 + 0x134) & 0xf0 |
           *(byte *)(lVar4 + 0x134) & 7 | (*(byte *)(param_1 + 0x134) >> 3 & 1) << 3;
      puVar10 = *(undefined4 **)(param_1 + 0x138);
      if ((puVar10 != (undefined4 *)0x0) &&
         (puVar8 = *(undefined4 **)(param_1 + 0x140), puVar8 != (undefined4 *)0x0)) {
        puVar5 = malloc(0xc);
        if (puVar5 == (undefined4 *)0x0) goto LAB_004a8248;
        *puVar5 = *puVar10;
        *(undefined4 *)((long)puVar5 + 2) = *(undefined4 *)((long)puVar10 + 2);
        *(undefined4 *)((long)puVar5 + 6) = *puVar8;
        puVar5[2] = *(undefined4 *)((long)puVar8 + 2);
        *(undefined4 **)(lVar4 + 0x138) = puVar5;
        *(long *)(lVar4 + 0x140) = (long)puVar5 + 6;
      }
    }
    if (*(long *)(param_1 + 0x158) != 0) {
      lVar7 = FUN_0041b4cc(*(long *)(param_1 + 0x158),6);
      if (lVar7 == 0) goto LAB_004a8248;
      *(long *)(lVar4 + 0x158) = lVar7;
    }
    *(byte *)(lVar4 + 0x16a) =
         *(byte *)(lVar4 + 0x16a) & 0xfc |
         *(byte *)(lVar4 + 0x16a) & 1 | (*(byte *)(param_1 + 0x16a) >> 1 & 1) << 1;
    *(undefined1 *)(lVar4 + 0x16b) = *(undefined1 *)(param_1 + 0x16b);
    *(undefined4 *)(lVar4 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
    *(undefined1 *)(lVar4 + 0x170) = *(undefined1 *)(param_1 + 0x170);
    lVar7 = lVar4;
  }
  else {
    lVar7 = FUN_0041b4cc(*(long *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
    if (lVar7 != 0) {
      *(long *)(lVar4 + 0x108) = lVar7;
      *(undefined8 *)(lVar4 + 0x110) = *(undefined8 *)(param_1 + 0x110);
      goto LAB_004a80ac;
    }
LAB_004a8248:
    lVar7 = 0;
    FUN_004a7d7c(lVar4);
  }
  return lVar7;
}

