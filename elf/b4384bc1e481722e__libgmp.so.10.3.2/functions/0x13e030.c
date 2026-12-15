// 功能：功能未能确认；可见对 __gmpn_sub_n、SUB168 的调用。
// rea decompile_all
// name: __gmpn_sbpi1_divappr_q
// address: 0x13e030
// body: available
// range: 0x13e030-0x13e523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_sbpi1_divappr_q
          (long param_1,long param_2,long param_3,ulong param_4,ulong *param_5,ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong *puVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong *puVar30;
  ulong uVar31;
  undefined8 local_30;
  long local_28;
  long *local_10;
  
  lVar23 = param_3 - (long)param_5;
  puVar14 = (ulong *)(lVar23 + 1);
  param_2 = param_2 + param_3 * 8;
  if ((long)puVar14 < (long)param_5) {
    param_4 = param_4 + ((long)param_5 - (long)puVar14) * 8;
    param_5 = puVar14;
  }
  lVar19 = param_2 + (long)param_5 * -8;
  puVar14 = param_5;
  do {
    puVar14 = (ulong *)((long)puVar14 + -1);
    if ((long)puVar14 < 0) goto LAB_0013e090;
    uVar21 = *(ulong *)(lVar19 + (long)puVar14 * 8);
    uVar29 = *(ulong *)(param_4 + (long)puVar14 * 8);
  } while (uVar21 == uVar29);
  if (uVar21 < uVar29) {
    local_30 = 0;
  }
  else {
LAB_0013e090:
    __gmpn_sub_n(lVar19,lVar19,param_4,param_5);
    local_30 = 1;
  }
  local_10 = (long *)(param_1 + lVar23 * 8);
  lVar19 = (long)param_5 + -2;
  puVar25 = (ulong *)((long)param_5 * 8 + -0x10);
  uVar29 = *(ulong *)(param_2 + -8);
  uVar24 = lVar23 - (long)param_5;
  uVar22 = *(ulong *)(param_4 + (long)puVar25);
  uVar21 = *(ulong *)(param_4 + (long)param_5 * 8 + -8);
  puVar14 = (ulong *)(param_4 + (long)puVar25);
  local_28 = (long)param_5 + -1;
  puVar26 = (ulong *)(param_2 + -0x10);
  do {
    if ((long)uVar24 < 0) {
      if (-1 < lVar19) {
        uVar24 = 0xffffffffffffffff;
        lVar27 = (long)param_5 * -8 - param_4;
        lVar23 = (long)param_5 + -1;
        puVar25 = puVar26;
        while( true ) {
          puVar30 = puVar25 + -1;
          if (lVar23 == 1) break;
          lVar18 = (long)puVar30 + param_4 + lVar27 + 0x10;
          if (uVar29 < (uVar24 & uVar21)) {
            uVar15 = *puVar25;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar29;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = param_6;
            uVar20 = SUB168(auVar3 * auVar9,8) + uVar29 + (ulong)CARRY8(uVar29 * param_6,uVar15);
            uVar16 = *puVar30 - uVar22;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar22;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = uVar20;
            uVar17 = uVar16 - uVar22 * uVar20;
            uVar16 = ((uVar15 - uVar21 * uVar20) - (uVar21 + (*puVar30 < uVar22))) -
                     (SUB168(auVar4 * auVar10,8) + (ulong)(uVar16 < uVar22 * uVar20));
            uVar15 = (ulong)(uVar29 * param_6 + uVar15 <= uVar16);
            uVar29 = -uVar15;
            lVar28 = (uVar20 + 1) - uVar15;
            uVar20 = uVar22 & uVar29;
            uVar15 = uVar17 + uVar20;
            uVar16 = uVar16 + (uVar21 & uVar29) + (ulong)CARRY8(uVar17,uVar20);
            if ((uVar21 <= uVar16) && (uVar21 < uVar16 || uVar22 <= uVar15)) {
              bVar13 = uVar15 < uVar22;
              uVar15 = uVar15 - uVar22;
              uVar16 = uVar16 - (uVar21 + bVar13);
              lVar28 = lVar28 + 1;
            }
            uVar17 = __gmpn_submul_1(lVar18,param_4,lVar23 + -1,lVar28);
            *puVar30 = uVar15 - uVar17;
            uVar29 = uVar16 - (uVar15 < uVar17);
            if (uVar16 < (uVar15 < uVar17)) {
              lVar18 = __gmpn_add_n(lVar18,lVar18,param_4,lVar23);
              lVar28 = lVar28 + -1;
              uVar29 = uVar21 + uVar29 + lVar18;
            }
          }
          else {
            uVar15 = __gmpn_submul_1(lVar18,param_4,lVar23 + 1,0xffffffffffffffff);
            lVar28 = -1;
            if (uVar29 != uVar15) {
              if (uVar29 < (uVar24 & uVar15)) {
                lVar28 = -2;
                __gmpn_add_n(lVar18,lVar18,param_4,lVar23 + 1);
              }
              else {
                uVar24 = 0;
              }
            }
            uVar29 = *puVar25;
          }
          param_4 = param_4 + 8;
          local_10[lVar23 - (long)param_5] = lVar28;
          lVar23 = lVar23 + -1;
          puVar25 = puVar30;
        }
        param_5 = puVar26 + (1 - (long)param_5);
        puVar25 = puVar26 + -lVar19;
        if (uVar29 < (uVar24 & uVar21)) {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar29;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = param_6;
          uVar17 = puVar26[-lVar19];
          uVar20 = SUB168(auVar5 * auVar11,8) + uVar29 + (ulong)CARRY8(uVar29 * param_6,uVar17);
          uVar15 = puVar25[-1] - uVar22;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar22;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = uVar20;
          uVar16 = uVar15 - uVar22 * uVar20;
          uVar15 = ((uVar17 - uVar21 * uVar20) - (uVar21 + (puVar25[-1] < uVar22))) -
                   (SUB168(auVar6 * auVar12,8) + (ulong)(uVar15 < uVar22 * uVar20));
          uVar29 = (ulong)(uVar29 * param_6 + uVar17 <= uVar15);
          uVar17 = -uVar29;
          lVar23 = (uVar20 + 1) - uVar29;
          uVar29 = uVar22 & uVar17;
          param_4 = uVar16 + uVar29;
          uVar29 = uVar15 + (uVar21 & uVar17) + (ulong)CARRY8(uVar16,uVar29);
          if ((uVar21 <= uVar29) && (uVar21 < uVar29 || uVar22 <= param_4)) {
            bVar13 = param_4 < uVar22;
            param_4 = param_4 - uVar22;
            uVar29 = uVar29 - (uVar21 + bVar13);
            lVar23 = lVar23 + 1;
          }
          puVar25[-1] = param_4;
          *puVar25 = uVar29;
        }
        else {
          uVar15 = __gmpn_submul_1(param_5,puVar14,2,0xffffffffffffffff);
          lVar23 = -1;
          if ((uVar29 != uVar15) && (uVar24 = uVar24 & uVar15, uVar29 < uVar24)) {
            uVar29 = *puVar14;
            *puVar25 = *puVar25 + puVar14[1] + (ulong)CARRY8(puVar25[-1],uVar29);
            lVar23 = -2;
            *param_5 = puVar25[-1] + uVar29;
          }
          uVar29 = *puVar25;
        }
        local_10[-1 - lVar19] = lVar23;
        local_28 = 0;
        puVar26 = param_5;
      }
      if (puVar26[1] == uVar29) {
        return local_30;
      }
      __gmp_assert_fail("sbpi1_divappr_q.c",0xc4,"np[1] == n1");
    }
    puVar30 = puVar26 + -1;
    uVar15 = *puVar26;
    lVar23 = (long)puVar30 - (long)puVar25;
    if ((uVar29 == uVar21) && (uVar15 == uVar22)) {
      __gmpn_submul_1(lVar23,param_4,param_5,0xffffffffffffffff);
      uVar29 = *puVar26;
      lVar27 = -1;
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar29;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_6;
      uVar20 = SUB168(auVar1 * auVar7,8) + uVar29 + (ulong)CARRY8(uVar29 * param_6,uVar15);
      uVar16 = *puVar30 - uVar22;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar22;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar20;
      uVar17 = uVar16 - uVar22 * uVar20;
      uVar16 = ((uVar15 - uVar21 * uVar20) - (uVar21 + (*puVar30 < uVar22))) -
               (SUB168(auVar2 * auVar8,8) + (ulong)(uVar16 < uVar22 * uVar20));
      uVar29 = (ulong)(uVar29 * param_6 + uVar15 <= uVar16);
      uVar31 = -uVar29;
      lVar27 = (uVar20 + 1) - uVar29;
      uVar29 = uVar22 & uVar31;
      uVar15 = uVar17 + uVar29;
      uVar16 = uVar16 + (uVar21 & uVar31) + (ulong)CARRY8(uVar17,uVar29);
      if ((uVar21 <= uVar16) && (uVar21 < uVar16 || uVar22 <= uVar15)) {
        bVar13 = uVar15 < uVar22;
        uVar15 = uVar15 - uVar22;
        uVar16 = uVar16 - (uVar21 + bVar13);
        lVar27 = lVar27 + 1;
      }
      uVar17 = __gmpn_submul_1(lVar23,param_4,lVar19,lVar27);
      *puVar30 = uVar15 - uVar17;
      uVar29 = uVar16 - (uVar15 < uVar17);
      if (uVar16 < (uVar15 < uVar17)) {
        lVar27 = lVar27 + -1;
        lVar23 = __gmpn_add_n(lVar23,lVar23,param_4,local_28);
        uVar29 = lVar23 + uVar21 + uVar29;
      }
    }
    uVar24 = uVar24 - 1;
    local_10 = local_10 + -1;
    *local_10 = lVar27;
    puVar26 = puVar30;
  } while( true );
}

