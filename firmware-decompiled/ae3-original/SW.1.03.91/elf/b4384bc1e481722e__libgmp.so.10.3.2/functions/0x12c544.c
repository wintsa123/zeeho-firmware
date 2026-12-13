// 功能：功能未能确认；可见对 __gmp_assert_fail、__gmpn_divrem_1 的调用。
// rea decompile_all
// name: __gmpn_tdiv_qr
// address: 0x12c544
// body: available
// range: 0x12c544-0x12d177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void __gmpn_tdiv_qr(undefined8 param_1,undefined8 param_2,long param_3,ulong *******param_4,
                   ulong *******param_5,ulong *******param_6,ulong *******param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  byte bVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  bool bVar11;
  ulong *******pppppppuVar12;
  ulong ******ppppppuVar13;
  ulong uVar14;
  ulong ******ppppppuVar15;
  ulong *******pppppppuVar16;
  ulong *******pppppppuVar17;
  ulong *******pppppppuVar18;
  long lVar19;
  long lVar20;
  ulong *puVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  ulong *******pppppppuVar24;
  ulong uVar25;
  char *pcVar26;
  ulong ******ppppppuVar27;
  ulong *******pppppppuVar28;
  ulong *******pppppppuVar29;
  ulong *******pppppppuVar30;
  ulong uVar31;
  ulong *******pppppppuVar32;
  ulong *******pppppppuVar33;
  ulong ******ppppppuVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auStack_160 [128];
  byte local_64;
  ulong *******local_38;
  ulong *******local_30;
  ulong local_28;
  ulong *******local_18;
  ulong *******local_10;
  ulong uStack_8;
  
  auVar36._8_8_ = param_2;
  auVar36._0_8_ = param_1;
  puVar10 = auStack_160 + 0x80;
  puVar22 = auStack_160 + 0x80;
  pppppppuVar16 = param_4;
  pppppppuVar30 = param_6;
  pppppppuVar32 = param_7;
  if (param_3 == 0) goto LAB_0012c57c;
  pcVar26 = "qxn == 0";
  uVar23 = 0x33;
LAB_0012c570:
  do {
    auVar36 = __gmp_assert_fail("tdiv_qr.c",uVar23,pcVar26);
    puVar22 = puVar10;
    pppppppuVar16 = param_4;
    pppppppuVar30 = param_6;
    pppppppuVar32 = param_7;
LAB_0012c57c:
    puVar10 = puVar22;
    pppppppuVar24 = auVar36._8_8_;
    pppppppuVar12 = auVar36._0_8_;
    if (pppppppuVar32 == (ulong *******)0x1) {
LAB_0012c5b0:
      ppppppuVar13 = (ulong ******)
                     __gmpn_divrem_1(pppppppuVar12,0,pppppppuVar16,param_5,*pppppppuVar30);
      *pppppppuVar24 = ppppppuVar13;
      return;
    }
    uVar35 = (long)param_5 * 8;
    if (pppppppuVar32 == (ulong *******)0x2) {
      ppppppuVar13 = pppppppuVar30[1];
      local_18 = (ulong *******)0x0;
      if ((long)ppppppuVar13 < 0) {
        if (uVar35 < 0x7f01) {
          puVar9 = (undefined8 *)(puVar10 + -(uVar35 + 0x1e & 0xfffffffffffffff0));
        }
        else {
          puVar9 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_18,uVar35);
        }
        __gmpn_copyi(puVar9,pppppppuVar16,param_5);
        ppppppuVar13 = (ulong ******)__gmpn_divrem_2(pppppppuVar12,0,puVar9,param_5,pppppppuVar30);
        pppppppuVar12[(long)param_5 - 2] = ppppppuVar13;
        *pppppppuVar24 = (ulong ******)*puVar9;
        pppppppuVar24[1] = (ulong ******)puVar9[1];
      }
      else {
        uVar14 = LZCOUNT(ppppppuVar13);
        uVar25 = (ulong)(0x40 - (int)uVar14);
        uStack_8 = (long)ppppppuVar13 << (uVar14 & 0x3f) | (ulong)*pppppppuVar30 >> (uVar25 & 0x3f);
        local_10 = (ulong *******)((long)*pppppppuVar30 << (uVar14 & 0x3f));
        if (uVar35 + 8 < 0x7f01) {
          puVar21 = (ulong *)(puVar10 + -(uVar35 + 0x26 & 0xfffffffffffffff0));
        }
        else {
          puVar21 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18);
        }
        uVar35 = __gmpn_lshift(puVar21,pppppppuVar16,param_5,uVar14);
        puVar21[(long)param_5] = uVar35;
        pppppppuVar16 = param_5;
        if (uVar35 != 0) {
          pppppppuVar16 = (ulong *******)((long)param_5 + 1);
        }
        ppppppuVar13 = (ulong ******)
                       __gmpn_divrem_2(pppppppuVar12,0,puVar21,pppppppuVar16,&local_10);
        if (uVar35 == 0) {
          pppppppuVar12[(long)param_5 - 2] = ppppppuVar13;
        }
        uVar35 = puVar21[1];
        *pppppppuVar24 = (ulong ******)(*puVar21 >> (uVar14 & 0x3f) | uVar35 << (uVar25 & 0x3f));
        pppppppuVar24[1] = (ulong ******)(uVar35 >> (uVar14 & 0x3f));
      }
      pppppppuVar16 = local_18;
      goto LAB_0012c698;
    }
    if (pppppppuVar32 == (ulong *******)0x0) {
      pppppppuVar12 = (ulong *******)__gmp_divide_by_zero();
      goto LAB_0012c5b0;
    }
    local_10 = (ulong *******)0x0;
    ppppppuVar13 = pppppppuVar16[(long)param_5 - 1];
    uVar14 = (long)pppppppuVar32 * 8;
    ppppppuVar15 = pppppppuVar30[(long)pppppppuVar32 - 1];
    lVar20 = (ulong)(ppppppuVar15 <= ppppppuVar13) + (long)param_5;
    pppppppuVar12[(long)param_5 - (long)pppppppuVar32] = (ulong ******)0x0;
    if ((long)pppppppuVar32 * 2 <= lVar20) {
      uVar14 = uVar35 + 8;
      if ((long)pppppppuVar30[(long)pppppppuVar32 - 1] < 0) {
        if (uVar14 < 0x7f01) {
          lVar19 = -(uVar35 + 0x26 & 0xfffffffffffffff0);
          pppppppuVar18 = (ulong *******)(puVar10 + lVar19);
          puVar10 = puVar10 + lVar19;
        }
        else {
          pppppppuVar18 = (ulong *******)__gmp_tmp_reentrant_alloc(&local_10,uVar14);
        }
        __gmpn_copyi(pppppppuVar18,pppppppuVar16,param_5);
        pppppppuVar18[(long)param_5] = (ulong ******)0x0;
        local_30 = (ulong *******)0x0;
      }
      else {
        local_30 = (ulong *******)LZCOUNT(pppppppuVar30[(long)pppppppuVar32 - 1]);
        if ((ulong)((long)pppppppuVar32 * 8) < 0x7f01) {
          lVar19 = -((long)pppppppuVar32 * 8 + 0x1eU & 0xfffffffffffffff0);
          pppppppuVar17 = (ulong *******)(puVar10 + lVar19);
          puVar10 = puVar10 + lVar19;
        }
        else {
          pppppppuVar17 =
               (ulong *******)__gmp_tmp_reentrant_alloc(&local_10,(long)pppppppuVar32 << 3);
        }
        __gmpn_lshift(pppppppuVar17,pppppppuVar30,pppppppuVar32);
        if (uVar14 < 0x7f01) {
          lVar19 = -(uVar35 + 0x26 & 0xfffffffffffffff0);
          pppppppuVar18 = (ulong *******)(puVar10 + lVar19);
          puVar10 = puVar10 + lVar19;
        }
        else {
          pppppppuVar18 = (ulong *******)__gmp_tmp_reentrant_alloc(&local_10,uVar14);
        }
        ppppppuVar13 = (ulong ******)__gmpn_lshift(pppppppuVar18,pppppppuVar16,param_5,local_30);
        pppppppuVar18[(long)param_5] = ppppppuVar13;
        pppppppuVar30 = pppppppuVar17;
      }
      ppppppuVar34 = pppppppuVar30[(long)pppppppuVar32 - 1];
      pppppppuVar16 = (ulong *******)__gmpn_invert_limb(ppppppuVar34);
      ppppppuVar15 = pppppppuVar30[(long)pppppppuVar32 - 2];
      ppppppuVar13 = (ulong ******)((long)ppppppuVar15 + (long)ppppppuVar34 * (long)pppppppuVar16);
      if (ppppppuVar13 < ppppppuVar15) {
        pppppppuVar16 =
             (ulong *******)((long)pppppppuVar16 + (-1 - (ulong)(ppppppuVar34 <= ppppppuVar13)));
        ppppppuVar13 = (ulong ******)
                       ((long)ppppppuVar13 +
                       (-(-(ulong)(ppppppuVar34 <= ppppppuVar13) & (ulong)ppppppuVar34) -
                       (long)ppppppuVar34));
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = ppppppuVar15;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = pppppppuVar16;
      ppppppuVar27 = SUB168(auVar1 * auVar4,8);
      ppppppuVar13 = (ulong ******)((long)ppppppuVar13 + (long)ppppppuVar27);
      if (ppppppuVar13 < ppppppuVar27) {
        local_18 = (ulong *******)((long)pppppppuVar16 - 1);
        if ((ppppppuVar34 <= ppppppuVar13) &&
           ((ppppppuVar34 < ppppppuVar13 ||
            (ppppppuVar15 <= (ulong ******)((long)ppppppuVar15 * (long)pppppppuVar16))))) {
          local_18 = (ulong *******)((long)pppppppuVar16 - 2);
        }
      }
      else {
        local_18 = pppppppuVar16;
      }
      pppppppuVar16 = pppppppuVar18;
      if ((long)pppppppuVar32 < 0x33) {
        __gmpn_sbpi1_div_qr(pppppppuVar12,pppppppuVar18,lVar20,pppppppuVar30,pppppppuVar32);
      }
      else if (((long)pppppppuVar32 < 0x74 || lVar20 < 0x974) ||
              ((double)(long)pppppppuVar32 * (double)lVar20 <
               (double)lVar20 * 116.0 + (double)(long)pppppppuVar32 * 2188.0)) {
        __gmpn_dcpi1_div_qr(pppppppuVar12,pppppppuVar18,lVar20,pppppppuVar30,pppppppuVar32,&local_18
                           );
      }
      else {
        lVar19 = __gmpn_mu_div_qr_itch(lVar20,pppppppuVar32,0);
        if ((ulong)(lVar19 * 8) < 0x7f01) {
          puVar10 = puVar10 + -(lVar19 * 8 + 0x1eU & 0xfffffffffffffff0);
        }
        else {
          puVar10 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
        }
        __gmpn_mu_div_qr(pppppppuVar12,pppppppuVar24,pppppppuVar18,lVar20,pppppppuVar30,
                         pppppppuVar32,puVar10);
        pppppppuVar16 = pppppppuVar24;
      }
      if ((int)local_30 == 0) {
LAB_0012ca08:
        __gmpn_copyi(pppppppuVar24,pppppppuVar16,pppppppuVar32);
      }
      else {
        __gmpn_rshift(pppppppuVar24,pppppppuVar16,pppppppuVar32,local_30);
      }
      goto LAB_0012c8b0;
    }
    local_38 = (ulong *******)
               ((ulong)(ppppppuVar15 <= ppppppuVar13) + ((long)param_5 - (long)pppppppuVar32));
    if (local_38 == (ulong *******)0x0) goto LAB_0012ca08;
    local_30 = (ulong *******)((long)pppppppuVar32 - (long)local_38);
    param_4 = (ulong *******)((long)local_38 * 2);
    lVar20 = (long)pppppppuVar32 - (long)local_38;
    uVar35 = ((long)param_4 + 1U) * 8;
    pppppppuVar18 = pppppppuVar30 + lVar20;
    param_7 = pppppppuVar32;
    if ((long)pppppppuVar30[(long)pppppppuVar32 - 1] < 0) {
      param_6 = pppppppuVar30;
      if (uVar35 < 0x7f01) {
        lVar19 = -(uVar35 + 0x1e & 0xfffffffffffffff0);
        puVar21 = (ulong *)(puVar10 + lVar19);
        puVar10 = puVar10 + lVar19;
      }
      else {
        puVar21 = (ulong *)__gmp_tmp_reentrant_alloc(&local_10,uVar35);
      }
      __gmpn_copyi(puVar21,pppppppuVar16 + (long)param_5 + (long)local_38 * -2,param_4);
      if (ppppppuVar15 <= ppppppuVar13) {
        puVar21[(long)local_38 * 2] = 0;
        puVar21 = puVar21 + 1;
      }
      local_28 = 0;
      pppppppuVar17 = pppppppuVar18;
    }
    else {
      local_28 = LZCOUNT(pppppppuVar30[(long)pppppppuVar32 - 1]);
      if ((ulong)((long)local_38 * 8) < 0x7f01) {
        lVar19 = -((long)local_38 * 8 + 0x1eU & 0xfffffffffffffff0);
        param_6 = (ulong *******)(puVar10 + lVar19);
        puVar10 = puVar10 + lVar19;
      }
      else {
        param_6 = (ulong *******)__gmp_tmp_reentrant_alloc(&local_10,(long)local_38 * 8);
      }
      __gmpn_lshift(param_6,pppppppuVar18,local_38,local_28);
      local_64 = 0x40 - (char)local_28;
      *param_6 = (ulong ******)
                 ((ulong)*param_6 | (ulong)pppppppuVar18[-1] >> ((ulong)local_64 & 0x3f));
      if (uVar35 < 0x7f01) {
        lVar19 = -(uVar35 + 0x1e & 0xfffffffffffffff0);
        puVar21 = (ulong *)(puVar10 + lVar19);
        puVar10 = puVar10 + lVar19;
      }
      else {
        puVar21 = (ulong *)__gmp_tmp_reentrant_alloc(&local_10,uVar35);
      }
      uVar35 = __gmpn_lshift(puVar21,pppppppuVar16 + (long)param_5 + (long)local_38 * -2,param_4,
                             local_28);
      if (ppppppuVar13 < ppppppuVar15) {
        *puVar21 = *puVar21 |
                   (ulong)(pppppppuVar16 + (long)param_5 + (long)local_38 * -2)[-1] >>
                   ((ulong)local_64 & 0x3f);
      }
      else {
        puVar21[(long)local_38 * 2] = uVar35;
        puVar21 = puVar21 + 1;
      }
      pppppppuVar17 = param_6;
    }
    if (local_38 == (ulong *******)0x1) {
      param_5 = (ulong *******)*pppppppuVar17;
      uVar25 = (ulong)param_5 >> 0x20;
      uVar35 = 0;
      if (uVar25 != 0) {
        uVar35 = puVar21[1] / uVar25;
      }
      pppppppuVar33 = (ulong *******)(((ulong)param_5 & 0xffffffff) * uVar35);
      pppppppuVar28 = (ulong *******)(*puVar21 >> 0x20 | puVar21[1] - uVar35 * uVar25 << 0x20);
      if (pppppppuVar28 < pppppppuVar33) {
        pppppppuVar28 = (ulong *******)((long)pppppppuVar28 + (long)param_5);
        uVar31 = uVar35 - 1;
        if ((param_5 <= pppppppuVar28) && (pppppppuVar28 < pppppppuVar33)) {
          pppppppuVar28 = (ulong *******)((long)pppppppuVar28 + (long)param_5);
          uVar31 = uVar35 - 2;
        }
      }
      else {
        uVar31 = uVar35;
      }
      param_7 = (ulong *******)0x0;
      if (uVar25 != 0) {
        param_7 = (ulong *******)((ulong)((long)pppppppuVar28 - (long)pppppppuVar33) / uVar25);
      }
      param_4 = (ulong *******)(((ulong)param_5 & 0xffffffff) * (long)param_7);
      pppppppuVar28 =
           (ulong *******)
           (*puVar21 & 0xffffffff |
           ((long)pppppppuVar28 - (long)pppppppuVar33) - (long)param_7 * uVar25 << 0x20);
      if (pppppppuVar28 < param_4) {
        pppppppuVar28 = (ulong *******)((long)pppppppuVar28 + (long)param_5);
        param_6 = (ulong *******)((long)param_7 - 1);
        if ((param_5 <= pppppppuVar28) && (pppppppuVar28 < param_4)) {
          pppppppuVar28 = (ulong *******)((long)pppppppuVar28 + (long)param_5);
          param_6 = (ulong *******)((long)param_7 - 2);
        }
      }
      else {
        param_6 = param_7;
      }
      param_6 = (ulong *******)((ulong)param_6 | uVar31 << 0x20);
      *puVar21 = (long)pppppppuVar28 - (long)param_4;
      *pppppppuVar12 = (ulong ******)param_6;
    }
    else if (local_38 == (ulong *******)0x2) {
      param_4 = (ulong *******)0x4;
      param_5 = pppppppuVar17;
      __gmpn_divrem_2(pppppppuVar12,0,puVar21);
    }
    else {
      ppppppuVar15 = pppppppuVar17[(long)local_38 - 1];
      pppppppuVar28 = (ulong *******)__gmpn_invert_limb(ppppppuVar15);
      ppppppuVar34 = pppppppuVar17[(long)local_38 - 2];
      ppppppuVar13 = (ulong ******)((long)ppppppuVar34 + (long)ppppppuVar15 * (long)pppppppuVar28);
      if (ppppppuVar13 < ppppppuVar34) {
        pppppppuVar28 =
             (ulong *******)((long)pppppppuVar28 + (-1 - (ulong)(ppppppuVar15 <= ppppppuVar13)));
        ppppppuVar13 = (ulong ******)
                       ((long)ppppppuVar13 +
                       (-(-(ulong)(ppppppuVar15 <= ppppppuVar13) & (ulong)ppppppuVar15) -
                       (long)ppppppuVar15));
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = ppppppuVar34;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = pppppppuVar28;
      ppppppuVar27 = SUB168(auVar3 * auVar6,8);
      ppppppuVar13 = (ulong ******)((long)ppppppuVar13 + (long)ppppppuVar27);
      if (ppppppuVar13 < ppppppuVar27) {
        param_6 = (ulong *******)((long)pppppppuVar28 - 1);
        if ((ppppppuVar15 <= ppppppuVar13) &&
           ((ppppppuVar15 < ppppppuVar13 ||
            (ppppppuVar34 <= (ulong ******)((long)ppppppuVar34 * (long)pppppppuVar28))))) {
          param_6 = (ulong *******)((long)pppppppuVar28 - 2);
        }
      }
      else {
        param_6 = pppppppuVar28;
      }
      local_18 = param_6;
      if ((long)local_38 < 0x33) {
        pppppppuVar28 = pppppppuVar17;
        param_5 = local_38;
        __gmpn_sbpi1_div_qr(pppppppuVar12,puVar21,param_4);
        param_4 = pppppppuVar28;
      }
      else if ((long)local_38 < 0x4ba) {
        param_6 = (ulong *******)&local_18;
        pppppppuVar28 = pppppppuVar17;
        param_5 = local_38;
        __gmpn_dcpi1_div_qr(pppppppuVar12,puVar21,param_4);
        param_4 = pppppppuVar28;
      }
      else {
        lVar19 = __gmpn_mu_div_qr_itch(param_4,local_38,0);
        if ((ulong)(lVar19 * 8) < 0x7f01) {
          lVar19 = -(lVar19 * 8 + 0x1eU & 0xfffffffffffffff0);
          param_7 = (ulong *******)(puVar10 + lVar19);
          puVar10 = puVar10 + lVar19;
        }
        else {
          param_7 = (ulong *******)__gmp_tmp_reentrant_alloc(&local_10);
        }
        pppppppuVar28 = pppppppuVar16 + ((long)param_5 - (long)local_38);
        if (pppppppuVar16 != pppppppuVar24) {
          pppppppuVar28 = pppppppuVar24;
        }
        param_5 = pppppppuVar17;
        param_6 = local_38;
        __gmpn_mu_div_qr(pppppppuVar12,pppppppuVar28,puVar21);
        __gmpn_copyi(puVar21,pppppppuVar28,local_38);
      }
    }
    if ((long)pppppppuVar32 - (long)local_38 < 2) {
      ppppppuVar13 = (ulong ******)0x0;
    }
    else {
      ppppppuVar13 = pppppppuVar18[-2];
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = ((ulong)ppppppuVar13 >> 1) >> (~(uint)local_28 & 0x3f) |
                   (long)pppppppuVar30[lVar20 + -1] << (local_28 & 0x3f);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = pppppppuVar12[(long)local_38 - 1];
    if (puVar21[(long)local_38 - 1] < SUB168(auVar2 * auVar5,8)) {
      pppppppuVar18 = pppppppuVar12;
      do {
        ppppppuVar13 = *pppppppuVar18;
        *pppppppuVar18 = (ulong ******)((long)ppppppuVar13 + -1);
        pppppppuVar18 = pppppppuVar18 + 1;
      } while (ppppppuVar13 == (ulong ******)0x0);
      param_4 = local_38;
      uVar35 = __gmpn_add_n(puVar21,puVar21,pppppppuVar17);
      if (uVar35 == 0) goto LAB_0012d164;
      puVar21[(long)local_38] = uVar35;
      pppppppuVar18 = (ulong *******)((long)local_38 + 1U);
      if ((uint)local_28 == 0) goto LAB_0012d170;
      __gmpn_lshift(puVar21,puVar21,(ulong *******)((long)local_38 + 1U),0x40 - (uint)local_28);
      uVar35 = 0xffffffffffffffff >> (local_28 & 0x3f);
      *puVar21 = *puVar21 | uVar35 & (ulong)pppppppuVar16[lVar20 + -1];
      param_4 = (ulong *******)(uVar35 & (ulong)pppppppuVar30[lVar20 + -1]);
      uVar35 = __gmpn_submul_1(puVar21,pppppppuVar12,local_38);
      if (puVar21[(long)local_38] < uVar35) {
        pcVar26 = "n2p[qn] >= cy2";
        uVar23 = 0x157;
        goto LAB_0012c570;
      }
      puVar21[(long)local_38] = puVar21[(long)local_38] - uVar35;
      bVar11 = false;
LAB_0012cf40:
      pppppppuVar18 = (ulong *******)((long)local_38 + 1);
      local_30 = (ulong *******)((long)local_30 - 1);
    }
    else {
LAB_0012d164:
      if ((uint)local_28 != 0) {
        uVar35 = __gmpn_lshift(puVar21,puVar21,local_38,0x40 - (uint)local_28);
        uVar25 = 0xffffffffffffffff >> (local_28 & 0x3f);
        *puVar21 = *puVar21 | uVar25 & (ulong)pppppppuVar16[lVar20 + -1];
        param_4 = (ulong *******)(uVar25 & (ulong)pppppppuVar30[lVar20 + -1]);
        uVar25 = __gmpn_submul_1(puVar21,pppppppuVar12,local_38);
        bVar11 = uVar35 < uVar25;
        puVar21[(long)local_38] = uVar35 - uVar25;
        goto LAB_0012cf40;
      }
      pppppppuVar18 = local_38;
LAB_0012d170:
      bVar11 = false;
    }
    if (uVar14 < 0x7f01) {
      lVar20 = -(uVar14 + 0x1e & 0xfffffffffffffff0);
      puVar22 = puVar10 + lVar20;
      puVar10 = puVar10 + lVar20;
    }
    else {
      puVar22 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10,uVar14);
    }
    if ((long)local_38 <= (long)local_30) {
      pppppppuVar17 = pppppppuVar30;
      pppppppuVar28 = local_30;
      pppppppuVar33 = pppppppuVar12;
      pppppppuVar29 = local_38;
LAB_0012cfc8:
      __gmpn_mul(puVar22,pppppppuVar17,pppppppuVar28,pppppppuVar33,pppppppuVar29);
      lVar20 = __gmpn_sub_n(puVar21,puVar21,puVar22 + (long)local_30 * 8,local_38);
      if (lVar20 != 0) break;
      goto LAB_0012d020;
    }
    if (local_30 != (ulong *******)0x0) {
      pppppppuVar17 = pppppppuVar12;
      pppppppuVar28 = local_38;
      pppppppuVar33 = pppppppuVar30;
      pppppppuVar29 = local_30;
      goto LAB_0012cfc8;
    }
    __gmpn_copyi(pppppppuVar24,puVar21,pppppppuVar18);
    if (pppppppuVar18 == pppppppuVar32) goto LAB_0012d080;
    pcVar26 = "rn == dn";
    uVar23 = 0x16c;
  } while( true );
  while( true ) {
    uVar35 = puVar21[(long)local_38];
    puVar21[(long)local_38] = uVar35 - 1;
    local_38 = (ulong *******)((long)local_38 + 1);
    if (uVar35 != 0) break;
    if ((long)pppppppuVar18 <= (long)local_38) {
      bVar8 = 1;
      goto LAB_0012d024;
    }
  }
LAB_0012d020:
  bVar8 = 0;
LAB_0012d024:
  pppppppuVar17 = pppppppuVar24 + (long)local_30;
  __gmpn_copyi(pppppppuVar17,puVar21,(long)pppppppuVar32 - (long)local_30);
  ppppppuVar13 = (ulong ******)__gmpn_sub_n(pppppppuVar24,pppppppuVar16,puVar22,local_30);
  ppppppuVar15 = pppppppuVar24[(long)local_30];
  pppppppuVar24[(long)local_30] = (ulong ******)((long)ppppppuVar15 - (long)ppppppuVar13);
  if (ppppppuVar15 < ppppppuVar13) {
    lVar20 = 1;
    do {
      if ((long)pppppppuVar18 <= lVar20) {
        bVar7 = 1;
        goto LAB_0012d07c;
      }
      ppppppuVar13 = pppppppuVar17[lVar20];
      pppppppuVar17[lVar20] = (ulong ******)((long)ppppppuVar13 + -1);
      lVar20 = lVar20 + 1;
    } while (ppppppuVar13 == (ulong ******)0x0);
  }
  bVar7 = 0;
LAB_0012d07c:
  bVar11 = (bool)(bVar11 | bVar8 | bVar7);
LAB_0012d080:
  if (bVar11) {
    do {
      ppppppuVar13 = *pppppppuVar12;
      *pppppppuVar12 = (ulong ******)((long)ppppppuVar13 + -1);
      pppppppuVar12 = pppppppuVar12 + 1;
    } while (ppppppuVar13 == (ulong ******)0x0);
    __gmpn_add_n(pppppppuVar24,pppppppuVar24,pppppppuVar30,pppppppuVar32);
  }
LAB_0012c8b0:
  pppppppuVar16 = local_10;
LAB_0012c698:
  if (pppppppuVar16 != (ulong *******)0x0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

