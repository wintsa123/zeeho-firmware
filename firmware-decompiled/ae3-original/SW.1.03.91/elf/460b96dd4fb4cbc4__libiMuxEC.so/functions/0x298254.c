// 功能：功能未能确认；可见对 bn_cmp_words、bn_sub_words 的调用。
// rea decompile_all
// name: FUN_00298254
// address: 0x298254
// body: available
// range: 0x298254-0x298257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298254(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5,
                 ulong *param_6)

{
  bool bVar1;
  ulong *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *rp;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lStack_8;
  
  uVar7 = param_5 / 2;
  uVar15 = (ulong)uVar7;
  uVar18 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
  puVar2 = (ulong *)((long)param_2 + uVar18);
  puVar11 = (ulong *)((long)param_3 + uVar18);
  iVar5 = bn_cmp_words(param_2,puVar2,uVar15);
  iVar6 = bn_cmp_words(puVar11,param_3,uVar15);
  iVar6 = iVar5 * 3 + iVar6;
  rp = (ulong *)((long)param_1 + uVar18);
  if (iVar6 == -2) {
    bVar1 = true;
    puVar14 = puVar2;
LAB_00298300:
    bn_sub_words(param_1,puVar14,param_2,uVar7);
    bn_sub_words(rp,puVar11,param_3,uVar7);
  }
  else {
    if (iVar6 < -1) {
      if (iVar6 != -4) {
LAB_00298750:
        bVar1 = false;
        goto joined_r0x00298330;
      }
      bVar1 = false;
      puVar14 = puVar2;
    }
    else {
      if (iVar6 != 2) {
        if (iVar6 != 4) goto LAB_00298750;
        bVar1 = false;
        puVar14 = param_2;
        param_2 = puVar2;
        goto LAB_00298300;
      }
      bVar1 = true;
      puVar14 = param_2;
      param_2 = puVar2;
    }
    bn_sub_words(param_1,puVar14,param_2,uVar7);
    bn_sub_words(rp,param_3,puVar11,uVar7);
  }
joined_r0x00298330:
  lVar10 = (long)param_5 * 4;
  puVar14 = (ulong *)((long)param_6 + lVar10);
  if (uVar7 == 8) {
    bn_mul_comba8(param_6,param_1,rp);
    bn_mul_comba8(param_1,puVar2,puVar11);
  }
  else {
    bn_mul_recursive(param_6,param_1,rp,uVar15,0,0,puVar14);
    bn_mul_recursive(param_1,puVar2,puVar11,uVar15,0,0,puVar14);
  }
  lStack_8 = (long)param_5;
  lVar16 = (long)(int)(param_5 + uVar7);
  lVar19 = lVar16 * 4;
  puVar2 = (ulong *)((long)param_6 + lVar19);
  puVar11 = param_1;
  if (param_4 != (ulong *)0x0) {
    bn_add_words(puVar2,param_1,param_4,uVar7);
    puVar11 = puVar2;
  }
  if (bVar1) {
    bn_sub_words(puVar14,puVar11,param_6,uVar7);
  }
  else {
    bn_add_words(puVar14,puVar11,param_6,uVar7);
  }
  if (param_4 == (ulong *)0x0) {
    if (0 < (int)uVar7) {
      if (lVar10 < (lVar16 + 4) * 4 && lVar19 < lVar10 + 0x10 || uVar7 < 8) {
        puVar11 = puVar14;
        do {
          puVar12 = (ulong *)((long)puVar11 + 4);
          *(int *)((long)puVar11 + lVar19 + (long)param_5 * -4) = -(int)*puVar11;
          puVar11 = puVar12;
        } while (puVar12 != (ulong *)((long)param_6 + lVar10 + (ulong)(uVar7 - 1) * 4 + 4));
      }
      else {
        iVar6 = 0;
        uVar17 = (uint)-((ulong)puVar14 >> 2) & 3;
        if ((-((ulong)puVar14 >> 2) & 3) != 0) {
          iVar6 = 1;
          *(int *)((long)param_6 + lVar16 * 4) = -*(int *)((long)param_6 + lStack_8 * 4);
          if (uVar17 != 1) {
            iVar6 = 2;
            *(int *)((long)puVar2 + 4) = -*(int *)((long)puVar14 + 4);
            if (uVar17 == 3) {
              *(int *)(puVar2 + 1) = -(int)puVar14[1];
              iVar6 = 3;
            }
          }
        }
        uVar3 = uVar7 - uVar17;
        uVar13 = 0;
        lVar10 = 0;
        do {
          puVar4 = (undefined8 *)((long)param_6 + lVar10 + (lStack_8 + (ulong)uVar17) * 4);
          uVar21 = puVar4[1];
          uVar20 = *puVar4;
          uVar13 = uVar13 + 1;
          puVar4 = (undefined8 *)((long)param_6 + lVar10 + (lVar16 + (ulong)uVar17) * 4);
          puVar4[1] = CONCAT44(-(int)((ulong)uVar21 >> 0x20),-(int)uVar21);
          *puVar4 = CONCAT44(-(int)((ulong)uVar20 >> 0x20),-(int)uVar20);
          lVar10 = lVar10 + 0x10;
        } while (uVar13 < uVar3 >> 2);
        uVar17 = (uVar3 & 0xfffffffc) + iVar6;
        if ((uVar3 & 0xfffffffc) != uVar3) {
          uVar15 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2;
          *(int *)((long)param_6 + lVar16 * 4 + uVar15) =
               -*(int *)((long)param_6 + lStack_8 * 4 + uVar15);
          if (((((int)(uVar17 + 1) < (int)uVar7) &&
               (*(int *)((long)param_6 + lVar16 * 4 + uVar15 + 4) =
                     -*(int *)((long)param_6 + lStack_8 * 4 + uVar15 + 4),
               (int)(uVar17 + 2) < (int)uVar7)) &&
              (*(int *)((long)puVar2 + uVar15 + 8) = -*(int *)((long)puVar14 + uVar15 + 8),
              (int)(uVar17 + 3) < (int)uVar7)) &&
             ((*(int *)((long)puVar2 + uVar15 + 0xc) = -*(int *)((long)puVar14 + uVar15 + 0xc),
              (int)(uVar17 + 4) < (int)uVar7 &&
              (*(int *)((long)puVar2 + uVar15 + 0x10) = -*(int *)((long)puVar14 + uVar15 + 0x10),
              (int)(uVar17 + 5) < (int)uVar7)))) {
            *(int *)((long)puVar2 + uVar15 + 0x14) = -*(int *)((long)puVar14 + uVar15 + 0x14);
          }
        }
      }
    }
    iVar6 = 0;
    puVar11 = puVar2;
  }
  else {
    bn_sub_words(puVar2,(ulong *)((long)param_4 + uVar18),puVar14,uVar7);
    uVar15 = bn_add_words(puVar14,puVar2,param_4,uVar7);
    iVar6 = (int)uVar15;
    puVar11 = puVar14;
  }
  uVar15 = bn_add_words(puVar14,puVar11,param_1,uVar7);
  if (bVar1) {
    uVar8 = bn_sub_words(puVar14,puVar14,param_6,uVar7);
    iVar5 = -(int)uVar8;
    uVar8 = bn_add_words(param_1,param_1,puVar2,uVar7);
    uVar9 = bn_add_words(param_1,param_1,rp,uVar7);
    uVar18 = bn_sub_words(param_1,param_1,(ulong *)((long)param_6 + uVar18),uVar7);
    uVar7 = ((int)uVar9 + (int)uVar8) - (int)uVar18;
  }
  else {
    uVar8 = bn_add_words(puVar14,puVar14,param_6,uVar7);
    iVar5 = (int)uVar8;
    uVar8 = bn_add_words(param_1,param_1,puVar2,uVar7);
    uVar9 = bn_add_words(param_1,param_1,rp,uVar7);
    uVar18 = bn_add_words(param_1,param_1,(ulong *)((long)param_6 + uVar18),uVar7);
    uVar7 = (int)uVar18 + (int)uVar9 + (int)uVar8;
  }
  uVar17 = (int)uVar15 + iVar6 + iVar5;
  if (uVar17 != 0) {
    if ((int)uVar17 < 1) {
      uVar17 = -uVar17;
      do {
        uVar15 = *param_1;
        *(uint *)param_1 = (uint)uVar15 - uVar17;
        bVar1 = (uint)uVar15 < uVar17;
        param_1 = (ulong *)((long)param_1 + 4);
        uVar17 = 1;
      } while (bVar1);
    }
    else {
      do {
        uVar13 = uVar17 + (uint)*param_1;
        *(uint *)param_1 = uVar13;
        bVar1 = uVar13 < uVar17;
        param_1 = (ulong *)((long)param_1 + 4);
        uVar17 = 1;
      } while (bVar1);
    }
  }
  if (uVar7 != 0) {
    if ((int)uVar7 < 1) {
      uVar7 = -uVar7;
      do {
        uVar15 = *rp;
        *(uint *)rp = (uint)uVar15 - uVar7;
        bVar1 = (uint)uVar15 < uVar7;
        rp = (ulong *)((long)rp + 4);
        uVar7 = 1;
      } while (bVar1);
      return;
    }
    do {
      uVar17 = uVar7 + (uint)*rp;
      *(uint *)rp = uVar17;
      bVar1 = uVar17 < uVar7;
      rp = (ulong *)((long)rp + 4);
      uVar7 = 1;
    } while (bVar1);
  }
  return;
}

