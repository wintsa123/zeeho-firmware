// 功能：功能未能确认；可见对 __gmpn_sqr、__gmpn_mul_n 的调用。
// rea decompile_all
// name: __gmpn_mul
// address: 0x123298
// body: available
// range: 0x123298-0x123c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __gmpn_mul(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_180 [128];
  long local_70 [14];
  
  puVar1 = auStack_180 + 0x80;
  lVar8 = param_1;
  if (param_3 == param_5) {
    if (param_2 == param_4) {
      __gmpn_sqr();
    }
    else {
      __gmpn_mul_n(param_1,param_2,param_4,param_3);
    }
    goto LAB_001232dc;
  }
  if (param_5 < 0xe) {
    if (param_3 < 0x1f5 || param_5 == 1) {
      __gmpn_mul_basecase();
    }
    else {
      lVar10 = param_5 * 8;
      lVar8 = param_1 + 4000;
      __gmpn_mul_basecase(param_1,param_2,500);
      __gmpn_copyi(local_70,lVar8,param_5);
      while( true ) {
        param_2 = param_2 + 4000;
        param_3 = param_3 + -500;
        puVar9 = (ulong *)(lVar8 + lVar10);
        if (param_3 < 0x1f5) break;
        __gmpn_mul_basecase(lVar8,param_2,500,param_4,param_5);
        uVar5 = __gmpn_add_n(lVar8,lVar8,local_70,param_5);
        uVar3 = uVar5 + *(long *)(lVar8 + lVar10);
        *(ulong *)(lVar8 + lVar10) = uVar3;
        if (uVar3 < uVar5) {
          do {
            puVar9 = puVar9 + 1;
            uVar3 = *puVar9;
            *puVar9 = uVar3 + 1;
          } while (uVar3 + 1 == 0);
        }
        lVar8 = lVar8 + 4000;
        __gmpn_copyi(local_70,lVar8,param_5);
      }
      if (param_5 < param_3) {
        lVar10 = param_2;
        lVar11 = param_3;
        param_2 = param_4;
        lVar12 = param_5;
      }
      else {
        lVar10 = param_4;
        lVar11 = param_5;
        lVar12 = param_3;
      }
      __gmpn_mul_basecase(lVar8,lVar10,lVar11,param_2,lVar12);
      uVar3 = __gmpn_add_n(lVar8,lVar8,local_70,param_5);
      uVar5 = *puVar9;
      *puVar9 = uVar3 + uVar5;
      if (uVar3 + uVar5 < uVar3) {
        do {
          puVar9 = puVar9 + 1;
          uVar3 = *puVar9;
          *puVar9 = uVar3 + 1;
        } while (uVar3 + 1 == 0);
      }
    }
    goto LAB_001232dc;
  }
  if (param_5 < 0x39) {
    lVar12 = param_5 * 8;
    lVar11 = param_5 * 2;
    lVar10 = -((param_5 * 9 >> 1) * 8 + 0x41eU & 0xfffffffffffffff0);
    if (param_3 < param_5 * 3) {
      if (param_3 * 4 < param_5 * 5) {
        __gmpn_toom22_mul();
      }
      else if (param_3 * 4 < param_5 * 7) {
        __gmpn_toom32_mul();
      }
      else {
        __gmpn_toom42_mul();
      }
    }
    else {
      param_3 = param_3 + param_5 * -2;
      lVar7 = -(param_5 * 0x20 + 0x10);
      __gmpn_toom42_mul(param_1,param_2,lVar11,param_4,param_5,auStack_180 + lVar10 + 0x80);
      while( true ) {
        param_2 = param_2 + param_5 * 0x10;
        lVar8 = lVar8 + param_5 * 0x10;
        puVar9 = (ulong *)(lVar8 + lVar12);
        if (param_3 < param_5 * 3) break;
        __gmpn_toom42_mul(auStack_180 + lVar7 + lVar10 + 0x80,param_2,lVar11,param_4,param_5,
                          auStack_180 + lVar10 + 0x80);
        param_3 = param_3 + param_5 * -2;
        uVar5 = __gmpn_add_n(lVar8,lVar8,auStack_180 + lVar7 + lVar10 + 0x80,param_5);
        __gmpn_copyi(puVar9,auStack_180 + lVar12 + lVar7 + lVar10 + 0x80,lVar11);
        uVar3 = uVar5 + *(long *)(lVar8 + lVar12);
        *(ulong *)(lVar8 + lVar12) = uVar3;
        if (uVar3 < uVar5) {
          do {
            puVar9 = puVar9 + 1;
            uVar3 = *puVar9;
            *puVar9 = uVar3 + 1;
          } while (uVar3 + 1 == 0);
        }
      }
      if (param_3 * 4 < param_5 * 5) {
        __gmpn_toom22_mul(auStack_180 + lVar7 + lVar10 + 0x80,param_2,param_3,param_4,param_5,
                          auStack_180 + lVar10 + 0x80);
      }
      else if (param_3 * 4 < param_5 * 7) {
        __gmpn_toom32_mul();
      }
      else {
        __gmpn_toom42_mul(auStack_180 + lVar7 + lVar10 + 0x80,param_2,param_3,param_4,param_5,
                          auStack_180 + lVar10 + 0x80);
      }
      uVar3 = __gmpn_add_n(lVar8,lVar8,auStack_180 + lVar7 + lVar10 + 0x80,param_5);
      __gmpn_copyi(puVar9,auStack_180 + lVar12 + lVar7 + lVar10 + 0x80,param_3);
      uVar5 = *puVar9;
      *puVar9 = uVar3 + uVar5;
      if (uVar3 + uVar5 < uVar3) {
        do {
          puVar9 = puVar9 + 1;
          uVar3 = *puVar9;
          *puVar9 = uVar3 + 1;
        } while (uVar3 + 1 == 0);
      }
    }
    goto LAB_001232dc;
  }
  uVar3 = param_3 + param_5;
  if (((long)uVar3 >> 1 < 0xdc0) || (lVar10 = param_5 * 3, lVar10 < 0xdc0)) {
    local_70[0] = 0;
    if ((param_5 < 0x9a) || (param_5 * 4 <= param_3 * 3 + 0xc)) {
      uVar3 = (param_5 + 0x10) * 0x20;
      if (uVar3 < 0x7f01) {
        lVar8 = -(uVar3 + 0x10);
        puVar1 = auStack_180 + lVar8 + 0x80;
        puVar4 = auStack_180 + lVar8 + 0x80;
      }
      else {
        puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(local_70);
      }
      lVar8 = param_5 * 7;
      if (param_3 * 2 < param_5 * 5) {
        if (param_3 * 6 < lVar8) {
          __gmpn_toom33_mul(param_1,param_2,param_3,param_4,param_5,puVar4);
        }
        else if (param_3 * 2 < param_5 * 3) {
          if (param_5 < 0x59) {
LAB_00123918:
            __gmpn_toom32_mul();
          }
          else {
            __gmpn_toom43_mul(param_1,param_2,param_3,param_4,param_5,puVar4);
          }
        }
        else if (param_3 * 6 < param_5 * 0xb) {
          if (param_3 * 4 < lVar8) {
            if (param_5 < 0x66) goto LAB_00123918;
          }
          else if (param_5 < 0x59) goto LAB_00123970;
          __gmpn_toom53_mul();
        }
        else if (param_5 < 0x68) {
LAB_00123970:
          __gmpn_toom42_mul(param_1,param_2);
        }
        else {
          __gmpn_toom63_mul(param_1,param_2,param_3,param_4,param_5,puVar4);
        }
      }
      else {
        uVar3 = (lVar8 >> 1) * 8;
        if (uVar3 < 0x7f01) {
          puVar2 = puVar1 + -(uVar3 + 0x1e & 0xfffffffffffffff0);
        }
        else {
          puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(local_70);
        }
        lVar8 = param_5 * 2;
        if (param_5 < 0x68) {
          __gmpn_toom42_mul();
        }
        else {
          __gmpn_toom63_mul(param_1,param_2,lVar8,param_4,param_5,puVar4);
        }
        param_3 = param_3 + param_5 * -2;
        lVar11 = param_5 * 8;
        lVar10 = param_3 * 2;
        while( true ) {
          param_2 = param_2 + param_5 * 0x10;
          param_1 = param_1 + param_5 * 0x10;
          plVar6 = (long *)(param_1 + lVar11);
          if (lVar10 < param_5 * 5) break;
          if (param_5 < 0x68) {
            __gmpn_toom42_mul();
          }
          else {
            __gmpn_toom63_mul(puVar2,param_2,lVar8,param_4,param_5,puVar4);
          }
          uVar5 = __gmpn_add_n(param_1,param_1,puVar2,param_5);
          param_3 = param_3 + param_5 * -2;
          __gmpn_copyi(plVar6,puVar2 + lVar11,lVar8);
          uVar3 = uVar5 + *(long *)(param_1 + lVar11);
          *(ulong *)(param_1 + lVar11) = uVar3;
          if (uVar3 < uVar5) {
            do {
              plVar6 = plVar6 + 1;
              lVar12 = *plVar6;
              *plVar6 = lVar12 + 1;
            } while (lVar12 + 1 == 0);
          }
          lVar10 = lVar10 + param_5 * -4;
        }
        if (param_3 < param_5) {
          lVar8 = param_4;
          lVar10 = param_5;
          param_4 = param_2;
          lVar12 = param_3;
        }
        else {
          lVar8 = param_2;
          lVar10 = param_3;
          lVar12 = param_5;
        }
        __gmpn_mul(puVar2,lVar8,lVar10,param_4,lVar12);
        uVar5 = __gmpn_add_n(param_1,param_1,puVar2,param_5);
        plVar6 = (long *)(param_1 + lVar11);
        __gmpn_copyi(plVar6,puVar2 + lVar11,param_3);
        uVar3 = uVar5 + *(long *)(param_1 + lVar11);
        *(ulong *)(param_1 + lVar11) = uVar3;
        if (uVar3 < uVar5) {
          do {
            plVar6 = plVar6 + 1;
            lVar8 = *plVar6;
            *plVar6 = lVar8 + 1;
          } while (lVar8 + 1 == 0);
        }
      }
    }
    else if (param_5 < 0xce) {
      __gmpn_toom44_mul(param_1,param_2,param_3,param_4,param_5,
                        auStack_180 + (0x80 - (param_3 * 0x18 + 0x21eU & 0xfffffffffffffff0)));
    }
    else if (param_5 < 0x135) {
      __gmpn_toom6h_mul(param_1,param_2,param_3,param_4,param_5,
                        auStack_180 + (0x80 - (((uVar3 / 10) * 6 + 6) * 0x10 + 0xc10)));
    }
    else {
      lVar8 = (uVar3 / 0xe) * 0x78;
      if (lVar8 + 0xdb0U < 0x7f01) {
        puVar4 = auStack_180 + (0x80 - (lVar8 + 0xdceU & 0xfffffffffffffff0));
      }
      else {
        puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(local_70);
      }
      __gmpn_toom8h_mul(param_1,param_2,param_3,param_4,param_5,puVar4);
    }
  }
  else {
    lVar11 = param_5 * 8;
    if (param_3 < lVar11) {
      __gmpn_nussbaumer_mul();
      goto LAB_001232dc;
    }
    local_70[0] = 0;
    lVar12 = __gmp_tmp_reentrant_alloc(local_70,(param_5 * 9 >> 1) << 3);
    __gmpn_nussbaumer_mul(param_1,param_2,lVar10,param_4,param_5);
    param_3 = param_3 + param_5 * -3;
    lVar8 = param_3 * 2;
    while( true ) {
      param_2 = param_2 + param_5 * 0x18;
      param_1 = param_1 + param_5 * 0x18;
      puVar9 = (ulong *)(param_1 + lVar11);
      if (lVar8 < param_5 * 7) break;
      __gmpn_nussbaumer_mul(lVar12,param_2,lVar10,param_4,param_5);
      param_3 = param_3 + param_5 * -3;
      uVar5 = __gmpn_add_n(param_1,param_1,lVar12,param_5);
      __gmpn_copyi(puVar9,lVar12 + lVar11,lVar10);
      uVar3 = uVar5 + *(long *)(param_1 + lVar11);
      *(ulong *)(param_1 + lVar11) = uVar3;
      if (uVar3 < uVar5) {
        do {
          puVar9 = puVar9 + 1;
          uVar3 = *puVar9;
          *puVar9 = uVar3 + 1;
        } while (uVar3 + 1 == 0);
      }
      lVar8 = lVar8 + param_5 * -6;
    }
    if (param_3 < param_5) {
      lVar8 = param_4;
      lVar10 = param_5;
      param_4 = param_2;
      lVar7 = param_3;
    }
    else {
      lVar8 = param_2;
      lVar10 = param_3;
      lVar7 = param_5;
    }
    __gmpn_mul(lVar12,lVar8,lVar10,param_4,lVar7);
    uVar3 = __gmpn_add_n(param_1,param_1,lVar12,param_5);
    __gmpn_copyi(puVar9,lVar12 + lVar11,param_3);
    uVar5 = *puVar9;
    *puVar9 = uVar3 + uVar5;
    if (uVar3 + uVar5 < uVar3) {
      do {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
        *puVar9 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
    }
  }
  lVar8 = param_1;
  if (local_70[0] != 0) {
    __gmp_tmp_reentrant_free();
  }
LAB_001232dc:
  return *(undefined8 *)(lVar8 + (param_3 + param_5) * 8 + -8);
}

