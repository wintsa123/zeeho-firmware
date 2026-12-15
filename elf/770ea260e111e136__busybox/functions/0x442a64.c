// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00442a64
// address: 0x442a64
// body: available
// range: 0x442a64-0x442df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00442a64(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint param1;
  long *plVar16;
  ulong uVar17;
  uint auStack_290 [128];
  
  lVar11 = DAT_004be038;
  uVar13 = (long)*(int *)(DAT_004be038 + 0x10) * 4 + 0x12U & 0xfffffffffffffff0;
  lVar9 = -uVar13;
  iVar12 = FUN_00441cc8();
  if (iVar12 == 0) {
    FUN_00441b5c((long)auStack_290 + lVar9 + 0x200,(long)auStack_290 + uVar13 * -2 + 0x200);
    plVar16 = (long *)(lVar11 + 0x9f8);
    uVar17 = 0;
    param1 = 1;
    while( true ) {
      iVar12 = (int)uVar17;
      if (*(int *)(lVar11 + 0x10) <= iVar12) break;
      lVar15 = *plVar16;
      uVar6 = iVar12 + 1;
      bVar3 = *(byte *)(lVar15 + 4);
      if ((bVar3 != 0) && ((bVar3 & 0x7f) != 5 && bVar3 != 0xf)) {
        FUN_00442798(lVar15,uVar17 & 0xffffffff);
        if ((uint)(*(int *)(*plVar16 + 8) + (int)plVar16[2]) <
            *(uint *)((long)auStack_290 + uVar17 * 4 + lVar9 + 0x200)) {
          printf("Warning: bad start-of-data in partition %u\n",uVar6);
        }
        bVar3 = *(byte *)(lVar15 + 6);
        uVar2 = *(uint *)((long)auStack_290 + uVar17 * 4 + uVar13 * -2 + 0x200);
        bVar4 = *(byte *)(lVar15 + 5);
        uVar8 = (bVar3 & 0x3f) - 1;
        uVar7 = (bVar3 & 0xc0) << 2 | (uint)*(byte *)(lVar15 + 7);
        uVar5 = (uint)bVar4 + (uVar8 + uVar7 * *(int *)(lVar11 + 0x28)) * *(int *)(lVar11 + 0x24);
        if (uVar5 == 0) {
          printf("Partition %u contains sector 0\n",uVar6);
        }
        if (*(uint *)(lVar11 + 0x24) <= (uint)bVar4) {
          printf("Partition %u: head %u greater than maximum %u\n",uVar6,bVar4 + 1,
                 *(uint *)(lVar11 + 0x24));
        }
        if (*(uint *)(lVar11 + 0x28) <= uVar8) {
          printf("Partition %u: sector %u greater than maximum %u\n",uVar6,(uint)bVar3,
                 *(uint *)(lVar11 + 0x28));
        }
        if (*(uint *)(lVar11 + 0x2c) <= uVar7) {
          printf("Partition %u: cylinder %u greater than maximum %u\n",uVar6,uVar7 + 1,
                 *(uint *)(lVar11 + 0x2c));
        }
        if ((*(uint *)(lVar11 + 0x2c) < 0x401) && (uVar2 != uVar5)) {
          printf("Partition %u: previous sectors %u disagrees with total %u\n",uVar6,uVar2,uVar5);
        }
        param1 = (*(int *)((long)auStack_290 + uVar17 * 4 + uVar13 * -2 + 0x200) -
                 *(int *)((long)auStack_290 + uVar17 * 4 + lVar9 + 0x200)) + param1 + 1;
        for (lVar15 = 0; (int)lVar15 < iVar12; lVar15 = lVar15 + 1) {
          uVar2 = *(uint *)((long)auStack_290 + uVar17 * 4 + lVar9 + 0x200);
          uVar5 = *(uint *)((long)auStack_290 + lVar15 * 4 + lVar9 + 0x200);
          uVar7 = *(uint *)((long)auStack_290 + lVar15 * 4 + uVar13 * -2 + 0x200);
          if (((uVar5 <= uVar2) && (uVar2 <= uVar7)) ||
             ((uVar2 = *(uint *)((long)auStack_290 + uVar17 * 4 + uVar13 * -2 + 0x200),
              uVar2 <= uVar7 && (uVar5 <= uVar2)))) {
            printf("Warning: partition %u overlaps partition %u\n",(int)lVar15 + 1,uVar6);
            uVar5 = *(uint *)((long)auStack_290 + lVar15 * 4 + lVar9 + 0x200);
            uVar2 = *(uint *)((long)auStack_290 + uVar17 * 4 + lVar9 + 0x200);
            uVar7 = *(uint *)((long)auStack_290 + lVar15 * 4 + uVar13 * -2 + 0x200);
            if (uVar2 < uVar5) {
              uVar2 = uVar5;
            }
            uVar5 = *(uint *)((long)auStack_290 + uVar17 * 4 + uVar13 * -2 + 0x200);
            if (uVar7 < uVar5) {
              uVar5 = uVar7;
            }
            param1 = (uVar2 + param1) - uVar5;
          }
        }
      }
      uVar17 = uVar17 + 1;
      plVar16 = plVar16 + 5;
    }
    if (*(int *)(lVar11 + 100) != 0) {
      lVar15 = 4;
      lVar14 = *(long *)(lVar11 + (long)*(int *)(lVar11 + 0x44) * 0x28 + 0x9f8);
      iVar12 = *(int *)(lVar14 + 0xc);
      iVar1 = *(int *)(lVar14 + 8);
      while( true ) {
        iVar10 = (int)lVar15;
        if (*(int *)(lVar11 + 0x10) <= iVar10) break;
        param1 = param1 + 1;
        if (*(char *)(*(long *)(lVar11 + lVar15 * 0x28 + 0x9f8) + 4) == '\0') {
          if ((iVar10 != 4) || (5 < *(int *)(lVar11 + 0x10))) {
            printf("Warning: partition %u is empty\n",iVar10 + 1);
          }
        }
        else if ((*(uint *)((long)auStack_290 + lVar15 * 4 + lVar9 + 0x200) <
                  *(uint *)(lVar11 + 100)) ||
                ((iVar12 + iVar1) - 1U <
                 *(uint *)((long)auStack_290 + lVar15 * 4 + uVar13 * -2 + 0x200))) {
          printf("Logical partition %u not entirely in partition %u\n",iVar10 + 1,
                 *(int *)(lVar11 + 0x44) + 1);
        }
        lVar15 = lVar15 + 1;
      }
    }
    uVar6 = *(int *)(lVar11 + 0x24) * *(int *)(lVar11 + 0x28) * *(int *)(lVar11 + 0x2c);
    if (uVar6 < param1) {
      printf("Total allocated sectors %u greater than CHS size %u\n",param1,uVar6);
    }
    else if (uVar6 - param1 != 0) {
      printf("%u unallocated sectors\n",uVar6 - param1);
    }
  }
  return (undefined1 *)(auStack_290 + 0x80);
}

