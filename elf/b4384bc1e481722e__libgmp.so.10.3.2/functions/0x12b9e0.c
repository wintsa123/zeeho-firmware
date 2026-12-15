// 功能：功能未能确认；可见对 __gmpn_divrem_1、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_div_q
// address: 0x12b9e0
// body: available
// range: 0x12b9e0-0x12c543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_div_q(long *param_1,undefined1 *param_2,long param_3,undefined8 *param_4,long param_5,
                 undefined1 *param_6)

{
  long lVar1;
  ulong *puVar2;
  undefined1 *puVar3;
  ulong *puVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong auStack_4a0 [128];
  int local_38;
  long local_8;
  
  puVar4 = auStack_4a0 + 0x80;
  puVar2 = auStack_4a0 + 0x80;
  local_8 = 0;
  if (param_5 == 1) {
    __gmpn_divrem_1(param_1,0,param_2,param_3,*param_4);
    return;
  }
  uVar15 = param_5 * 8;
  lVar14 = param_3 - param_5;
  lVar16 = lVar14 + 1;
  if (lVar14 + 6 < param_5) {
    lVar1 = lVar14 + 2;
    uVar15 = lVar1 * 8;
    if (uVar15 < 0x7f01) {
      lVar5 = -(uVar15 + 0x1e & 0xfffffffffffffff0);
      puVar4 = (ulong *)((long)auStack_4a0 + lVar5 + 0x400);
      puVar9 = (ulong *)((long)auStack_4a0 + lVar5 + 0x400);
    }
    else {
      puVar9 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,uVar15);
    }
    lVar11 = lVar16 * 2;
    lVar5 = lVar11 + 1;
    if (param_6 == param_2) {
      uVar12 = (lVar11 + 2) * 8;
      if (uVar12 < 0x7f01) {
        lVar13 = -(uVar12 + 0x10);
        param_6 = (undefined1 *)((long)puVar4 + lVar13);
        puVar4 = (ulong *)((long)puVar4 + lVar13);
      }
      else {
        param_6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
    }
    lVar13 = param_4[param_5 + -1];
    puVar7 = param_4 + (param_5 - lVar16) + -1;
    if (lVar13 < 0) {
      __gmpn_copyi(param_6,param_2 + (param_3 - lVar5) * 8,lVar5);
      if (lVar16 == 1) {
        uVar15 = __gmpn_divrem_2(puVar9,0,param_6,3,puVar7);
      }
      else if (lVar16 < 0xb7) {
        __gmpn_invert_limb(lVar13);
        uVar15 = __gmpn_sbpi1_divappr_q(puVar9,param_6,lVar5,puVar7,lVar1);
      }
      else if (lVar16 < 0x4d1) {
        __gmpn_invert_limb(lVar13);
        uVar15 = __gmpn_dcpi1_divappr_q(puVar9,param_6,lVar5,puVar7,lVar1);
      }
      else {
        lVar11 = __gmpn_mu_divappr_q_itch(lVar5,lVar1,0);
        if ((ulong)(lVar11 * 8) < 0x7f01) {
          lVar11 = -(lVar11 * 8 + 0x1eU & 0xfffffffffffffff0);
          puVar6 = (undefined1 *)((long)puVar4 + lVar11);
          puVar4 = (ulong *)((long)puVar4 + lVar11);
        }
        else {
          puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        uVar15 = __gmpn_mu_divappr_q(puVar9,param_6,lVar5,puVar7,lVar1,puVar6);
      }
      puVar9[lVar14 + 1] = uVar15;
    }
    else {
      lVar13 = LZCOUNT(lVar13);
      lVar8 = __gmpn_lshift(param_6,param_2 + (param_3 - lVar5) * 8,lVar5,lVar13);
      *(long *)(param_6 + lVar5 * 8) = lVar8;
      if (lVar8 != 0) {
        lVar5 = lVar11 + 2;
      }
      if (uVar15 < 0x7f01) {
        lVar11 = -(uVar15 + 0x1e & 0xfffffffffffffff0);
        puVar10 = (ulong *)((long)puVar4 + lVar11);
        puVar4 = (ulong *)((long)puVar4 + lVar11);
      }
      else {
        puVar10 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,uVar15);
      }
      local_38 = (int)lVar13;
      __gmpn_lshift(puVar10,puVar7,lVar1,lVar13);
      *puVar10 = *puVar10 |
                 (ulong)param_4[(param_5 - lVar1) + -1] >> ((ulong)(0x40 - local_38) & 0x3f);
      if (lVar16 == 1) {
        uVar15 = __gmpn_divrem_2(puVar9,0,param_6,lVar5,puVar10);
      }
      else if (lVar16 < 0xb7) {
        __gmpn_invert_limb(puVar10[lVar14 + 1]);
        uVar15 = __gmpn_sbpi1_divappr_q(puVar9,param_6,lVar5,puVar10,lVar1);
      }
      else if (lVar16 < 0x4d1) {
        __gmpn_invert_limb(puVar10[lVar14 + 1]);
        uVar15 = __gmpn_dcpi1_divappr_q(puVar9,param_6,lVar5,puVar10,lVar1);
      }
      else {
        lVar11 = __gmpn_mu_divappr_q_itch(lVar5,lVar1,0);
        if ((ulong)(lVar11 * 8) < 0x7f01) {
          lVar11 = -(lVar11 * 8 + 0x1eU & 0xfffffffffffffff0);
          puVar6 = (undefined1 *)((long)puVar4 + lVar11);
          puVar4 = (ulong *)((long)puVar4 + lVar11);
        }
        else {
          puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        uVar15 = __gmpn_mu_divappr_q(puVar9,param_6,lVar5,puVar10,lVar1,puVar6);
      }
      if (lVar8 == 0) {
        puVar9[lVar14 + 1] = uVar15;
      }
      else if (uVar15 != 0) {
        for (lVar14 = 0; lVar14 < lVar5 - lVar1; lVar14 = lVar14 + 1) {
          puVar9[lVar14] = 0xffffffffffffffff;
        }
      }
    }
    __gmpn_copyi(param_1,puVar9 + 1,lVar16);
    if (*puVar9 < 5) {
      uVar15 = (param_5 + lVar16) * 8;
      if (uVar15 < 0x7f01) {
        puVar6 = (undefined1 *)((long)puVar4 + -(uVar15 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar15);
      }
      __gmpn_mul(puVar6,param_4,param_5,puVar9 + 1,lVar16);
      if ((long)((param_5 + lVar16) - (ulong)(*(long *)(puVar6 + (uVar15 - 8)) == 0)) <= param_3) {
        do {
          param_3 = param_3 + -1;
          if (param_3 < 0) goto LAB_0012bb00;
        } while (*(ulong *)(param_2 + param_3 * 8) == *(ulong *)(puVar6 + param_3 * 8));
        if (*(ulong *)(puVar6 + param_3 * 8) <= *(ulong *)(param_2 + param_3 * 8))
        goto LAB_0012bb00;
      }
      do {
        lVar16 = *param_1;
        *param_1 = lVar16 + -1;
        param_1 = param_1 + 1;
      } while (lVar16 == 0);
    }
  }
  else {
    lVar16 = param_4[param_5 + -1];
    if (lVar16 < 0) {
      if (param_6 != param_2) {
        __gmpn_copyi(param_6);
      }
      if (param_5 == 2) {
        lVar16 = __gmpn_divrem_2(param_1,0,param_6,param_3,param_4);
      }
      else if ((param_5 < 0xb8) || (lVar14 < 0xb8)) {
        __gmpn_invert_limb(lVar16);
        lVar16 = __gmpn_sbpi1_div_q(param_1,param_6,param_3,param_4,param_5);
      }
      else if ((param_3 < 0x9a4) ||
              ((double)param_5 * (double)param_3 <
               (double)param_3 * 116.0 + (double)param_5 * 2236.0)) {
        __gmpn_invert_limb(lVar16);
        lVar16 = __gmpn_dcpi1_div_q(param_1,param_6,param_3,param_4,param_5);
      }
      else {
        lVar16 = __gmpn_mu_div_q_itch(param_3,param_5,0);
        if ((ulong)(lVar16 * 8) < 0x7f01) {
          puVar6 = (undefined1 *)
                   ((long)auStack_4a0 + (0x400 - (lVar16 * 8 + 0x1eU & 0xfffffffffffffff0)));
        }
        else {
          puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        lVar16 = __gmpn_mu_div_q(param_1,param_2,param_3,param_4,param_5,puVar6);
      }
      param_1[lVar14] = lVar16;
    }
    else {
      lVar5 = __gmpn_lshift(param_6,param_2,param_3,LZCOUNT(lVar16));
      *(long *)(param_6 + param_3 * 8) = lVar5;
      lVar1 = param_3;
      if (lVar5 != 0) {
        lVar1 = param_3 + 1;
      }
      if (uVar15 < 0x7f01) {
        lVar11 = -(uVar15 + 0x1e & 0xfffffffffffffff0);
        puVar2 = (ulong *)((long)auStack_4a0 + lVar11 + 0x400);
        puVar6 = (undefined1 *)((long)auStack_4a0 + lVar11 + 0x400);
      }
      else {
        puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar15);
      }
      __gmpn_lshift(puVar6,param_4,param_5,LZCOUNT(lVar16));
      if (param_5 == 2) {
        lVar16 = __gmpn_divrem_2(param_1,0,param_6,lVar1,puVar6);
      }
      else if ((param_5 < 0xb8) || (lVar1 - param_5 < 0xb8)) {
        __gmpn_invert_limb(*(undefined8 *)(puVar6 + (uVar15 - 8)));
        lVar16 = __gmpn_sbpi1_div_q(param_1,param_6,lVar1,puVar6,param_5);
      }
      else if ((param_3 < 0x9a4) ||
              ((double)param_5 * (double)param_3 <
               (double)param_3 * 116.0 + (double)param_5 * 2236.0)) {
        __gmpn_invert_limb(*(undefined8 *)(puVar6 + (uVar15 - 8)));
        lVar16 = __gmpn_dcpi1_div_q(param_1,param_6,lVar1,puVar6,param_5);
      }
      else {
        lVar16 = __gmpn_mu_div_q_itch(lVar1,param_5,0);
        if ((ulong)(lVar16 * 8) < 0x7f01) {
          puVar3 = (undefined1 *)((long)puVar2 + -(lVar16 * 8 + 0x1eU & 0xfffffffffffffff0));
        }
        else {
          puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        lVar16 = __gmpn_mu_div_q(param_1,param_6,lVar1,puVar6,param_5,puVar3);
      }
      if (lVar5 == 0) {
        param_1[lVar14] = lVar16;
      }
      else if (lVar16 != 0) {
        for (lVar16 = 0; lVar16 < lVar1 - param_5; lVar16 = lVar16 + 1) {
          param_1[lVar16] = -1;
        }
      }
    }
  }
LAB_0012bb00:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

