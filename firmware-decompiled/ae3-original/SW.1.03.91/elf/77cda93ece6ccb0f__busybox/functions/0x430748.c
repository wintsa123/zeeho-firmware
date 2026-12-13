// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00430748
// address: 0x430748
// body: available
// range: 0x430748-0x4307bb inclusive
// range: 0x4307c0-0x4307db inclusive
// range: 0x4307e0-0x430a6b inclusive
// range: 0x430a70-0x430a7b inclusive
// range: 0x430a80-0x430b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x430b60 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x430b80 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00430748(long param_1,undefined8 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte abStack_e0 [128];
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x70) != -1) {
    return 0;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x72) {
    uVar4 = 8;
    uVar16 = 0;
    uVar12 = 0;
  }
  else if (bVar1 == 0x77) {
    uVar4 = 4;
    uVar16 = 1;
    uVar12 = 0x240;
  }
  else {
    if (bVar1 != 0x61) {
      lVar6 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar6) = 0x16;
      return 0;
    }
    uVar4 = 0x1004;
    uVar16 = 1;
    uVar12 = 0x440;
  }
  pbVar10 = param_3 + 6;
  pbVar15 = param_3;
  do {
    param_3 = param_3 + 1;
    bVar1 = *param_3;
    if (bVar1 == 99) {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
    }
    else if (bVar1 < 100) {
      if (bVar1 == 0x2b) {
        uVar4 = uVar4 & 0x1000;
        uVar16 = 2;
        pbVar15 = param_3;
      }
      else {
        if (bVar1 == 0x62) goto LAB_00430a74;
        if (bVar1 == 0) break;
      }
    }
    else if (bVar1 == 0x6d) {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 1;
    }
    else if (bVar1 == 0x78) {
      uVar12 = uVar12 | 0x80;
LAB_00430a74:
      pbVar15 = param_3;
    }
    else if (bVar1 == 0x65) {
      uVar12 = uVar12 | 0x80000;
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x40;
    }
  } while (param_3 != pbVar10);
  lVar6 = FUN_00430438(param_1,param_2,uVar12 | uVar16,0x1b6,uVar4,param_4);
  if (lVar6 == 0) {
    return 0;
  }
  lVar7 = FUN_0043aac0(pbVar15 + 1,",ccs=");
  if (lVar7 == 0) {
    return lVar6;
  }
  lVar13 = lVar7 + 5;
  lVar8 = FUN_00402160(lVar13,0x2c);
  lVar8 = -((lVar8 - lVar13) + 0x12U & 0xfffffffffffffff0);
  puVar9 = (undefined1 *)FUN_0043b060(abStack_e0 + lVar8 + 0x80,lVar13);
  *puVar9 = 0;
  uVar4 = (uint)abStack_e0[lVar8 + 0x80];
  if (abStack_e0[lVar8 + 0x80] == 0) {
    pbVar10 = abStack_e0 + lVar8 + 0x81;
    abStack_e0[lVar8 + 0x80] = 0x2f;
  }
  else {
    iVar5 = 0;
    pbVar10 = abStack_e0 + lVar8 + 0x80;
    pbVar15 = abStack_e0 + lVar8 + 0x81;
    do {
      while( true ) {
        bVar2 = false;
        bVar3 = false;
        if ((*(ushort *)(&DAT_004f9b28 + (ulong)uVar4 * 2) & 8) == 0) {
          uVar12 = uVar4 - 0x2c & 0xff;
          bVar3 = 1 < uVar12;
          bVar2 = uVar12 == 2;
        }
        if ((bVar3 && !bVar2) && (uVar4 != 0x3a && uVar4 != 0x5f)) break;
        pbVar14 = pbVar10 + 1;
        *pbVar10 = (byte)*(undefined4 *)(&LAB_004f9228 + (ulong)uVar4 * 4);
        uVar4 = (uint)*pbVar15;
        pbVar10 = pbVar14;
        pbVar15 = pbVar15 + 1;
        if (uVar4 == 0) goto LAB_00430910;
      }
      if (uVar4 == 0x2f) {
        iVar5 = iVar5 + 1;
        if (iVar5 == 3) goto LAB_00430934;
        *pbVar10 = 0x2f;
        pbVar10 = pbVar10 + 1;
      }
      uVar4 = (uint)*pbVar15;
      pbVar14 = pbVar10;
      pbVar15 = pbVar15 + 1;
    } while (uVar4 != 0);
LAB_00430910:
    pbVar10 = pbVar14;
    if (1 < iVar5) goto LAB_00430934;
    pbVar10 = pbVar14 + 1;
    *pbVar14 = 0x2f;
    if (iVar5 != 0) goto LAB_00430934;
  }
  *pbVar10 = 0x2f;
  pbVar10 = pbVar10 + 1;
LAB_00430934:
  *pbVar10 = 0;
  if (abStack_e0[lVar8 + 0x82] == 0) {
    lVar13 = 0;
    do {
      uVar4 = *(uint *)(&LAB_004f9228 + (ulong)*(byte *)(lVar7 + lVar13 + 5) * 4);
      abStack_e0[lVar13 + lVar8 + 0x80] = (byte)uVar4;
      lVar13 = lVar13 + 1;
    } while ((uVar4 & 0xff) != 0);
  }
  iVar5 = FUN_0043bcb0(&local_20,abStack_e0 + lVar8 + 0x80);
  if (iVar5 != 0) {
    FUN_004305f8(param_1);
    lVar6 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar6) = 0x16;
    return 0;
  }
  if (local_18 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("fcts.towc_nsteps == 1","fileops.c",0x173,"_IO_new_file_fopen");
  }
  if (local_8 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("fcts.tomb_nsteps == 1","fileops.c",0x174,"_IO_new_file_fopen");
  }
  puVar11 = *(undefined8 **)(param_1 + 0xa0);
  puVar11[0xb] = 0;
  lVar7 = *(long *)(param_1 + 0xa0);
  *puVar11 = puVar11[1];
  puVar11[4] = puVar11[3];
  *(undefined8 *)(lVar7 + 0x60) = 0;
  lVar7 = *(long *)(param_1 + 0xa0) + 0x68;
  *(long *)(param_1 + 0x98) = lVar7;
  lVar7 = FUN_00401d00(lVar7,&DAT_004f1a18,0xc0);
  *(undefined8 *)(lVar7 + 0x40) = 1;
  *(undefined8 *)(lVar7 + 0x48) = local_20;
  *(undefined4 *)(lVar7 + 0x60) = 1;
  *(undefined4 *)(lVar7 + 100) = 0;
  *(undefined4 *)(lVar7 + 0x68) = 1;
  lVar13 = *(long *)(lVar6 + 0xa0);
  *(undefined8 *)(lVar7 + 0x80) = 1;
  *(undefined8 *)(lVar7 + 0x88) = local_10;
  *(undefined4 *)(lVar7 + 0xa0) = 9;
  *(undefined4 *)(lVar7 + 0xa4) = 0;
  *(long *)(lVar7 + 0x70) = lVar13 + 0x58;
  *(undefined4 *)(lVar7 + 0xa8) = 1;
  *(long *)(lVar7 + 0xb0) = *(long *)(lVar6 + 0xa0) + 0x58;
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x130);
  *(undefined4 *)(lVar6 + 0xc0) = 1;
  return lVar6;
}

