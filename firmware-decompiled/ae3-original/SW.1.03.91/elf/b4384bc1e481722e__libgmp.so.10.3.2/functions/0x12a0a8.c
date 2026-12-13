// 功能：功能未能确认；可见对 __gmpn_hgcd_itch、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_gcd
// address: 0x12a0a8
// body: available
// range: 0x12a0a8-0x12a4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_gcd(ulong *param_1,ulong *param_2,long param_3,ulong *param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  ulong auStack_4c0 [128];
  long local_48;
  ulong *local_40;
  long local_38;
  undefined1 auStack_30 [48];
  
  lVar3 = (param_3 - param_5) + 1;
  if (lVar3 < param_5) {
    lVar3 = param_5;
  }
  if (0x212 < param_5) {
    uVar5 = (ulong)(param_5 << 1) / 3;
    lVar12 = param_5 - uVar5;
    lVar2 = __gmpn_hgcd_itch(lVar12);
    lVar13 = param_5 + uVar5 + -1;
    if (lVar13 < lVar2) {
      lVar13 = lVar2;
    }
    lVar13 = lVar13 + ((lVar12 + 1) / 2 + 1) * 4;
    if (lVar3 < lVar13) {
      lVar3 = lVar13;
    }
  }
  local_48 = 0;
  if ((ulong)(lVar3 * 8) < 0x7f01) {
    puVar4 = (ulong *)((long)auStack_4c0 + (0x400 - (lVar3 * 8 + 0x1eU & 0xfffffffffffffff0)));
  }
  else {
    puVar4 = (ulong *)__gmp_tmp_reentrant_alloc(&local_48);
  }
  if (param_5 < param_3) {
    __gmpn_tdiv_qr(puVar4,param_2,0,param_2,param_3,param_4,param_5);
    lVar3 = param_5;
    do {
      lVar3 = lVar3 + -1;
      if (param_2[lVar3] != 0) goto LAB_0012a1b8;
    } while (lVar3 != 0);
    __gmpn_copyi(param_1,param_4,param_5);
LAB_0012a20c:
    local_38 = param_5;
  }
  else {
LAB_0012a1b8:
    local_40 = param_1;
    do {
      while( true ) {
        if (param_5 < 0x213) {
          goto LAB_0012a1e8;
        }
        uVar5 = (ulong)(param_5 << 1) / 3;
        lVar13 = param_5 - uVar5;
        __gmpn_hgcd_matrix_init(auStack_30,lVar13,puVar4);
        lVar3 = __gmpn_hgcd(param_2 + uVar5,param_4 + uVar5,lVar13,auStack_30,
                            puVar4 + ((lVar13 + 1) / 2 + 1) * 4);
        if (lVar3 < 1) break;
        param_5 = __gmpn_hgcd_matrix_adjust
                            (auStack_30,uVar5 + lVar3,param_2,param_4,uVar5,
                             puVar4 + ((lVar13 + 1) / 2 + 1) * 4);
      }
      param_5 = __gmpn_gcd_subdiv_step(param_2,param_4,param_5,0,FUN_0012a07c,&local_40,puVar4);
    } while (param_5 != 0);
  }
  goto LAB_0012a2c0;
  while( true ) {
    param_5 = __gmpn_gcd_subdiv_step(puVar11,param_4,param_5,0,FUN_0012a07c,&local_40,puVar4);
    param_2 = puVar11;
    if (param_5 == 0) break;
LAB_0012a1e8:
    puVar11 = param_2;
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar5 = __gmpn_gcd_1(puVar11,1,*param_4);
        *param_1 = uVar5;
        param_5 = 1;
        goto LAB_0012a20c;
      }
      puVar4 = puVar11;
      if ((*puVar11 & 1) != 0) {
        puVar4 = param_4;
        param_4 = puVar11;
      }
      uVar5 = *puVar4;
      if (uVar5 == 0) {
        uVar5 = __gmpn_gcd_1(param_4,2);
        *param_1 = uVar5;
        local_38 = 1;
      }
      else {
        if ((uVar5 & 1) == 0) {
          uVar6 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
          uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
          uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
          uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
          uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
          *puVar4 = puVar4[1] << ((ulong)(0x40 - (int)uVar6) & 0x3f) | uVar5 >> (uVar6 & 0x3f);
          puVar4[1] = puVar4[1] >> (uVar6 & 0x3f);
        }
        uVar5 = *puVar4;
        uVar9 = puVar4[1];
        uVar6 = *param_4;
        uVar7 = param_4[1];
        while (uVar7 != uVar9 && uVar6 != uVar5) {
          if (uVar9 < uVar7) {
            uVar8 = uVar6 - uVar5;
            uVar7 = uVar7 - (uVar9 + (uVar6 < uVar5));
            uVar6 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
            uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
            uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
            uVar10 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
            uVar6 = uVar7 << ((ulong)(0x40 - (int)uVar10) & 0x3f) | uVar8 >> (uVar10 & 0x3f);
            uVar7 = uVar7 >> (uVar10 & 0x3f);
          }
          else {
            uVar8 = uVar5 - uVar6;
            uVar9 = uVar9 - (uVar7 + (uVar5 < uVar6));
            uVar5 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
            uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
            uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
            uVar10 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
            uVar5 = uVar9 << ((ulong)(0x40 - (int)uVar10) & 0x3f) | uVar8 >> (uVar10 & 0x3f);
            uVar9 = uVar9 >> (uVar10 & 0x3f);
          }
        }
        *param_1 = uVar6;
        param_1[1] = uVar7;
        local_38 = (ulong)(uVar7 != 0) + 1;
        if (uVar7 != uVar9 || uVar6 != uVar5) {
          if (uVar6 == uVar5) {
            lVar3 = uVar9 - uVar7;
            if (uVar9 < uVar7) {
              lVar3 = uVar7 - uVar9;
            }
          }
          else {
            lVar3 = uVar5 - uVar6;
            if (uVar5 < uVar6) {
              lVar3 = uVar6 - uVar5;
            }
          }
          uVar5 = __gmpn_gcd_1(param_1,local_38,lVar3);
          local_38 = 1;
          *param_1 = uVar5;
        }
      }
      break;
    }
    uVar5 = puVar11[param_5 + -1];
    uVar9 = param_4[param_5 + -1];
    uVar6 = puVar11[param_5 + -2];
    uVar7 = param_4[param_5 + -2];
    if (-1 < (long)(uVar5 | uVar9)) {
      uVar8 = LZCOUNT(uVar5 | uVar9);
      uVar10 = (ulong)(0x40 - (int)uVar8);
      uVar5 = uVar5 << (uVar8 & 0x3f) | uVar6 >> (uVar10 & 0x3f);
      uVar6 = puVar11[param_5 + -3] >> (uVar10 & 0x3f) | uVar6 << (uVar8 & 0x3f);
      uVar9 = uVar9 << (uVar8 & 0x3f) | uVar7 >> (uVar10 & 0x3f);
      uVar7 = param_4[param_5 + -3] >> (uVar10 & 0x3f) | uVar7 << (uVar8 & 0x3f);
    }
    iVar1 = __gmpn_hgcd2(uVar5,uVar6,uVar9,uVar7,auStack_30);
    if (iVar1 != 0) {
      param_5 = __gmpn_matrix22_mul1_inverse_vector(auStack_30,puVar4,puVar11,param_4,param_5);
      param_2 = puVar4;
      puVar4 = puVar11;
      goto LAB_0012a1e8;
    }
  }
LAB_0012a2c0:
  if (local_48 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return local_38;
}

