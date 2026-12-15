// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: quant_coarse_energy
// address: 0x112650
// body: available
// range: 0x112650-0x112b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void quant_coarse_energy(long param_1,int param_2,int param_3,int param_4,long param_5,void *param_6
                        ,uint param_7,void *param_8,long *param_9,int param_10,int param_11,
                        int param_12,int param_13,uint *param_14,uint param_15,int param_16,
                        int param_17)

{
  short *psVar1;
  void *__src;
  void *__dest;
  void *__src_00;
  void *__dest_00;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined2 uVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined8 auStack_180 [2];
  int aiStack_170 [6];
  int aiStack_158 [6];
  uint local_b0;
  int local_ac;
  long local_a8;
  undefined8 uStack_58;
  undefined8 uStack_20;
  
  if (param_13 == 0) {
    if (param_15 == 0) {
      uVar29 = 0;
      iVar23 = param_3 - param_2;
      local_b0 = *param_14;
      if (param_10 * 2 * iVar23 < (int)local_b0) {
        uVar29 = (uint)(param_10 * iVar23 < param_12);
      }
    }
    else {
      uVar29 = 0;
      local_b0 = *param_14;
      iVar23 = param_3 - param_2;
    }
  }
  else {
    iVar23 = param_3 - param_2;
    uVar29 = 1;
    local_b0 = *param_14;
  }
  iVar16 = 0;
  iVar27 = 0;
  iVar17 = 0;
  do {
    if (param_2 < param_4) {
      lVar18 = 0;
      lVar26 = ((long)param_2 + (long)iVar16) * 2;
      do {
        psVar1 = (short *)(param_5 + lVar26 + lVar18);
        lVar2 = lVar18 + lVar26;
        lVar18 = lVar18 + 2;
        iVar12 = ((int)*psVar1 >> 3) - ((int)*(short *)((long)param_6 + lVar2) >> 3);
        iVar27 = iVar27 + iVar12 * iVar12;
      } while (lVar18 != ((ulong)(uint)((param_4 + -1) - param_2) + 1) * 2);
    }
    iVar17 = iVar17 + 1;
    iVar16 = iVar16 + *(int *)(param_1 + 8);
  } while (iVar17 < param_10);
  uVar15 = iVar27 >> 0xe;
  iVar17 = (int)param_9[3] - (0x20 - (int)LZCOUNT((int)param_9[4]));
  if (200 < (int)uVar15) {
    uVar15 = 200;
  }
  if (param_7 < iVar17 + 3U) {
    uVar28 = 0;
    uVar29 = 0;
    param_15 = 0;
  }
  else {
    uVar28 = uVar29 | param_15;
  }
  uVar22 = 0x4000;
  if (10 < iVar23) {
    param_12 = param_12 * 0x80;
    if (0x4000 < param_12) {
      param_12 = 0x4000;
    }
    uVar22 = (undefined2)param_12;
  }
  uVar11 = param_10 * *(int *)(param_1 + 8);
  lVar18 = *param_9;
  lVar26 = param_9[1];
  uVar24 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1;
  if (param_17 != 0) {
    uVar22 = 3;
  }
  lVar2 = param_9[2];
  lVar6 = param_9[3];
  uVar19 = uVar24 + 0x10 & 0xfffffffffffffff0;
  lVar13 = uVar19 * -2;
  __dest = (void *)((long)aiStack_158 + (0x18 - uVar19));
  lVar25 = param_9[6];
  lVar3 = param_9[4];
  lVar7 = param_9[5];
  uVar11 = *(uint *)((long)param_9 + 0x1c);
  __src_00 = (void *)((long)aiStack_158 + lVar13 + 0x18);
  memcpy(__dest,param_6,uVar24);
  if (uVar28 == 0) {
    local_ac = 0;
  }
  else {
    *(int *)((long)aiStack_158 + lVar13 + 8) = param_17;
    *(undefined2 *)((long)aiStack_158 + uVar19 * -2) = uVar22;
    *(long **)((long)auStack_180 + lVar13 + 8) = param_9;
    *(int *)((long)aiStack_170 + lVar13) = param_10;
    *(int *)((long)aiStack_158 + (-8 - uVar19) * 2) = param_11;
    *(void **)((long)auStack_180 + lVar13) = __src_00;
    *(undefined4 *)((long)aiStack_158 + (-4 - uVar19) * 2) = 1;
    local_ac = FUN_00112218(param_1 + 8,param_2,param_3,param_5,__dest,param_7,iVar17,
                            &UNK_00129772 + (long)param_11 * 0x54);
    if (uVar29 != 0) {
      uVar29 = param_10 * *(int *)(param_1 + 8);
      memcpy(param_6,__dest,-(ulong)(uVar29 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar29 << 1);
      uVar29 = param_10 * *(int *)(param_1 + 8);
      memcpy(param_8,__src_00,-(ulong)(uVar29 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar29 << 1);
      goto LAB_0011298c;
    }
  }
  local_a8 = param_1 + 8;
  iVar16 = ec_tell_frac(param_9);
  iVar23 = *(int *)((long)param_9 + 0x1c);
  lVar20 = param_9[6];
  lVar21 = *param_9;
  uVar29 = iVar23 - uVar11;
  __src = (void *)(lVar21 + (ulong)uVar11);
  lVar8 = param_9[1];
  lVar4 = param_9[2];
  lVar9 = param_9[3];
  lVar5 = param_9[4];
  lVar10 = param_9[5];
  if (uVar29 == 0) {
    uVar24 = 0;
    uVar19 = 1;
  }
  else {
    uVar19 = (ulong)uVar29;
    uVar24 = uVar19;
  }
  lVar14 = -(uVar19 + 0xf & 0x1fffffff0);
  __dest_00 = (void *)((long)aiStack_158 + lVar14 + lVar13 + 0x18);
  memcpy(__dest_00,__src,uVar24);
  uStack_58 = CONCAT44(uVar11,(int)lVar6);
  *param_9 = lVar18;
  param_9[1] = lVar26;
  param_9[2] = lVar2;
  param_9[3] = uStack_58;
  param_9[6] = lVar25;
  param_9[4] = lVar3;
  param_9[5] = lVar7;
  *(int *)((long)aiStack_158 + lVar14 + lVar13 + 8) = param_17;
  *(undefined4 *)((long)aiStack_158 + lVar14 + lVar13 + -8) = 0;
  *(undefined2 *)((long)aiStack_158 + lVar14 + lVar13) = uVar22;
  *(long **)((long)auStack_180 + lVar14 + lVar13 + 8) = param_9;
  *(int *)((long)aiStack_170 + lVar14 + lVar13) = param_10;
  *(int *)((long)aiStack_158 + lVar14 + lVar13 + -0x10) = param_11;
  *(void **)((long)auStack_180 + lVar14 + lVar13) = param_8;
  iVar17 = FUN_00112218(local_a8,param_2,param_3,param_5,param_6,param_7,iVar17,
                        &UNK_00129748 + (long)param_11 * 0x54);
  if (param_15 != 0) {
    if (iVar17 != local_ac && local_ac <= iVar17) {
LAB_00112b14:
      param_9[6] = lVar20;
      uStack_20 = CONCAT44(iVar23,(int)lVar9);
      *param_9 = lVar21;
      param_9[1] = lVar8;
      param_9[2] = lVar4;
      param_9[3] = uStack_20;
      param_9[4] = lVar5;
      param_9[5] = lVar10;
      memcpy(__src,__dest_00,uVar24);
      uVar29 = param_10 * *(int *)(param_1 + 8);
      memcpy(param_6,__dest,-(ulong)(uVar29 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar29 << 1);
      uVar29 = param_10 * *(int *)(param_1 + 8);
      memcpy(param_8,__src_00,-(ulong)(uVar29 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar29 << 1);
      goto LAB_0011298c;
    }
    if (iVar17 == local_ac) {
      iVar17 = ec_tell_frac(param_9);
      uVar29 = 0;
      if (param_10 << 9 != 0) {
        uVar29 = (param_16 * param_7 * local_b0) / (uint)(param_10 << 9);
      }
      if (iVar16 < (int)(uVar29 + iVar17)) goto LAB_00112b14;
    }
  }
  iVar23 = (int)(short)(((ulong)(uint)((int)*(short *)(&DAT_00129738 + (long)param_11 * 2) *
                                      (int)*(short *)(&DAT_00129738 + (long)param_11 * 2)) << 0x21)
                       >> 0x30);
  uVar15 = ((int)((*param_14 & 0xffff) * iVar23) >> 0xf) + ((int)*param_14 >> 0x10) * iVar23 * 2 +
           uVar15;
LAB_0011298c:
  *param_14 = uVar15;
  return;
}

