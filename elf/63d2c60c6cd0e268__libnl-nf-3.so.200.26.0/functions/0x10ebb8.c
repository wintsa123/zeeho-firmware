// 功能：功能未能确认；可见对 strcmp、nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_0010ebb8
// address: 0x10ebb8
// body: available
// range: 0x10ebb8-0x10f637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ebb8(long param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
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
  
  if ((param_3 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30);
    uVar9 = uVar6 & 1;
    if (((uVar6 & 1) == 0) && ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0))
    {
      uVar9 = (ulong)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38));
    }
  }
  if ((param_3 >> 1 & 1) == 0) {
LAB_0010f258:
    uVar6 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f258;
    uVar6 = (ulong)(*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) << 1;
  }
  else {
    uVar6 = 2;
  }
  if ((param_3 >> 2 & 1) == 0) {
LAB_0010f268:
    uVar3 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f268;
    uVar3 = (ulong)(*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) << 2;
  }
  else {
    uVar3 = 4;
  }
  if ((param_3 >> 4 & 1) == 0) {
LAB_0010f278:
    uVar10 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f278;
    uVar10 = (ulong)(*(short *)(param_1 + 0x44) != *(short *)(param_2 + 0x44)) << 4;
  }
  else {
    uVar10 = 0x10;
  }
  if ((param_3 >> 6 & 1) == 0) {
LAB_0010f288:
    uVar4 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f288;
    uVar4 = (ulong)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) << 6;
  }
  else {
    uVar4 = 0x40;
  }
  if ((param_3 >> 5 & 1) == 0) {
LAB_0010f298:
    uVar7 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f298;
    uVar7 = (ulong)(*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c)) << 5;
  }
  else {
    uVar7 = 0x20;
  }
  if ((param_3 >> 0x1c & 1) == 0) {
LAB_0010f2a8:
    uVar8 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x1c & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x10000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f2a8;
    uVar8 = (ulong)(*(char *)(param_1 + 0x60) != *(char *)(param_2 + 0x60)) << 0x1c;
  }
  else {
    uVar8 = 0x10000000;
  }
  if ((param_3 >> 7 & 1) == 0) {
LAB_0010f2b8:
    uVar12 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f2b8;
    iVar2 = strcmp(*(char **)(param_1 + 0x58),*(char **)(param_2 + 0x58));
    uVar12 = (ulong)(iVar2 != 0) << 7;
  }
  else {
    uVar12 = 0x80;
  }
  uVar9 = uVar8 | uVar12 | uVar4 | uVar7 | uVar3 | uVar10 | uVar9 | uVar6;
  if ((param_3 >> 3 & 1) == 0) {
LAB_0010f2c8:
    uVar6 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f2c8;
    iVar2 = strcmp(*(char **)(param_1 + 0x50),*(char **)(param_2 + 0x50));
    uVar6 = (ulong)(iVar2 != 0) << 3;
  }
  else {
    uVar6 = 8;
  }
  uVar1 = param_4 & 1;
  if ((param_4 & 1) == 0) {
    if ((param_3 & 0x100) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) != 0) ||
         (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0 &&
          (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x68)),
          iVar2 != 0)))) {
        uVar6 = uVar6 | 0x100;
      }
    }
    uVar6 = uVar6 | uVar9;
    if ((param_3 & 0x200) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) != 0)
      goto LAB_0010f360;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_2 + 0x70));
        goto LAB_0010f35c;
      }
    }
LAB_0010ee20:
    uVar9 = 0;
  }
  else {
    if ((param_3 & 0x100) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) != 0) ||
         (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0 &&
          (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x68),
                                      *(undefined8 *)(param_2 + 0x68)), iVar2 != 0)))) {
        uVar6 = uVar6 | 0x100;
      }
    }
    uVar6 = uVar6 | uVar9;
    if ((param_3 & 0x200) == 0) goto LAB_0010ee20;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_2 + 0x70));
LAB_0010f35c:
        if (iVar2 != 0) goto LAB_0010f360;
      }
      goto LAB_0010ee20;
    }
LAB_0010f360:
    uVar9 = 0x200;
  }
  if ((param_3 >> 10 & 1) == 0) {
LAB_0010f370:
    uVar3 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f370;
    uVar3 = (ulong)(*(char *)(param_1 + 0x78) != *(char *)(param_2 + 0x78)) << 10;
  }
  else {
    uVar3 = 0x400;
  }
  if ((param_3 >> 0xb & 1) == 0) {
LAB_0010f378:
    uVar10 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f378;
    if (*(short *)(param_1 + 0x7a) != *(short *)(param_2 + 0x7a)) goto LAB_0010f380;
    uVar10 = (ulong)(*(short *)(param_1 + 0x7c) != *(short *)(param_2 + 0x7c)) << 0xb;
  }
  else {
LAB_0010f380:
    uVar10 = 0x800;
  }
  if ((param_3 >> 0xc & 1) == 0) {
LAB_0010f388:
    uVar4 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f388;
    if (*(short *)(param_1 + 0x7c) != *(short *)(param_2 + 0x7c)) goto LAB_0010f390;
    uVar4 = (ulong)(*(short *)(param_1 + 0x7a) != *(short *)(param_2 + 0x7a)) << 0xc;
  }
  else {
LAB_0010f390:
    uVar4 = 0x1000;
  }
  if (uVar1 == 0) {
    if ((param_3 & 0x2000) == 0) {
LAB_0010f3c8:
      uVar7 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x80)),
             iVar2 == 0)))) goto LAB_0010f3c8;
      uVar7 = 0x2000;
    }
    if ((param_3 & 0x4000) == 0) goto LAB_0010ef34;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xe & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x4000 & *(ulong *)(param_1 + 0x30)) == 0)
      goto LAB_0010ef34;
      iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_2 + 0x88));
LAB_0010f424:
      if (iVar2 == 0) goto LAB_0010ef34;
    }
LAB_0010f428:
    uVar8 = 0x4000;
  }
  else {
    if ((param_3 & 0x2000) == 0) {
LAB_0010ef2c:
      uVar7 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x80),
                                         *(undefined8 *)(param_2 + 0x80)), iVar2 == 0))))
      goto LAB_0010ef2c;
      uVar7 = 0x2000;
    }
    if ((param_3 & 0x4000) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xe & 1) != 0)
      goto LAB_0010f428;
      if ((*(ulong *)(param_2 + 0x30) & 0x4000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_2 + 0x88));
        goto LAB_0010f424;
      }
    }
LAB_0010ef34:
    uVar8 = 0;
  }
  if ((param_3 >> 0xf & 1) == 0) {
LAB_0010f438:
    uVar12 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xf & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x8000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f438;
    uVar12 = (ulong)(*(char *)(param_1 + 0x90) != *(char *)(param_2 + 0x90)) << 0xf;
  }
  else {
    uVar12 = 0x8000;
  }
  if ((param_3 >> 0x10 & 1) == 0) {
LAB_0010f440:
    uVar11 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x10 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x10000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f440;
    if (*(short *)(param_1 + 0x92) != *(short *)(param_2 + 0x92)) goto LAB_0010f448;
    uVar11 = (ulong)(*(short *)(param_1 + 0x94) != *(short *)(param_2 + 0x94)) << 0x10;
  }
  else {
LAB_0010f448:
    uVar11 = 0x10000;
  }
  uVar9 = uVar12 | uVar11 | uVar8 | uVar7 | uVar10 | uVar4 | uVar3 | uVar9 | uVar6;
  if ((param_3 >> 0x11 & 1) == 0) {
LAB_0010f450:
    uVar6 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x11 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x20000 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010f450;
    if (*(short *)(param_1 + 0x94) != *(short *)(param_2 + 0x94)) goto LAB_0010f458;
    uVar6 = (ulong)(*(short *)(param_1 + 0x92) != *(short *)(param_2 + 0x92)) << 0x11;
  }
  else {
LAB_0010f458:
    uVar6 = 0x20000;
  }
  if (uVar1 == 0) {
    if ((param_3 & 0x40000) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) != 0)
         || (((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0 &&
             (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_2 + 0x98)),
             iVar2 != 0)))) {
        uVar6 = uVar6 | 0x40000;
      }
    }
    uVar6 = uVar6 | uVar9;
    if ((param_3 & 0x80000) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x13 & 1) != 0)
      goto LAB_0010f4f0;
      if ((*(ulong *)(param_2 + 0x30) & 0x80000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_2 + 0xa0));
        goto LAB_0010f4ec;
      }
    }
LAB_0010f048:
    uVar9 = 0;
  }
  else {
    if ((param_3 & 0x40000) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) != 0)
         || (((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0 &&
             (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0x98),
                                         *(undefined8 *)(param_2 + 0x98)), iVar2 != 0)))) {
        uVar6 = uVar6 | 0x40000;
      }
    }
    uVar6 = uVar6 | uVar9;
    if ((param_3 & 0x80000) == 0) goto LAB_0010f048;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x13 & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x80000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_2 + 0xa0));
LAB_0010f4ec:
        if (iVar2 != 0) goto LAB_0010f4f0;
      }
      goto LAB_0010f048;
    }
LAB_0010f4f0:
    uVar9 = 0x80000;
  }
  if ((param_3 >> 0x14 & 1) == 0) {
LAB_0010f500:
    uVar3 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x14 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x100000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f500;
    uVar3 = (ulong)(*(char *)(param_1 + 0xa8) != *(char *)(param_2 + 0xa8)) << 0x14;
  }
  else {
    uVar3 = 0x100000;
  }
  if ((param_3 >> 0x15 & 1) == 0) {
LAB_0010f508:
    uVar10 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x15 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x200000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f508;
    if (*(short *)(param_1 + 0xaa) != *(short *)(param_2 + 0xaa)) goto LAB_0010f510;
    uVar10 = (ulong)(*(short *)(param_1 + 0xac) != *(short *)(param_2 + 0xac)) << 0x15;
  }
  else {
LAB_0010f510:
    uVar10 = 0x200000;
  }
  if ((param_3 >> 0x16 & 1) == 0) {
LAB_0010f518:
    uVar4 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x16 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x400000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f518;
    if (*(short *)(param_1 + 0xac) != *(short *)(param_2 + 0xac)) goto LAB_0010f520;
    uVar4 = (ulong)(*(short *)(param_1 + 0xaa) != *(short *)(param_2 + 0xaa)) << 0x16;
  }
  else {
LAB_0010f520:
    uVar4 = 0x400000;
  }
  if (uVar1 == 0) {
    if ((param_3 & 0x800000) == 0) {
LAB_0010f558:
      uVar7 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x17 & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x800000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_2 + 0xb0)),
             iVar2 == 0)))) goto LAB_0010f558;
      uVar7 = 0x800000;
    }
    if ((param_3 & 0x1000000) == 0) goto LAB_0010f15c;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x18 & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x1000000 & *(ulong *)(param_1 + 0x30)) == 0)
      goto LAB_0010f15c;
      iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_2 + 0xb8));
LAB_0010f5b4:
      if (iVar2 == 0) goto LAB_0010f15c;
    }
LAB_0010f5b8:
    uVar8 = 0x1000000;
  }
  else {
    if ((param_3 & 0x800000) == 0) {
LAB_0010f154:
      uVar7 = 0;
    }
    else {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x17 & 1) == 0)
         && (((*(ulong *)(param_2 + 0x30) & 0x800000 & *(ulong *)(param_1 + 0x30)) == 0 ||
             (iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0xb0),
                                         *(undefined8 *)(param_2 + 0xb0)), iVar2 == 0))))
      goto LAB_0010f154;
      uVar7 = 0x800000;
    }
    if ((param_3 & 0x1000000) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x18 & 1) != 0)
      goto LAB_0010f5b8;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = nl_addr_cmp_prefix(*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_2 + 0xb8));
        goto LAB_0010f5b4;
      }
    }
LAB_0010f15c:
    uVar8 = 0;
  }
  if ((param_3 >> 0x19 & 1) == 0) {
LAB_0010f5c8:
    uVar12 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x19 & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x2000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f5c8;
    uVar12 = (ulong)(*(char *)(param_1 + 0xc0) != *(char *)(param_2 + 0xc0)) << 0x19;
  }
  else {
    uVar12 = 0x2000000;
  }
  if ((param_3 >> 0x1a & 1) == 0) {
LAB_0010f5d0:
    uVar11 = 0;
  }
  else if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x1a & 1) == 0)
  {
    if ((*(ulong *)(param_2 + 0x30) & 0x4000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_0010f5d0;
    if (*(short *)(param_1 + 0xc2) != *(short *)(param_2 + 0xc2)) goto LAB_0010f5d8;
    uVar11 = (ulong)(*(short *)(param_1 + 0xc4) != *(short *)(param_2 + 0xc4)) << 0x1a;
  }
  else {
LAB_0010f5d8:
    uVar11 = 0x4000000;
  }
  if ((param_3 >> 0x1b & 1) == 0) {
LAB_0010f5e0:
    uVar5 = 0;
  }
  else {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x1b & 1) == 0) {
      if ((*(ulong *)(param_2 + 0x30) & 0x8000000 & *(ulong *)(param_1 + 0x30)) == 0)
      goto LAB_0010f5e0;
      if (*(short *)(param_1 + 0xc4) == *(short *)(param_2 + 0xc4)) {
        uVar5 = (ulong)(*(short *)(param_1 + 0xc2) != *(short *)(param_2 + 0xc2)) << 0x1b;
        goto LAB_0010f22c;
      }
    }
    uVar5 = 0x8000000;
  }
LAB_0010f22c:
  return uVar12 | uVar11 | uVar7 | uVar8 | uVar10 | uVar4 | uVar3 | uVar9 | uVar6 | uVar5;
}

