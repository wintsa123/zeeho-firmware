// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_mul_basecase 的调用。
// rea decompile_all
// name: __gmpn_toom22_mul
// address: 0x130aa8
// body: available
// range: 0x130aa8-0x130f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom22_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong *puVar13;
  
  lVar8 = param_3 >> 1;
  param_3 = param_3 - lVar8;
  param_5 = param_5 - param_3;
  lVar3 = param_3 * 8;
  lVar1 = param_1 + lVar3;
  lVar5 = param_2 + lVar3;
  if (lVar8 == param_3) {
    lVar6 = lVar8;
    do {
      lVar6 = lVar6 + -1;
      if (lVar6 < 0) goto LAB_00130b00;
      uVar9 = *(ulong *)(param_2 + lVar6 * 8);
      uVar11 = *(ulong *)(lVar5 + lVar6 * 8);
    } while (uVar9 == uVar11);
    if (uVar11 <= uVar9) {
LAB_00130b00:
      __gmpn_sub_n(param_1,param_2,lVar5,param_3);
      goto LAB_00130b14;
    }
    __gmpn_sub_n(param_1,lVar5,param_2,param_3);
LAB_00130b44:
    bVar2 = true;
  }
  else {
    lVar7 = lVar8 * 8;
    lVar6 = *(long *)(param_2 + lVar7);
    if (lVar6 == 0) {
      lVar4 = lVar8;
      do {
        lVar4 = lVar4 + -1;
        if (lVar4 < 0) goto LAB_00130be4;
        uVar9 = *(ulong *)(param_2 + lVar4 * 8);
        uVar11 = *(ulong *)(lVar5 + lVar4 * 8);
      } while (uVar9 == uVar11);
      if (uVar9 < uVar11) {
        __gmpn_sub_n(param_1,lVar5,param_2,lVar8);
        *(undefined8 *)(param_1 + lVar7) = 0;
        goto LAB_00130b44;
      }
    }
LAB_00130be4:
    lVar4 = __gmpn_sub_n(param_1,param_2,lVar5,lVar8);
    *(long *)(param_1 + lVar7) = lVar6 - lVar4;
LAB_00130b14:
    bVar2 = false;
  }
  lVar6 = param_4 + lVar3;
  if (param_3 == param_5) {
    lVar7 = param_3;
    do {
      lVar7 = lVar7 + -1;
      if (lVar7 < 0) goto LAB_00130b68;
      uVar9 = *(ulong *)(param_4 + lVar7 * 8);
      uVar11 = *(ulong *)(lVar6 + lVar7 * 8);
    } while (uVar9 == uVar11);
    if (uVar9 < uVar11) {
      __gmpn_sub_n(lVar1,lVar6,param_4,param_3);
      goto LAB_00130c68;
    }
LAB_00130b68:
    __gmpn_sub_n(lVar1,param_4,lVar6,param_3);
  }
  else {
    lVar7 = param_3 - param_5;
    do {
      lVar7 = lVar7 + -1;
      if (*(long *)(param_4 + param_5 * 8 + lVar7 * 8) != 0) goto LAB_00130ca8;
    } while (lVar7 != 0);
    lVar7 = param_5;
    do {
      lVar7 = lVar7 + -1;
      if (lVar7 < 0) goto LAB_00130ca8;
      uVar9 = *(ulong *)(param_4 + lVar7 * 8);
      uVar11 = *(ulong *)(lVar6 + lVar7 * 8);
    } while (uVar9 == uVar11);
    if (uVar9 < uVar11) {
      __gmpn_sub_n(lVar1,lVar6,param_4,param_5);
      lVar7 = 0;
      do {
        *(undefined8 *)(lVar1 + param_5 * 8 + lVar7 * 8) = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 != param_3 - param_5);
LAB_00130c68:
      bVar2 = (bool)(bVar2 ^ 1);
    }
    else {
LAB_00130ca8:
      if (param_5 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = __gmpn_sub_n(lVar1,param_4,lVar6,param_5);
        lVar4 = param_5;
        if (lVar7 == 0) {
          lVar7 = param_5;
        }
        else {
          do {
            if (param_3 <= lVar4) goto LAB_00130b7c;
            lVar10 = *(long *)(param_4 + lVar4 * 8);
            *(long *)(lVar1 + lVar4 * 8) = lVar10 + -1;
            lVar7 = lVar4 + 1;
            lVar4 = lVar4 + 1;
          } while (lVar10 == 0);
        }
      }
      if (lVar1 != param_4) {
        for (; lVar7 < param_3; lVar7 = lVar7 + 1) {
          *(undefined8 *)(lVar1 + lVar7 * 8) = *(undefined8 *)(param_4 + lVar7 * 8);
        }
      }
    }
  }
LAB_00130b7c:
  if (param_3 < 0xe) {
    __gmpn_mul_basecase(param_6,param_1,param_3,lVar1,param_3);
  }
  else {
    __gmpn_toom22_mul(param_6,param_1,param_3,lVar1,param_3,param_6 + param_3 * 0x10);
  }
  plVar12 = (long *)(lVar1 + lVar3);
  if (param_5 < lVar8) {
    if (0xd < param_5) {
      lVar7 = param_6 + param_3 * 0x10;
      lVar4 = param_5;
      if (param_5 * 5 <= lVar8 * 4) {
        __gmpn_toom32_mul(plVar12,lVar5,lVar8,lVar6,param_5,lVar7);
        goto LAB_00130dbc;
      }
      goto LAB_00130db0;
    }
    lVar7 = param_5;
  }
  else {
    if (0xd < lVar8) {
      lVar7 = param_6 + param_3 * 0x10;
      lVar4 = lVar8;
LAB_00130db0:
      __gmpn_toom22_mul(plVar12,lVar5,lVar8,lVar6,lVar4,lVar7);
      goto LAB_00130dbc;
    }
    lVar7 = lVar8;
  }
  __gmpn_mul_basecase(plVar12,lVar5,lVar8,lVar6,lVar7);
LAB_00130dbc:
  if (param_3 < 0xe) {
    __gmpn_mul_basecase(param_1,param_2,param_3,param_4,param_3);
  }
  else {
    __gmpn_toom22_mul(param_1,param_2,param_3,param_4,param_3,param_6 + param_3 * 0x10);
  }
  lVar5 = __gmpn_add_n(plVar12,lVar1,plVar12,param_3);
  lVar6 = __gmpn_add_n(lVar1,plVar12,param_1,param_3);
  lVar8 = (lVar8 + param_5) - param_3;
  puVar13 = (ulong *)(plVar12 + param_3);
  if ((lVar8 != 0) && (lVar7 = __gmpn_add_n(plVar12,plVar12,puVar13,lVar8), lVar7 != 0)) {
    do {
      if (param_3 <= lVar8) {
        lVar8 = 1;
        goto LAB_00130e5c;
      }
      lVar7 = plVar12[lVar8];
      plVar12[lVar8] = lVar7 + 1;
      lVar8 = lVar8 + 1;
    } while (lVar7 + 1 == 0);
  }
  lVar8 = 0;
LAB_00130e5c:
  if (bVar2) {
    lVar7 = __gmpn_add_n(lVar1);
  }
  else {
    lVar7 = __gmpn_sub_n(lVar1,lVar1,param_6,param_3 * 2);
    lVar7 = -lVar7;
  }
  uVar9 = lVar5 + lVar8 + lVar7;
  uVar11 = lVar6 + lVar5 + *(long *)(lVar1 + lVar3);
  *(ulong *)(lVar1 + lVar3) = uVar11;
  if (uVar11 < (ulong)(lVar6 + lVar5)) {
    do {
      plVar12 = plVar12 + 1;
      lVar8 = *plVar12;
      *plVar12 = lVar8 + 1;
    } while (lVar8 + 1 == 0);
  }
  uVar11 = *puVar13;
  if (uVar9 < 3) {
    *puVar13 = uVar9 + uVar11;
    if (uVar9 + uVar11 < uVar9) {
      do {
        puVar13 = puVar13 + 1;
        uVar11 = *puVar13;
        *puVar13 = uVar11 + 1;
      } while (uVar11 + 1 == 0);
    }
  }
  else {
    do {
      uVar11 = *puVar13;
      *puVar13 = uVar11 - 1;
      puVar13 = puVar13 + 1;
    } while (uVar11 == 0);
  }
  return;
}

