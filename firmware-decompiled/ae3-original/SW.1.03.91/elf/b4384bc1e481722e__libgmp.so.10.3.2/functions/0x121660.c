// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpn_divisible_p
// address: 0x121660
// body: available
// range: 0x121660-0x1219e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpn_divisible_p(ulong *param_1,long param_2,ulong *param_3,long param_4)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_100 [128];
  long local_8;
  
  puVar3 = auStack_100 + 0x80;
  if (param_2 < param_4) goto LAB_00121688;
  param_2 = param_2 - param_4;
  while( true ) {
    uVar9 = *param_3;
    lVar5 = param_2 + param_4;
    if (uVar9 != 0) break;
    if (*param_1 != 0) {
      return false;
    }
    param_4 = param_4 + -1;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  uVar8 = (-uVar9 & uVar9) - 1;
  if ((*param_1 & uVar8) != 0) {
    return false;
  }
  if (param_4 == 1) {
    if (lVar5 < 0x1e) {
      uVar8 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar9 = uVar9 >> (LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) & 0x3fU);
LAB_00121738:
      param_2 = __gmpn_modexact_1c_odd(param_1,lVar5,uVar9,0);
      goto LAB_00121688;
    }
  }
  else {
    uVar10 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    if ((param_4 != 2) || (uVar8 < param_3[1])) {
      local_8 = 0;
      uVar9 = ((lVar5 - param_4) + 1 + lVar5 + 1) * 8;
      if (uVar9 < 0x7f01) {
        lVar4 = -(uVar9 + 0x1e & 0xfffffffffffffff0);
        puVar3 = auStack_100 + lVar4 + 0x80;
        puVar6 = auStack_100 + lVar4 + 0x80;
      }
      else {
        puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      uVar9 = param_4 * 8;
      lVar4 = (lVar5 + 1) * 8;
      puVar1 = puVar6 + lVar4;
      if (uVar10 == 0) {
        __gmpn_copyi(puVar6,param_1,lVar5);
      }
      else {
        if (uVar9 < 0x7f01) {
          lVar2 = -(uVar9 + 0x1e & 0xfffffffffffffff0);
          puVar7 = (ulong *)(puVar3 + lVar2);
          puVar3 = puVar3 + lVar2;
        }
        else {
          puVar7 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,uVar9);
        }
        __gmpn_rshift(puVar7,param_3,param_4,uVar10);
        __gmpn_rshift(puVar6,param_1,lVar5,uVar10);
        param_3 = puVar7;
      }
      if (*(ulong *)(puVar1 + -0x10) < param_3[param_4 + -1]) {
        if (lVar5 == param_4) goto LAB_0012191c;
      }
      else {
        *(undefined8 *)(puVar6 + lVar4 + -8) = 0;
        lVar5 = lVar5 + 1;
      }
      if ((param_4 < 0x2f) || (lVar5 - param_4 < 0x2f)) {
        uVar8 = *param_3;
        uVar9 = (ulong)(byte)__gmp_binvert_limb_table[uVar8 >> 1 & 0x7f];
        lVar4 = uVar9 * 2 - uVar9 * uVar9 * uVar8;
        lVar4 = lVar4 * 2 - lVar4 * lVar4 * uVar8;
        __gmpn_sbpi1_bdiv_qr
                  (puVar1,puVar6,lVar5,param_3,param_4,-(lVar4 * 2 - lVar4 * lVar4 * uVar8));
LAB_001218a8:
        puVar6 = puVar6 + (lVar5 - param_4) * 8;
      }
      else {
        if (param_4 < 0x379) {
          uVar8 = *param_3;
          uVar9 = (ulong)(byte)__gmp_binvert_limb_table[uVar8 >> 1 & 0x7f];
          lVar4 = uVar9 * 2 - uVar9 * uVar9 * uVar8;
          lVar4 = lVar4 * 2 - lVar4 * lVar4 * uVar8;
          __gmpn_dcpi1_bdiv_qr
                    (puVar1,puVar6,lVar5,param_3,param_4,-(lVar4 * 2 - lVar4 * lVar4 * uVar8));
          goto LAB_001218a8;
        }
        lVar4 = __gmpn_mu_bdiv_qr_itch(lVar5,param_4);
        if ((ulong)(lVar4 * 8) < 0x7f01) {
          puVar3 = puVar3 + -(lVar4 * 8 + 0x1eU & 0xfffffffffffffff0);
        }
        else {
          puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        __gmpn_mu_bdiv_qr(puVar1,puVar6,puVar6,lVar5,param_3,param_4,puVar3);
      }
      lVar5 = 0;
      while (*(long *)(puVar6 + lVar5 * 8) == 0) {
        lVar5 = lVar5 + 1;
        if (param_4 <= lVar5) {
          if (local_8 == 0) {
            return true;
          }
          __gmp_tmp_reentrant_free();
          return true;
        }
      }
LAB_0012191c:
      if (local_8 != 0) {
        __gmp_tmp_reentrant_free();
      }
      return false;
    }
    uVar9 = param_3[1] << ((ulong)(0x40 - (int)uVar10) & 0x3f) | uVar9 >> (uVar10 & 0x3f);
    if (lVar5 < 0x1e) goto LAB_00121738;
  }
  param_2 = __gmpn_mod_1(param_1,lVar5);
LAB_00121688:
  return param_2 == 0;
}

