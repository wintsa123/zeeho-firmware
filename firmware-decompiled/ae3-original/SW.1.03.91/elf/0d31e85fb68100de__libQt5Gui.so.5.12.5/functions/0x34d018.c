// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: QPathClipper::doClip
// address: 0x34d018
// body: available
// range: 0x34d018-0x34d53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPathClipper::doClip(QWingedEdge&, QPathClipper::ClipperMode) */

char __thiscall QPathClipper::doClip(QPathClipper *this,long param_1,int param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  uint *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  uint uVar16;
  bool bVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined8 *local_8;
  
  local_8 = &QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < *(int *)(param_1 + 0x14)) {
    FUN_00347580(&local_8,QArrayData::shared_null._4_4_,*(int *)(param_1 + 0x14),0);
  }
  cVar3 = FUN_001f4c20(local_8);
  puVar6 = local_8;
  if ((cVar3 == '\0') && (puVar4 = (undefined8 *)FUN_0034ddfc(), puVar6 != puVar4)) {
    *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
  }
  for (iVar18 = 0; iVar18 < *(int *)(param_1 + 0x14); iVar18 = iVar18 + 1) {
    lVar5 = FUN_0034d944(param_1,iVar18);
    iVar2 = *(int *)((long)local_8 + 4);
    uVar16 = *(uint *)(local_8 + 1);
    cVar3 = FUN_001f4c20();
    uVar23 = *(undefined8 *)(lVar5 + 0x10);
    uVar1 = iVar2 + 1;
    uVar16 = uVar16 & 0x7fffffff;
    if ((cVar3 == '\0') && (uVar1 <= uVar16)) {
      puVar6 = local_8;
      puVar4 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 8);
    }
    else {
      if (uVar16 > uVar1 || uVar1 == uVar16) {
        uVar12 = *(uint *)(local_8 + 1) & 0x7fffffff;
      }
      else {
        uVar12 = *(int *)((long)local_8 + 4) + 1;
      }
      FUN_00347580(&local_8,*(int *)((long)local_8 + 4),uVar12,
                   (ulong)(uVar16 <= uVar1 && uVar1 != uVar16) << 3);
      puVar6 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 8);
      puVar4 = local_8;
    }
    *(undefined8 *)((long)puVar4 + (long)puVar6) = uVar23;
    *(int *)((long)local_8 + 4) = *(int *)((long)local_8 + 4) + 1;
  }
  FUN_0034de10(&local_8);
  lVar5 = (long)local_8 + local_8[2];
  lVar7 = FUN_0034de70(&local_8);
  if (lVar7 != lVar5) {
    FUN_0034c910(lVar5,lVar7,(0x3f - LZCOUNT(lVar7 - lVar5 >> 3)) * 2);
    if (lVar7 - lVar5 < 0x81) {
      FUN_00347c24(lVar5,lVar7);
    }
    else {
      lVar19 = lVar5 + 0x80;
      FUN_00347c24(lVar5,lVar19);
      for (; lVar7 != lVar19; lVar19 = lVar19 + 8) {
        FUN_00347b34(lVar19);
      }
    }
  }
  FUN_0034de10(&local_8);
  puVar6 = (undefined8 *)((long)local_8 + local_8[2]);
  puVar4 = (undefined8 *)FUN_0034de70(&local_8);
  if (puVar4 != puVar6) {
    while (puVar4 != puVar6 + 1) {
      auVar25 = thunk_FUN_003476f8(*puVar6,puVar6[1]);
      puVar9 = auVar25._8_8_;
      if ((auVar25._0_8_ & 0xff) != 0) {
        puVar10 = puVar6;
        if (puVar4 != puVar6) {
          while( true ) {
            puVar6 = puVar10 + 1;
            if (puVar4 == puVar9 + 1) break;
            uVar23 = puVar9[1];
            auVar25 = thunk_FUN_003476f8(*puVar10,uVar23);
            puVar9 = auVar25._8_8_;
            if ((auVar25._0_8_ & 0xff) == 0) {
              puVar10[1] = uVar23;
              puVar10 = puVar6;
            }
          }
        }
        goto LAB_0034d210;
      }
      puVar6 = puVar9;
    }
    puVar6 = puVar4;
  }
LAB_0034d210:
  puVar4 = (undefined8 *)FUN_0034de70(&local_8);
  if ((puVar4 != puVar6) && ((*(uint *)(local_8 + 1) & 0x7fffffff) != 0)) {
    lVar5 = (long)puVar6 - ((long)local_8 + local_8[2]);
    lVar7 = (long)puVar4 - (long)puVar6 >> 3;
    FUN_0034de10(&local_8);
    __dest = (void *)((long)local_8 + lVar5 + local_8[2]);
    memmove(__dest,(void *)((long)__dest + ((long)puVar4 - (long)puVar6)),
            ((*(int *)((long)local_8 + 4) - lVar7) - (lVar5 >> 3)) * 8);
    *(int *)((long)local_8 + 4) = *(int *)((long)local_8 + 4) - (int)lVar7;
  }
  while( true ) {
    dVar24 = 0.0;
    iVar2 = *(int *)(param_1 + 4);
    iVar20 = 0;
    bVar17 = false;
    for (iVar18 = 0; iVar18 < iVar2; iVar18 = iVar18 + 1) {
      puVar8 = (uint *)FUN_0034d90c(param_1,iVar18);
      if ((*puVar8 & 3) != 3) {
        lVar5 = FUN_0034d944(param_1,puVar8[3]);
        lVar7 = FUN_0034d944(param_1,puVar8[4]);
        dVar22 = *(double *)(lVar7 + 0x10);
        dVar21 = *(double *)(lVar5 + 0x10);
        cVar3 = FUN_003476f8(dVar21,dVar22);
        if (cVar3 == '\0') {
          dVar21 = dVar21 - dVar22;
          if (dVar21 < 0.0) {
            dVar21 = -dVar21;
          }
          if (dVar24 < dVar21) {
            dVar24 = dVar21;
            iVar20 = iVar18;
          }
          bVar17 = true;
        }
      }
    }
    if (!bVar17) break;
    puVar8 = (uint *)FUN_0034d90c(param_1,iVar20);
    lVar5 = FUN_0034d944(param_1,puVar8[3]);
    lVar7 = FUN_0034d944(param_1,puVar8[4]);
    dVar24 = *(double *)(lVar7 + 0x10);
    dVar22 = *(double *)(lVar5 + 0x10);
    lVar5 = local_8[2];
    puVar6 = (undefined8 *)((long)local_8 + lVar5);
    dVar21 = dVar22;
    if (dVar24 <= dVar22) {
      dVar21 = dVar24;
    }
    puVar4 = puVar6;
    puVar9 = local_8;
    puVar10 = (undefined8 *)((long)local_8 + lVar5 + (long)*(int *)((long)local_8 + 4) * 8);
    while (puVar13 = puVar10, puVar10 != puVar6) {
      auVar25 = FUN_003476f8(*puVar6,dVar21);
      puVar10 = auVar25._8_8_;
      lVar5 = extraout_x8;
      if ((auVar25._0_8_ & 0xff) != 0) break;
      puVar6 = puVar10 + 1;
      puVar10 = puVar13;
    }
    uVar11 = (long)puVar10 - (long)puVar4 >> 3;
    uVar14 = uVar11 & 0xffffffff;
    uVar15 = -(uVar11 >> 0x1f & 1) & 0xfffffff800000000 | (uVar11 & 0xffffffff) << 3;
    if (dVar24 <= dVar22) {
      dVar24 = dVar22;
    }
    lVar7 = uVar15 + lVar5;
    for (puVar6 = (undefined8 *)((long)puVar9 + lVar7); iVar18 = (int)uVar11, puVar13 != puVar6;
        puVar6 = puVar6 + 1) {
      auVar25 = FUN_003476f8(*puVar6,dVar24);
      uVar11 = auVar25._8_8_;
      iVar18 = auVar25._8_4_;
      lVar5 = extraout_x8_00;
      lVar7 = extraout_x9;
      if ((auVar25._0_8_ & 0xff) != 0) break;
    }
    dVar24 = *(double *)((long)puVar9 + lVar5 + uVar15 + 8) - *(double *)((long)puVar9 + lVar7);
    for (uVar11 = (ulong)(iVar18 + 1);
        (int)uVar11 < (int)((ulong)((long)puVar6 - (long)puVar4) >> 3); uVar11 = uVar11 + 1) {
      dVar21 = (double)puVar4[uVar11 + 1] - (double)puVar4[uVar11];
      uVar15 = uVar11;
      if ((double)puVar4[uVar11 + 1] - (double)puVar4[uVar11] <= dVar24) {
        dVar21 = dVar24;
        uVar15 = uVar14;
      }
      dVar24 = dVar21;
      uVar14 = uVar15 & 0xffffffff;
    }
    uVar14 = -(uVar14 >> 0x1f & 1) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3;
    cVar3 = handleCrossingEdges((QPathClipper *)
                                ((*(double *)((long)puVar4 + uVar14 + 8) +
                                 *(double *)((long)puVar4 + uVar14)) * 0.5),this,param_1,param_3);
    if ((cVar3 != '\0') && (param_3 == 1)) goto LAB_0034d510;
    *puVar8 = *puVar8 | 3;
  }
  cVar3 = '\0';
  if (param_3 == 0) {
    FUN_00349208(param_1);
  }
LAB_0034d510:
  FUN_00326b94(&local_8);
  return cVar3;
}

