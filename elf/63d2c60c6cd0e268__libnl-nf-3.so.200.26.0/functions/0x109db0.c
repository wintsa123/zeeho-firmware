// 功能：功能未能确认；可见对 nl_addr_cmp、nl_addr_cmp_prefix 的调用。
// rea decompile_all
// name: FUN_00109db0
// address: 0x109db0
// body: available
// range: 0x109db0-0x10a63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00109db0(long param_1,long param_2,uint param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  
  if ((param_3 & 1) == 0) {
    uVar7 = 0;
  }
  else {
    uVar16 = *(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30);
    uVar7 = uVar16 & 1;
    if (((uVar16 & 1) == 0) && ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0))
    {
      uVar7 = (ulong)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38));
    }
  }
  if ((param_3 >> 1 & 1) == 0) {
LAB_0010a374:
    uVar16 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a374;
    uVar16 = (ulong)(*(char *)(param_1 + 0x39) != *(char *)(param_2 + 0x39)) << 1;
  }
  else {
    uVar16 = 2;
  }
  if ((param_3 >> 2 & 1) == 0) {
LAB_0010a384:
    uVar3 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a384;
    uVar3 = (ulong)(*(char *)(param_1 + 0x3a) != *(char *)(param_2 + 0x3a)) << 2;
  }
  else {
    uVar3 = 4;
  }
  if ((param_3 >> 4 & 1) == 0) {
LAB_0010a394:
    uVar17 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a394;
    uVar17 = (ulong)(*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44)) << 4;
  }
  else {
    uVar17 = 0x10;
  }
  if ((param_3 >> 5 & 1) == 0) {
LAB_0010a3a4:
    uVar4 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a3a4;
    uVar4 = (ulong)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) << 5;
  }
  else {
    uVar4 = 0x20;
  }
  if ((param_3 >> 6 & 1) == 0) {
LAB_0010a3b4:
    uVar18 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a3b4;
    uVar18 = (ulong)(*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c)) << 6;
  }
  else {
    uVar18 = 0x40;
  }
  uVar7 = uVar4 | uVar18 | uVar3 | uVar17 | uVar7 | uVar16;
  if ((param_3 >> 7 & 1) == 0) {
LAB_0010a3c4:
    uVar16 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a3c4;
    uVar16 = (ulong)(*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) << 7;
  }
  else {
    uVar16 = 0x80;
  }
  if ((param_4 & 1) == 0) {
    if ((param_3 & 0x100) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) != 0) ||
         (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0 &&
          (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x58)),
          iVar2 != 0)))) {
        uVar16 = uVar16 | 0x100;
      }
    }
    uVar16 = uVar16 | uVar7;
    if ((param_3 & 0x200) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) != 0)
      goto LAB_0010a45c;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x60));
        goto LAB_0010a458;
      }
    }
LAB_00109f9c:
    uVar7 = 0;
  }
  else {
    if ((param_3 & 0x100) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) != 0) ||
         (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0 &&
          (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x58),
                                      *(undefined8 *)(param_2 + 0x58)), iVar2 != 0)))) {
        uVar16 = uVar16 | 0x100;
      }
    }
    uVar16 = uVar16 | uVar7;
    if ((param_3 & 0x200) == 0) goto LAB_00109f9c;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x60));
LAB_0010a458:
        if (iVar2 != 0) goto LAB_0010a45c;
      }
      goto LAB_00109f9c;
    }
LAB_0010a45c:
    uVar7 = 0x200;
  }
  if ((param_3 >> 10 & 1) == 0) {
LAB_0010a46c:
    uVar3 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a46c;
    uVar3 = (ulong)(*(short *)(param_1 + 0x68) != *(short *)(param_2 + 0x68)) << 10;
  }
  else {
    uVar3 = 0x400;
  }
  if ((param_3 >> 0xb & 1) == 0) {
LAB_0010a47c:
    uVar17 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a47c;
    uVar17 = (ulong)(*(short *)(param_1 + 0x6a) != *(short *)(param_2 + 0x6a)) << 0xb;
  }
  else {
    uVar17 = 0x800;
  }
  if ((param_3 >> 0xc & 1) == 0) {
LAB_0010a48c:
    uVar4 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a48c;
    uVar4 = (ulong)(*(short *)(param_1 + 0x68) != *(short *)(param_2 + 0x68)) << 0xc;
  }
  else {
    uVar4 = 0x1000;
  }
  if ((param_3 >> 0xd & 1) == 0) {
LAB_0010a49c:
    uVar18 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a49c;
    uVar18 = (ulong)(*(char *)(param_1 + 0x6a) != *(char *)(param_2 + 0x6a)) << 0xd;
  }
  else {
    uVar18 = 0x2000;
  }
  if ((param_3 >> 0xe & 1) == 0) {
LAB_0010a4ac:
    uVar19 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xe & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x4000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a4ac;
    uVar19 = (ulong)(*(char *)(param_1 + 0x6b) != *(char *)(param_2 + 0x6b)) << 0xe;
  }
  else {
    uVar19 = 0x4000;
  }
  if ((param_3 >> 0xf & 1) == 0) {
LAB_0010a4bc:
    uVar8 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xf & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x8000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a4bc;
    uVar8 = (ulong)(*(long *)(param_1 + 0x70) != *(long *)(param_2 + 0x70)) << 0xf;
  }
  else {
    uVar8 = 0x8000;
  }
  if ((param_3 >> 0x10 & 1) == 0) {
LAB_0010a4cc:
    uVar20 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x10 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x10000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a4cc;
    uVar20 = (ulong)(*(long *)(param_1 + 0x78) != *(long *)(param_2 + 0x78)) << 0x10;
  }
  else {
    uVar20 = 0x10000;
  }
  if ((param_4 & 1) == 0) {
    if ((param_3 & 0x20000) == 0) {
LAB_0010a504:
      uVar21 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x11 & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x20000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x80)),
             iVar2 == 0)))) goto LAB_0010a504;
      uVar21 = 0x20000;
    }
    if ((param_3 & 0x40000) == 0) goto LAB_0010a170;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) == 0)
      goto LAB_0010a170;
      iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_2 + 0x88));
LAB_0010a560:
      if (iVar2 == 0) goto LAB_0010a170;
    }
LAB_0010a564:
    uVar9 = 0x40000;
  }
  else {
    if ((param_3 & 0x20000) == 0) {
LAB_0010a168:
      uVar21 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x11 & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x20000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x80),
                                         *(undefined8 *)(param_2 + 0x80)), iVar2 == 0))))
      goto LAB_0010a168;
      uVar21 = 0x20000;
    }
    if ((param_3 & 0x40000) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) != 0)
      goto LAB_0010a564;
      if ((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_2 + 0x88));
        goto LAB_0010a560;
      }
    }
LAB_0010a170:
    uVar9 = 0;
  }
  if ((param_3 >> 0x13 & 1) == 0) {
LAB_0010a574:
    uVar10 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x13 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x80000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010a574;
    uVar10 = (ulong)(*(short *)(param_1 + 0x90) != *(short *)(param_2 + 0x90)) << 0x13;
  }
  else {
    uVar10 = 0x80000;
  }
  if ((param_3 >> 0x14 & 1) == 0) {
LAB_0010a584:
    uVar13 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x14 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x100000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a584;
    uVar13 = (ulong)(*(short *)(param_1 + 0x92) != *(short *)(param_2 + 0x92)) << 0x14;
  }
  else {
    uVar13 = 0x100000;
  }
  if ((param_3 >> 0x15 & 1) == 0) {
LAB_0010a594:
    uVar5 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x15 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x200000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a594;
    uVar5 = (ulong)(*(short *)(param_1 + 0x90) != *(short *)(param_2 + 0x90)) << 0x15;
  }
  else {
    uVar5 = 0x200000;
  }
  if ((param_3 >> 0x16 & 1) == 0) {
LAB_0010a5a4:
    uVar14 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x16 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x400000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a5a4;
    uVar14 = (ulong)(*(char *)(param_1 + 0x92) != *(char *)(param_2 + 0x92)) << 0x16;
  }
  else {
    uVar14 = 0x400000;
  }
  if ((param_3 >> 0x17 & 1) == 0) {
LAB_0010a5b4:
    uVar11 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x17 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x800000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a5b4;
    uVar11 = (ulong)(*(char *)(param_1 + 0x93) != *(char *)(param_2 + 0x93)) << 0x17;
  }
  else {
    uVar11 = 0x800000;
  }
  if ((param_3 >> 0x18 & 1) == 0) {
LAB_0010a5c4:
    uVar15 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x18 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x1000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a5c4;
    uVar15 = (ulong)(*(long *)(param_1 + 0x98) != *(long *)(param_2 + 0x98)) << 0x18;
  }
  else {
    uVar15 = 0x1000000;
  }
  if ((param_3 >> 0x19 & 1) == 0) {
LAB_0010a5d4:
    uVar6 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x19 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x2000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010a5d4;
    uVar6 = (ulong)(*(long *)(param_1 + 0xa0) != *(long *)(param_2 + 0xa0)) << 0x19;
  }
  else {
    uVar6 = 0x2000000;
  }
  if ((param_4 & 1) == 0) {
    if ((param_3 & 8) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) != 0)
      goto LAB_0010a610;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        bVar1 = *(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c);
        goto LAB_0010a344;
      }
    }
  }
  else if ((param_3 & 8) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) != 0) {
LAB_0010a610:
      uVar12 = 8;
      goto LAB_0010a348;
    }
    if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
      bVar1 = ((*(uint *)(param_1 + 0x3c) ^ *(uint *)(param_2 + 0x3c)) & *(uint *)(param_2 + 0x40))
              == 0;
LAB_0010a344:
      uVar12 = (ulong)!bVar1 << 3;
      goto LAB_0010a348;
    }
  }
  uVar12 = 0;
LAB_0010a348:
  return uVar12 | uVar6 | uVar11 | uVar15 |
                          uVar5 | uVar14 |
                          uVar10 | uVar13 |
                          uVar9 | uVar21 |
                          uVar8 | uVar20 | uVar18 | uVar19 | uVar17 | uVar4 | uVar3 | uVar7 | uVar16
  ;
}

