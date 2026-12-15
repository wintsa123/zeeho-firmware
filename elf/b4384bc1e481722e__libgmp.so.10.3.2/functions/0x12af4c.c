// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_gcd_subdiv_step
// address: 0x12af4c
// body: available
// range: 0x12af4c-0x12b35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_gcd_subdiv_step
               (long param_1,long param_2,long param_3,long param_4,code *param_5,undefined8 param_6
               ,long *param_7)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  
  lVar10 = param_3;
  while ((0 < lVar10 && (*(long *)(param_1 + lVar10 * 8 + -8) == 0))) {
    lVar10 = lVar10 + -1;
  }
  while ((0 < param_3 && (*(long *)(param_2 + param_3 * 8 + -8) == 0))) {
    param_3 = param_3 + -1;
  }
  lVar8 = param_1;
  if (lVar10 == param_3) {
    lVar3 = lVar10;
    do {
      lVar3 = lVar3 + -1;
      if (lVar3 < 0) {
        if (param_4 != 0) {
          return 0;
        }
        uVar13 = 0xffffffff;
        goto LAB_0012b038;
      }
      uVar9 = *(ulong *)(param_1 + lVar3 * 8);
      uVar6 = *(ulong *)(param_2 + lVar3 * 8);
    } while (uVar9 == uVar6);
    lVar3 = lVar10;
    if (uVar9 < uVar6) goto LAB_0012b010;
LAB_0012b068:
    uVar13 = 1;
  }
  else {
    if (param_3 < lVar10) goto LAB_0012b068;
    lVar3 = param_3;
    param_3 = lVar10;
LAB_0012b010:
    uVar13 = 0;
    lVar10 = lVar3;
    lVar8 = param_2;
    param_2 = param_1;
  }
  if (param_4 < param_3) {
    if ((param_3 != 0) && (lVar3 = __gmpn_sub_n(lVar8,lVar8,param_2,param_3), lVar3 != 0)) {
      lVar3 = param_3;
      do {
        if (lVar10 <= lVar3) break;
        lVar7 = *(long *)(lVar8 + lVar3 * 8);
        *(long *)(lVar8 + lVar3 * 8) = lVar7 + -1;
        lVar3 = lVar3 + 1;
      } while (lVar7 == 0);
    }
    do {
      if (lVar10 < 1) goto code_r0x0012b0b4;
      if (*(long *)(lVar8 + lVar10 * 8 + -8) != 0) {
        if (param_4 < lVar10) goto LAB_0012b300;
        goto LAB_0012b0c0;
      }
      lVar10 = lVar10 + -1;
    } while( true );
  }
  if (param_4 != 0) {
    return 0;
  }
  uVar13 = uVar13 ^ 1;
LAB_0012b038:
  lVar12 = 0;
  param_7 = (long *)0x0;
LAB_0012b048:
  (*param_5)(param_6,lVar8,lVar10,param_7,lVar12,uVar13);
  return param_4;
code_r0x0012b0b4:
  if (lVar10 <= param_4) {
    if (lVar10 != 0) {
LAB_0012b0c0:
      lVar3 = __gmpn_add_n(lVar8,param_2,lVar8,lVar10);
      if (lVar3 != 0) {
        lVar3 = lVar10;
        do {
          if (param_3 <= lVar3) {
            *(undefined8 *)(lVar8 + param_3 * 8) = 1;
            return 0;
          }
          lVar10 = lVar3 + 1;
          lVar7 = *(long *)(param_2 + lVar3 * 8) + 1;
          *(long *)(lVar8 + lVar3 * 8) = lVar7;
          lVar3 = lVar10;
        } while (lVar7 == 0);
      }
    }
    if (param_2 == lVar8) {
      return 0;
    }
    for (; lVar10 < param_3; lVar10 = lVar10 + 1) {
      *(undefined8 *)(lVar8 + lVar10 * 8) = *(undefined8 *)(param_2 + lVar10 * 8);
    }
    return 0;
  }
LAB_0012b300:
  lVar3 = lVar10;
  lVar7 = lVar8;
  if (param_3 == lVar10) {
    lVar12 = lVar10;
    do {
      lVar12 = lVar12 + -1;
      if (lVar12 < 0) {
        if (param_4 < 1) {
          puVar11 = (undefined *)0x0;
        }
        else {
          puVar11 = &DAT_0014d1a0;
          lVar10 = 0;
          lVar8 = 0;
        }
        (*param_5)(param_6,lVar8,lVar10,puVar11,0 < param_4,uVar13);
        return 0;
      }
      uVar9 = *(ulong *)(param_2 + lVar12 * 8);
      uVar6 = *(ulong *)(lVar8 + lVar12 * 8);
    } while (uVar9 == uVar6);
    iVar2 = 1;
    if (uVar9 < uVar6) {
      iVar2 = -1;
    }
    (*param_5)(param_6,0,0,&DAT_0014d1a0,1,uVar13);
    if (iVar2 == 1) {
      param_3 = lVar10;
      goto LAB_0012b194;
    }
    param_3 = lVar10;
  }
  else {
    (*param_5)(param_6,0,0,&DAT_0014d1a0,1,uVar13);
    if (lVar10 < param_3) {
LAB_0012b194:
      uVar13 = uVar13 ^ 1;
      lVar3 = param_3;
      lVar7 = param_2;
      param_3 = lVar10;
      param_2 = lVar8;
    }
  }
  lVar8 = param_2;
  lVar10 = param_3;
  lVar12 = (lVar3 - lVar10) + 1;
  __gmpn_tdiv_qr(param_7,lVar7,0,lVar7,lVar3,lVar8,lVar10);
  lVar3 = lVar10;
  while ((0 < lVar3 && (*(long *)(lVar7 + lVar3 * 8 + -8) == 0))) {
    lVar3 = lVar3 + -1;
  }
  if (param_4 < lVar3) {
LAB_0012b2a8:
    (*param_5)(param_6,0,0,param_7,lVar12,uVar13);
    return lVar10;
  }
  if (param_4 != 0) {
    if (lVar3 < 1) {
      __gmpn_copyi(lVar7,lVar8,lVar10);
    }
    else {
      lVar4 = __gmpn_add_n(lVar7,lVar8,lVar7,lVar3);
      if (lVar4 != 0) {
        lVar4 = lVar3;
        do {
          if (lVar10 <= lVar4) {
            *(undefined8 *)(lVar7 + lVar10 * 8) = 1;
            lVar10 = lVar10 + 1;
            goto LAB_0012b294;
          }
          lVar3 = lVar4 + 1;
          lVar1 = *(long *)(lVar8 + lVar4 * 8) + 1;
          *(long *)(lVar7 + lVar4 * 8) = lVar1;
          lVar4 = lVar3;
        } while (lVar1 == 0);
      }
      if (lVar8 != lVar7) {
        for (; lVar3 < lVar10; lVar3 = lVar3 + 1) {
          *(undefined8 *)(lVar7 + lVar3 * 8) = *(undefined8 *)(lVar8 + lVar3 * 8);
        }
      }
    }
LAB_0012b294:
    plVar5 = param_7;
    do {
      lVar8 = *plVar5;
      *plVar5 = lVar8 + -1;
      plVar5 = plVar5 + 1;
    } while (lVar8 == 0);
    goto LAB_0012b2a8;
  }
  goto LAB_0012b048;
}

