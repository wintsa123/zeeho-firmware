// 功能：功能未能确认；可见对 __gmpn_invert_limb、__gmpn_mulmod_bnm1_next_size 的调用。
// rea decompile_all
// name: __gmpn_ni_invertappr
// address: 0x13b70c
// body: available
// range: 0x13b70c-0x13bc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpn_ni_invertappr(long param_1,long param_2,long param_3,ulong *param_4)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined1 auStack_270 [128];
  long local_148;
  long local_140 [40];
  
  plVar17 = local_140;
  lVar14 = param_3;
  do {
    plVar17 = plVar17 + 1;
    plVar17[-1] = lVar14;
    lVar14 = (lVar14 >> 1) + 1;
  } while (0xe3 < lVar14);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  if (lVar14 == 1) {
    uVar3 = __gmpn_invert_limb(*(undefined8 *)(param_2 + -8));
    *(undefined8 *)(param_1 + -8) = uVar3;
  }
  else {
    FUN_0013b5e0(param_1 + lVar14 * -8,param_2 + lVar14 * -8,lVar14,param_4);
  }
  local_148 = 0;
  lVar4 = __gmpn_mulmod_bnm1_next_size(param_3 + 1);
  lVar11 = lVar4 >> 1;
  if (lVar11 < param_3) {
    if (lVar11 < (param_3 >> 1) + 1) {
      lVar11 = lVar4;
    }
  }
  else {
    lVar11 = 0;
  }
  uVar10 = (lVar4 + 4 + lVar11) * 8;
  if (uVar10 < 0x7f01) {
    puVar5 = auStack_270 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_148);
  }
  plVar1 = plVar17 + (-1 - ((ulong)((long)plVar17 + (-8 - (long)local_140)) >> 3));
  do {
    plVar17 = plVar17 + -1;
    lVar15 = *plVar17;
    lVar18 = lVar14 * -8;
    puVar2 = param_4 + lVar14;
    lVar4 = __gmpn_mulmod_bnm1_next_size(lVar15 + 1);
    lVar19 = lVar15 - lVar14;
    plVar16 = (long *)(param_1 + lVar18);
    lVar11 = param_2 + lVar15 * -8;
    if (lVar14 + lVar15 < lVar4) {
      __gmpn_mul(param_4,lVar11,lVar15,plVar16,lVar14);
      __gmpn_add_n(puVar2,puVar2,lVar11,lVar19 + 1);
      uVar10 = 1;
    }
    else {
      __gmpn_mulmod_bnm1(param_4,lVar4,lVar11,lVar15,plVar16,lVar14,puVar5);
      uVar3 = __gmpn_add_n(puVar2,puVar2,lVar11,lVar4 - lVar14);
      lVar13 = lVar15 - (lVar4 - lVar14);
      lVar6 = __gmpn_add_nc(param_4,param_4,param_2 + lVar13 * -8,lVar13,uVar3);
      lVar13 = (lVar14 - lVar4) + lVar15;
      param_4[lVar4] = 1;
      puVar9 = param_4 + lVar13;
      uVar10 = param_4[lVar13];
      param_4[lVar13] = (uVar10 - 1) + lVar6;
      if (uVar10 < 1U - lVar6) {
        do {
          puVar9 = puVar9 + 1;
          uVar10 = *puVar9;
          *puVar9 = uVar10 - 1;
        } while (uVar10 == 0);
      }
      uVar10 = *param_4;
      *param_4 = param_4[lVar4] + (uVar10 - 1);
      if (uVar10 < 1 - param_4[lVar4]) {
        puVar9 = param_4;
        do {
          puVar9 = puVar9 + 1;
          uVar10 = *puVar9;
          *puVar9 = uVar10 - 1;
        } while (uVar10 == 0);
      }
      uVar10 = 0;
    }
    if (param_4[lVar15] < 2) {
      if (param_4[lVar15] == 0) {
        uVar10 = 1;
      }
      else {
        lVar4 = __gmpn_sub_n(param_4,param_4,lVar11,lVar15);
        if (lVar4 == 0) {
          __gmpn_sub_n(param_4,param_4,lVar11,lVar15);
          uVar10 = 3;
        }
        else {
          uVar10 = 2;
        }
      }
      lVar4 = lVar15;
      do {
        lVar4 = lVar4 + -1;
        if (lVar4 < 0) goto LAB_0013b8cc;
        uVar7 = *(ulong *)(lVar11 + lVar4 * 8);
      } while (param_4[lVar4] == uVar7);
      if (uVar7 < param_4[lVar4]) {
        __gmpn_sub_n(param_4,param_4,lVar11,lVar15);
        uVar10 = uVar10 + 1;
      }
LAB_0013b8cc:
      lVar4 = lVar19;
      do {
        lVar4 = lVar4 + -1;
        if (lVar4 < 0) {
          iVar12 = 0;
          goto LAB_0013ba80;
        }
        uVar7 = *(ulong *)(lVar11 + lVar4 * 8);
      } while (param_4[lVar4] == uVar7);
      iVar12 = -1;
      if (uVar7 < param_4[lVar4]) {
        iVar12 = 1;
      }
LAB_0013ba80:
      __gmpn_sub_nc(param_4 + (lVar15 * 2 - lVar14),param_2 + lVar18,param_4 + lVar19,lVar14,
                    0 < iVar12);
      uVar7 = *(ulong *)(param_1 + lVar18);
      *(ulong *)(param_1 + lVar18) = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        plVar8 = plVar16;
        do {
          plVar8 = plVar8 + 1;
          lVar11 = *plVar8;
          *plVar8 = lVar11 + -1;
        } while (lVar11 == 0);
      }
    }
    else {
      uVar7 = *param_4;
      *param_4 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        puVar9 = param_4;
        do {
          puVar9 = puVar9 + 1;
          uVar10 = *puVar9;
          *puVar9 = uVar10 - 1;
        } while (uVar10 == 0);
      }
      if (param_4[lVar15] != 0xffffffffffffffff) {
        plVar8 = plVar16;
        do {
          lVar4 = *plVar8;
          *plVar8 = lVar4 + 1;
          plVar8 = plVar8 + 1;
        } while (lVar4 + 1 == 0);
        __gmpn_add_n(param_4,param_4,lVar11,lVar15);
      }
      __gmpn_com(param_4 + (lVar15 * 2 - lVar14),param_4 + lVar19,lVar14);
    }
    __gmpn_mul_n(param_4,param_4 + (lVar15 * 2 - lVar14),plVar16,lVar14);
    uVar3 = __gmpn_add_n(puVar2,puVar2,param_4 + (lVar15 * 2 - lVar14),lVar14 * 2 - lVar15);
    uVar7 = __gmpn_add_nc(param_1 + lVar15 * -8,param_4 + (lVar14 * 3 - lVar15),
                          param_4 + lVar14 + lVar15,lVar19,uVar3);
    uVar10 = uVar7 + *(long *)(param_1 + lVar18);
    *(ulong *)(param_1 + lVar18) = uVar10;
    if (uVar10 < uVar7) {
      do {
        plVar16 = plVar16 + 1;
        lVar11 = *plVar16;
        *plVar16 = lVar11 + 1;
      } while (lVar11 + 1 == 0);
    }
    if (plVar17 == plVar1) {
      uVar10 = param_4[(lVar14 * 3 - lVar15) + -1];
      if (local_148 != 0) {
        __gmp_tmp_reentrant_free();
      }
      return 0xfffffffffffffff8 < uVar10;
    }
    lVar14 = lVar15;
  } while( true );
}

