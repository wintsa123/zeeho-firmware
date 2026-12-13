// 功能：功能未能确认；可见对 AudioATRCav_mallocz、AudioATRCinit_vlc_sparse 的调用。
// rea decompile_all
// name: AudioATRCatrac3_decode_init
// address: 0x105330
// body: available
// range: 0x105330-0x1054e3 inclusive
// range: 0x1054e8-0x10558b inclusive
// range: 0x105590-0x105607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioATRCatrac3_decode_init(long param_1)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  undefined *puVar17;
  undefined *puVar18;
  long lVar19;
  long lVar20;
  
  uVar5 = *(uint *)(param_1 + 0x144);
  lVar19 = *(long *)(param_1 + 0xa0);
  iVar6 = *(int *)(param_1 + 0x28);
  uVar7 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  iVar4 = *(int *)(param_1 + 0x54);
  puVar12 = *(uint **)(param_1 + 0x20);
  *(int *)(lVar19 + 0x18) = iVar4;
  *(undefined4 *)(lVar19 + 0x20) = uVar7;
  *(undefined4 *)(lVar19 + 0x24) = uVar3;
  *(uint *)(lVar19 + 0x30) = uVar5 << 3;
  *(uint *)(lVar19 + 0x34) = uVar5;
  if (iVar6 == 0xe) {
    *(undefined4 *)(lVar19 + 0x28) = *(undefined4 *)((long)puVar12 + 2);
    uVar9 = *(ushort *)((long)puVar12 + 6);
    *(uint *)(lVar19 + 0x1c) = (uint)uVar9;
    uVar10 = *(ushort *)((long)puVar12 + 10);
    *(int *)(lVar19 + 0x2c) = iVar4 * 0x400;
    *(undefined4 *)(lVar19 + 0x3950) = 4;
    *(undefined4 *)(lVar19 + 0x3954) = 0x88e;
    *(uint *)(lVar19 + 0x395c) = (uint)uVar10;
    if (uVar9 == 0) {
      *(undefined4 *)(lVar19 + 0x1c) = 2;
    }
    else {
      *(undefined4 *)(lVar19 + 0x1c) = 0x12;
    }
    *(undefined4 *)(lVar19 + 0x3958) = 0;
    if (((uVar5 != iVar4 * 0x60 * (uint)uVar10) && (uVar5 != iVar4 * 0x98 * (uint)uVar10)) &&
       (uVar5 != iVar4 * 0xc0 * (uint)uVar10)) {
      return 0xffffffff;
    }
    if ((iVar4 * 0x400 - 0x400U & 0xfffff800) != 0) {
      return 0xffffffff;
    }
  }
  else {
    if (iVar6 == 10) {
      uVar8 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      *(uint *)(lVar19 + 0x3950) = uVar8;
      uVar11 = (uint)(ushort)((ushort)puVar12[1] >> 8) | ((ushort)puVar12[1] & 0xff00ff) << 8;
      *(uint *)(lVar19 + 0x2c) = uVar11;
      iVar6 = 0;
      if (iVar4 != 0) {
        iVar6 = (int)uVar11 / iVar4;
      }
      *(uint *)(lVar19 + 0x3954) =
           (uint)(*(ushort *)((long)puVar12 + 6) >> 8) |
           (*(ushort *)((long)puVar12 + 6) & 0xff00ff) << 8;
      uVar11 = puVar12[2];
      *(int *)(lVar19 + 0x28) = iVar6;
      *(undefined4 *)(lVar19 + 0x3958) = 1;
      *(uint *)(lVar19 + 0x1c) =
           (uint)(ushort)((ushort)uVar11 >> 8) | ((ushort)uVar11 & 0xff00ff) << 8;
    }
    else {
      uVar8 = *(uint *)(lVar19 + 0x3950);
    }
    if (uVar8 != 4) {
      return 0xffffffff;
    }
    if ((*(int *)(lVar19 + 0x2c) - 0x400U & 0xfffffbff) != 0) {
      return 0xffffffff;
    }
    if (*(int *)(lVar19 + 0x3954) != 0x88e) {
      return 0xffffffff;
    }
  }
  if ((((*(uint *)(lVar19 + 0x1c) & 0xffffffef) != 2) || (1 < iVar4 - 1U)) || (0x7ffffffe < uVar5))
  {
    return 0xffffffff;
  }
  lVar13 = AudioATRCav_mallocz((uVar5 & 0xfffffffc) + 0xc);
  *(long *)(lVar19 + 0x2090) = lVar13;
  if (lVar13 == 0) {
    uVar15 = 0xfffffff4;
  }
  else {
    puVar18 = &DAT_00116f78;
    puVar17 = &DAT_00116f88;
    uVar16 = 9;
    lVar13 = 0;
    lVar20 = lVar19 + 0x39a8;
    while( true ) {
      lVar1 = lVar13 + 1;
      AudioATRCinit_vlc_sparse(lVar20,9,uVar16,puVar17,1,1,puVar18,1,1,0,0,0,1);
      if (lVar1 == 7) break;
      uVar16 = (&DAT_00116f99)[lVar13];
      puVar17 = (&PTR_DAT_00128018)[lVar1];
      puVar18 = (&PTR_DAT_00128050)[lVar1];
      lVar13 = lVar1;
      lVar20 = lVar20 + 0x18;
    }
    AudioATRCff_mdct_init(lVar19 + 0x3960,9,1);
    *(undefined4 *)(lVar19 + 0x78) = 0;
    *(undefined4 *)(lVar19 + 0x7c) = 7;
    *(undefined4 *)(lVar19 + 0x80) = 0;
    *(undefined4 *)(lVar19 + 0x84) = 7;
    *(undefined4 *)(lVar19 + 0x88) = 0;
    *(undefined4 *)(lVar19 + 0x8c) = 7;
    puVar14 = (undefined4 *)(lVar19 + 0x48);
    do {
      *puVar14 = 3;
      puVar2 = puVar14 + 1;
      puVar14[4] = 3;
      puVar14[8] = 3;
      puVar14 = puVar2;
    } while (puVar2 != (undefined4 *)(lVar19 + 0x58));
    lVar13 = AudioATRCav_mallocz(*(int *)(lVar19 + 0x18) * 0x3e54);
    *(long *)(lVar19 + 0x40) = lVar13;
    uVar15 = 0;
    if (lVar13 == 0) {
      AudioATRCav_free(*(undefined8 *)(lVar19 + 0x2090));
      *(undefined8 *)(lVar19 + 0x2090) = 0;
      uVar15 = 0xfffffff4;
    }
  }
  return uVar15;
}

