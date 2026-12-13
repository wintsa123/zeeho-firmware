// 功能：功能未能确认；可见对 __gmpn_mulmid_basecase、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_mulmid
// address: 0x1263c4
// body: available
// range: 0x1263c4-0x12684f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mulmid(ulong *param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_f0 [128];
  long local_8;
  
  if (param_5 < 0x22) {
    if (0xe9 < param_3) {
      lVar7 = 0xeb - param_5;
      __gmpn_mulmid_basecase(param_1,param_2,0xea);
      for (param_3 = param_3 - lVar7; 0xe9 < param_3; param_3 = param_3 - lVar7) {
        param_1 = param_1 + lVar7;
        param_2 = param_2 + lVar7 * 8;
        uVar10 = *param_1;
        uVar9 = param_1[1];
        __gmpn_mulmid_basecase(param_1,param_2,0xea,param_4,param_5);
        uVar3 = *param_1;
        uVar10 = uVar10 + uVar3;
        *param_1 = uVar10;
        uVar1 = param_1[1];
        if (uVar10 < uVar3) {
          uVar9 = uVar9 + 1;
        }
        param_1[1] = uVar9 + uVar1;
        if (uVar9 + uVar1 < uVar9) {
          puVar4 = param_1 + 1;
          do {
            puVar4 = puVar4 + 1;
            uVar10 = *puVar4;
            *puVar4 = uVar10 + 1;
          } while (uVar10 + 1 == 0);
        }
      }
      if (param_3 < param_5) {
        return;
      }
      puVar4 = param_1 + lVar7;
      uVar10 = param_1[lVar7];
      uVar9 = puVar4[1];
      __gmpn_mulmid_basecase(puVar4,param_2 + lVar7 * 8,param_3,param_4,param_5);
      uVar3 = param_1[lVar7];
      uVar10 = uVar10 + uVar3;
      param_1[lVar7] = uVar10;
      uVar1 = puVar4[1];
      if (uVar10 < uVar3) {
        uVar9 = uVar9 + 1;
      }
      puVar4[1] = uVar9 + uVar1;
      if (uVar9 <= uVar9 + uVar1) {
        return;
      }
      puVar4 = puVar4 + 1;
      do {
        puVar4 = puVar4 + 1;
        uVar10 = *puVar4;
        *puVar4 = uVar10 + 1;
      } while (uVar10 + 1 == 0);
      return;
    }
LAB_00126404:
    __gmpn_mulmid_basecase();
  }
  else {
    lVar8 = param_3 - param_5;
    lVar7 = lVar8 + 1;
    if (lVar7 < 0x22) {
      if (param_5 < 0xea) goto LAB_00126404;
      local_8 = 0;
      uVar10 = (lVar8 + 3) * 8;
      if (uVar10 < 0x7f01) {
        puVar2 = auStack_f0 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      lVar5 = param_5 + -0xea;
      lVar6 = param_4 + param_5 * 8 + -0x750;
      param_3 = param_3 - lVar5;
      __gmpn_mulmid_basecase(param_1,param_2,param_3,lVar6,0xea);
      for (; 0xe9 < lVar5; lVar5 = lVar5 + -0xea) {
        param_2 = param_2 + 0x750;
        lVar6 = lVar6 + -0x750;
        __gmpn_mulmid_basecase(puVar2,param_2,param_3,lVar6,0xea);
        __gmpn_add_n(param_1,param_1,puVar2,lVar8 + 3);
      }
      if (lVar5 != 0) {
        __gmpn_mulmid_basecase(puVar2,param_2 + 0x750,lVar5 + lVar7 + -1,lVar6 + lVar5 * -8,lVar5);
        goto LAB_001265b4;
      }
    }
    else {
      local_8 = 0;
      if (param_5 <= lVar7) {
        uVar10 = (param_5 * 3 + 0x40) * 8;
        if (uVar10 < 0x7f01) {
          puVar2 = auStack_f0 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
        }
        else {
          puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        __gmpn_toom42_mulmid(param_1,param_2,param_4,param_5,puVar2);
        for (lVar7 = lVar7 - param_5; param_5 <= lVar7; lVar7 = lVar7 - param_5) {
          param_1 = param_1 + param_5;
          param_2 = param_2 + param_5 * 8;
          uVar10 = *param_1;
          uVar9 = param_1[1];
          __gmpn_toom42_mulmid(param_1,param_2,param_4,param_5,puVar2);
          uVar3 = *param_1;
          uVar10 = uVar10 + uVar3;
          *param_1 = uVar10;
          uVar1 = param_1[1];
          if (uVar10 < uVar3) {
            uVar9 = uVar9 + 1;
          }
          param_1[1] = uVar9 + uVar1;
          if (uVar9 + uVar1 < uVar9) {
            puVar4 = param_1 + 1;
            do {
              puVar4 = puVar4 + 1;
              uVar10 = *puVar4;
              *puVar4 = uVar10 + 1;
            } while (uVar10 + 1 == 0);
          }
        }
        if (local_8 != 0) {
          __gmp_tmp_reentrant_free();
        }
        if (lVar7 == 0) {
          return;
        }
        puVar4 = param_1 + param_5;
        uVar10 = param_1[param_5];
        uVar9 = puVar4[1];
        __gmpn_mulmid(puVar4,param_2 + param_5 * 8,lVar7 + param_5 + -1,param_4,param_5);
        uVar3 = param_1[param_5];
        uVar10 = uVar10 + uVar3;
        param_1[param_5] = uVar10;
        uVar1 = puVar4[1];
        if (uVar10 < uVar3) {
          uVar9 = uVar9 + 1;
        }
        puVar4[1] = uVar9 + uVar1;
        if (uVar9 <= uVar9 + uVar1) {
          return;
        }
        puVar4 = puVar4 + 1;
        do {
          puVar4 = puVar4 + 1;
          uVar10 = *puVar4;
          *puVar4 = uVar10 + 1;
        } while (uVar10 + 1 == 0);
        return;
      }
      uVar10 = (lVar7 * 3 + 0x40 + lVar8 + 3) * 8;
      if (uVar10 < 0x7f01) {
        puVar2 = auStack_f0 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      param_5 = param_5 - lVar7;
      lVar5 = (lVar8 + 3) * 8;
      param_4 = param_4 + param_5 * 8;
      __gmpn_toom42_mulmid(param_1,param_2,param_4,lVar7,puVar2 + lVar5);
      lVar6 = lVar5 + -0x10;
      for (; lVar7 <= param_5; param_5 = param_5 - lVar7) {
        param_2 = param_2 + lVar6;
        param_4 = param_4 + (lVar8 + 3) * -8 + 0x10;
        __gmpn_toom42_mulmid(puVar2,param_2,param_4,lVar7,puVar2 + lVar5);
        __gmpn_add_n(param_1,param_1,puVar2,lVar8 + 3);
      }
      if (param_5 != 0) {
        __gmpn_mulmid(puVar2,param_2 + lVar6,param_5 + lVar7 + -1,param_4 + param_5 * -8,param_5);
LAB_001265b4:
        __gmpn_add_n(param_1,param_1,puVar2,lVar8 + 3);
      }
    }
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

