// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_submul_1 的调用。
// rea decompile_all
// name: __gmpn_sbpi1_div_q
// address: 0x13d69c
// body: available
// range: 0x13d69c-0x13de13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_sbpi1_div_q(long *param_1,long param_2,long param_3,long param_4,ulong param_5,
                       ulong param_6)

{
  ulong uVar1;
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
  undefined1 auVar13 [16];
  bool bVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  ulong *extraout_x1;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  char *pcVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  ulong *puVar34;
  ulong *puVar35;
  ulong uVar36;
  ulong uVar37;
  int local_34;
  long local_18;
  ulong local_10;
  
  lVar30 = param_3 - param_5;
  lVar18 = lVar30 + 1;
  puVar35 = (ulong *)(param_2 + param_3 * 8);
  if (lVar18 < (long)param_5) {
    uVar29 = lVar30 + 1U;
    lVar22 = param_4 + (param_5 - (lVar30 + 1U)) * 8;
  }
  else {
    uVar29 = param_5;
    lVar22 = param_4;
  }
  uVar32 = uVar29 * 8;
  puVar20 = puVar35 + -uVar29;
  uVar24 = uVar29;
  while (uVar24 = uVar24 - 1, local_10 = param_6, -1 < (long)uVar24) {
    uVar28 = *(ulong *)(lVar22 + uVar24 * 8);
    if (puVar20[uVar24] != uVar28) {
      if (uVar28 <= puVar20[uVar24]) goto LAB_0013d89c;
      local_34 = -1;
      local_18 = 0;
      goto LAB_0013d74c;
    }
  }
  local_34 = 0;
LAB_0013d704:
  __gmpn_sub_n(puVar20,puVar20,lVar22,uVar29);
  local_18 = 1;
LAB_0013d74c:
  param_1 = param_1 + lVar30;
  lVar15 = uVar29 - 2;
  lVar33 = uVar32 - 0x10;
  puVar34 = puVar35 + -2;
  uVar24 = puVar35[-1];
  uVar37 = *(ulong *)(lVar22 + uVar32 + -8);
  puVar20 = (ulong *)(lVar22 + lVar33);
  uVar28 = *(ulong *)(lVar22 + lVar33);
  for (puVar35 = (ulong *)(lVar30 - uVar29); -1 < (long)puVar35;
      puVar35 = (ulong *)((long)puVar35 + -1)) {
    puVar31 = puVar34 + -1;
    uVar32 = *puVar34;
    lVar16 = (long)puVar31 - lVar33;
    if ((uVar24 == uVar37) && (uVar32 == uVar28)) {
      __gmpn_submul_1(lVar16,lVar22,uVar29,0xffffffffffffffff);
      lVar27 = -1;
      uVar24 = *puVar34;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar24;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_10;
      uVar17 = SUB168(auVar2 * auVar8,8) + uVar24 + (ulong)CARRY8(uVar24 * local_10,uVar32);
      uVar21 = *puVar31 - uVar28;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar28;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar17;
      uVar36 = uVar21 - uVar28 * uVar17;
      uVar21 = ((uVar32 - uVar37 * uVar17) - (uVar37 + (*puVar31 < uVar28))) -
               (SUB168(auVar3 * auVar9,8) + (ulong)(uVar21 < uVar28 * uVar17));
      uVar32 = (ulong)(uVar24 * local_10 + uVar32 <= uVar21);
      uVar24 = -uVar32;
      lVar27 = (uVar17 + 1) - uVar32;
      uVar17 = uVar28 & uVar24;
      uVar32 = uVar36 + uVar17;
      uVar21 = uVar21 + (uVar37 & uVar24) + (ulong)CARRY8(uVar36,uVar17);
      if ((uVar37 <= uVar21) && (uVar37 < uVar21 || uVar28 <= uVar32)) {
        bVar14 = uVar32 < uVar28;
        uVar32 = uVar32 - uVar28;
        uVar21 = uVar21 - (uVar37 + bVar14);
        lVar27 = lVar27 + 1;
      }
      uVar36 = __gmpn_submul_1(lVar16,lVar22,lVar15,lVar27);
      *puVar31 = uVar32 - uVar36;
      uVar24 = uVar21 - (uVar32 < uVar36);
      if (uVar21 < (uVar32 < uVar36)) {
        lVar27 = lVar27 + -1;
        lVar16 = __gmpn_add_n(lVar16,lVar16,lVar22,uVar29 - 1);
        uVar24 = lVar16 + uVar37 + uVar24;
      }
    }
    param_1 = param_1 + -1;
    *param_1 = lVar27;
    puVar34 = puVar31;
  }
  if (lVar15 < 0) {
    uVar32 = 0xffffffffffffffff;
  }
  else {
    uVar32 = 0xffffffffffffffff;
    uVar21 = uVar24;
    lVar33 = lVar22;
    puVar35 = puVar34;
    uVar24 = uVar29;
    while( true ) {
      uVar36 = uVar24 - 1;
      puVar31 = puVar35 + -1;
      if (uVar36 == 1) break;
      lVar16 = (long)puVar31 + lVar33 + (uVar29 * -8 - lVar22) + 0x10;
      if (uVar21 < (uVar32 & uVar37)) {
        uVar17 = *puVar35;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar21;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = local_10;
        uVar25 = SUB168(auVar4 * auVar10,8) + uVar21 + (ulong)CARRY8(uVar21 * local_10,uVar17);
        uVar26 = *puVar31 - uVar28;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar28;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar25;
        uVar1 = uVar26 - uVar28 * uVar25;
        uVar26 = ((uVar17 - uVar37 * uVar25) - (uVar37 + (*puVar31 < uVar28))) -
                 (SUB168(auVar5 * auVar11,8) + (ulong)(uVar26 < uVar28 * uVar25));
        uVar17 = (ulong)(uVar21 * local_10 + uVar17 <= uVar26);
        uVar21 = -uVar17;
        lVar27 = (uVar25 + 1) - uVar17;
        uVar25 = uVar28 & uVar21;
        uVar17 = uVar1 + uVar25;
        uVar26 = uVar26 + (uVar37 & uVar21) + (ulong)CARRY8(uVar1,uVar25);
        if ((uVar37 <= uVar26) && (uVar37 < uVar26 || uVar28 <= uVar17)) {
          bVar14 = uVar17 < uVar28;
          uVar17 = uVar17 - uVar28;
          uVar26 = uVar26 - (uVar37 + bVar14);
          lVar27 = lVar27 + 1;
        }
        uVar24 = __gmpn_submul_1(lVar16,lVar33,uVar24 - 2,lVar27);
        *puVar31 = uVar17 - uVar24;
        uVar21 = uVar26 - (uVar17 < uVar24);
        if (uVar26 < (uVar17 < uVar24)) {
          lVar16 = __gmpn_add_n(lVar16,lVar16,lVar33,uVar36);
          lVar27 = lVar27 + -1;
          uVar21 = lVar16 + uVar37 + uVar21;
        }
      }
      else {
        uVar17 = __gmpn_submul_1(lVar16,lVar33,uVar24,0xffffffffffffffff);
        lVar27 = -1;
        if (uVar21 != uVar17) {
          if (uVar21 < (uVar32 & uVar17)) {
            __gmpn_add_n(lVar16,lVar16,lVar33,uVar24);
            lVar27 = -2;
          }
          else {
            uVar32 = 0;
          }
        }
        uVar21 = *puVar35;
      }
      lVar33 = lVar33 + 8;
      param_1[uVar36 - uVar29] = lVar27;
      puVar35 = puVar31;
      uVar24 = uVar36;
    }
    puVar35 = puVar34 + (1 - uVar29);
    puVar31 = puVar34 + -lVar15;
    if (uVar21 < (uVar32 & uVar37)) {
      uVar17 = puVar34[-lVar15];
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar21;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = local_10;
      uVar26 = SUB168(auVar6 * auVar12,8) + uVar21 + (ulong)CARRY8(uVar21 * local_10,uVar17);
      uVar24 = puVar31[-1] - uVar28;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar28;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar26;
      uVar36 = uVar24 - uVar28 * uVar26;
      uVar24 = ((uVar17 - uVar37 * uVar26) - (uVar37 + (puVar31[-1] < uVar28))) -
               (SUB168(auVar7 * auVar13,8) + (ulong)(uVar24 < uVar28 * uVar26));
      uVar21 = (ulong)(uVar21 * local_10 + uVar17 <= uVar24);
      uVar17 = -uVar21;
      lVar33 = (uVar26 + 1) - uVar21;
      uVar26 = uVar28 & uVar17;
      uVar21 = uVar36 + uVar26;
      uVar24 = uVar24 + (uVar37 & uVar17) + (ulong)CARRY8(uVar36,uVar26);
      if ((uVar37 <= uVar24) && (uVar37 < uVar24 || uVar28 <= uVar21)) {
        bVar14 = uVar21 < uVar28;
        uVar21 = uVar21 - uVar28;
        uVar24 = uVar24 - (uVar37 + bVar14);
        lVar33 = lVar33 + 1;
      }
      puVar31[-1] = uVar21;
      *puVar31 = uVar24;
    }
    else {
      uVar24 = __gmpn_submul_1(puVar35,puVar20,2,0xffffffffffffffff);
      lVar33 = -1;
      if (uVar21 != uVar24) {
        if (uVar21 < (uVar32 & uVar24)) {
          uVar24 = *puVar20;
          *puVar31 = *puVar31 + puVar20[1] + (ulong)CARRY8(puVar31[-1],uVar24);
          lVar33 = -2;
          *puVar35 = puVar31[-1] + uVar24;
        }
        else {
          uVar32 = 0;
        }
      }
      uVar24 = *puVar31;
      local_10 = uVar21;
    }
    param_1[-1 - lVar15] = lVar33;
    puVar34 = puVar35;
    param_1 = param_1 + (-1 - lVar15);
  }
  uVar28 = puVar34[1];
  if (uVar28 != uVar24) {
    pcVar23 = "np[1] == n1";
    uVar19 = 0xc6;
    goto LAB_0013d890;
  }
  if ((param_5 & uVar32) <= uVar24) {
    return local_18;
  }
  if (2 < (long)param_5) {
    uVar32 = *puVar34;
    uVar29 = uVar29 - 3;
    puVar35 = (ulong *)0x1;
    do {
      if ((long)uVar29 < 0) {
        *puVar34 = uVar32;
        break;
      }
      uVar24 = __gmpn_submul_1(puVar34 + -(long)puVar35,lVar22,puVar35,param_1[uVar29]);
      if (uVar32 < uVar24) {
        if (uVar28 == 0) goto code_r0x0013dc9c;
        uVar28 = uVar28 - 1;
      }
      uVar32 = uVar32 - uVar24;
      uVar29 = uVar29 - 1;
      puVar35 = (ulong *)((long)puVar35 + 1);
    } while( true );
  }
  if ((long)param_5 <= lVar18) {
    return local_18;
  }
  if ((local_34 != -1) &&
     (lVar22 = param_2 + lVar30 * 8, lVar18 = __gmpn_sub_n(lVar22,lVar22,param_4,param_5 - lVar18),
     lVar18 != 0)) {
    if (uVar28 == 0) {
      if (lVar30 == 0) goto LAB_0013dc6c;
      lVar18 = *param_1;
      *param_1 = lVar18 + -1;
      if (lVar18 != 0) goto LAB_0013dc68;
      lVar18 = 1;
      goto LAB_0013dd28;
    }
    uVar28 = uVar28 - 1;
  }
  if (lVar30 == 0) {
    return local_18;
  }
  lVar18 = 1;
  lVar22 = (param_5 - lVar30) + -2;
  puVar35 = (ulong *)(param_2 + ((param_5 - lVar30) + lVar30) * 8 + -0x10);
  do {
    if (lVar22 < 0) {
      return local_18;
    }
    uVar29 = __gmpn_submul_1(puVar35 + -lVar30,param_1,lVar30,*(undefined8 *)(param_4 + lVar22 * 8))
    ;
    uVar24 = *puVar35;
    *puVar35 = uVar24 - uVar29;
    if (uVar24 < uVar29) {
      lVar15 = 1;
      do {
        if (lVar18 <= lVar15) {
          if (uVar28 == 0) {
            lVar18 = *param_1;
            *param_1 = lVar18 + -1;
            if (lVar18 != 0) {
              return local_18;
            }
            lVar18 = 1;
            do {
              if (lVar30 <= lVar18) {
                return local_18;
              }
              lVar22 = param_1[lVar18];
              param_1[lVar18] = lVar22 + -1;
              lVar18 = lVar18 + 1;
            } while (lVar22 == 0);
            return local_18;
          }
          uVar28 = uVar28 - 1;
          break;
        }
        uVar29 = puVar35[lVar15];
        puVar35[lVar15] = uVar29 - 1;
        lVar15 = lVar15 + 1;
      } while (uVar29 == 0);
    }
    lVar22 = lVar22 + -1;
    puVar35 = puVar35 + -1;
    lVar18 = lVar18 + 1;
  } while( true );
code_r0x0013dc9c:
  lVar15 = *param_1;
  *param_1 = lVar15 + -1;
  if (lVar15 != 0) {
    return local_18;
  }
  lVar15 = 1;
  while (lVar15 < lVar30) {
    lVar33 = param_1[lVar15];
    param_1[lVar15] = lVar33 + -1;
    lVar15 = lVar15 + 1;
    if (lVar33 != 0) {
      return local_18;
    }
  }
  pcVar23 = "cy == 0";
  uVar19 = 0xf9;
LAB_0013d890:
  __gmp_assert_fail("sbpi1_div_q.c",uVar19,pcVar23);
  puVar20 = extraout_x1;
LAB_0013d89c:
  local_34 = 1;
  goto LAB_0013d704;
  while( true ) {
    lVar22 = param_1[lVar18];
    param_1[lVar18] = lVar22 + -1;
    lVar18 = lVar18 + 1;
    if (lVar22 != 0) break;
LAB_0013dd28:
    if (lVar30 <= lVar18) {
      lVar18 = 1;
      goto LAB_0013dc6c;
    }
  }
LAB_0013dc68:
  lVar18 = 0;
LAB_0013dc6c:
  return local_18 - lVar18;
}

