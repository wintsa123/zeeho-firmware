// 功能：功能未能确认；可见对 __gmpf_set_ui、__gmpf_sub_ui 的调用。
// rea decompile_all
// name: __gmpf_add_ui
// address: 0x10e784
// body: available
// range: 0x10e784-0x10ea07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_add_ui(int *param_1,int *param_2,ulong param_3)

{
  ulong *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar9;
  ulong *puVar8;
  undefined1 auStack_18 [4];
  int local_14;
  long local_10;
  ulong *puStack_8;
  
  lVar5 = (long)param_2[1];
  lVar6 = *(long *)(param_2 + 2);
  puVar8 = *(ulong **)(param_2 + 4);
  if (lVar5 < 1) {
    if (lVar5 == 0) {
      __gmpf_set_ui(param_1,param_3);
      return;
    }
    local_14 = -param_2[1];
    local_10 = lVar6;
    puStack_8 = puVar8;
    __gmpf_sub_ui(param_1,auStack_18);
    param_1[1] = -param_1[1];
    return;
  }
  lVar2 = (long)*param_1;
  puVar7 = *(ulong **)(param_1 + 4);
  if (param_3 != 0) {
    if (lVar6 < 1) {
      if (-lVar6 < lVar2) {
        if (lVar2 <= lVar5 - lVar6) {
          lVar2 = ((lVar5 - lVar6) + 1) - lVar2;
          lVar5 = lVar5 - lVar2;
          puVar8 = puVar8 + lVar2;
        }
        if (puVar8 != puVar7) {
          __gmpn_copyi(puVar7,puVar8,lVar5);
        }
        if (lVar6 != 0) {
          lVar2 = 0;
          do {
            puVar7[lVar5 + lVar2] = 0;
            lVar2 = lVar2 + 1;
          } while (-lVar2 != lVar6);
        }
        puVar7[lVar5 - lVar6] = param_3;
        param_1[1] = ((int)lVar5 - (int)lVar6) + 1;
      }
      else {
        *puVar7 = param_3;
        param_1[1] = 1;
      }
      uVar3 = 1;
      goto LAB_0010e844;
    }
    if (lVar6 <= lVar2) {
      if (lVar5 < lVar6) {
        __gmpn_copyd(puVar7 + (lVar6 - lVar5),puVar8,lVar5);
        *puVar7 = param_3;
        if (lVar6 - lVar5 != 1) {
          puVar8 = puVar7 + 1;
          do {
            puVar9 = puVar8 + 1;
            *puVar8 = 0;
            puVar8 = puVar9;
          } while (puVar9 != puVar7 + (lVar6 - lVar5));
        }
        param_1[1] = (int)lVar6;
        *(long *)(param_1 + 2) = lVar6;
        return;
      }
      if (lVar2 < lVar5) {
        puVar8 = puVar8 + (lVar5 - lVar2);
        lVar5 = lVar2;
      }
      lVar2 = lVar5 - lVar6;
      if (puVar8 != puVar7) {
        __gmpn_copyi(puVar7,puVar8,lVar2);
      }
      puVar9 = puVar7 + lVar2;
      puVar1 = puVar8 + lVar2;
      uVar4 = puVar8[lVar2];
      puVar7[lVar2] = param_3 + uVar4;
      if (param_3 + uVar4 < param_3) {
        lVar2 = 1;
        do {
          if (lVar6 == lVar2) {
            uVar4 = 1;
            goto LAB_0010e924;
          }
          uVar4 = puVar1[lVar2];
          puVar9[lVar2] = uVar4 + 1;
          lVar2 = lVar2 + 1;
        } while (uVar4 + 1 == 0);
        if (puVar9 != puVar1) {
          for (; lVar2 < lVar6; lVar2 = lVar2 + 1) {
            puVar9[lVar2] = puVar1[lVar2];
          }
        }
      }
      else if (puVar9 != puVar1) {
        for (lVar2 = 1; lVar6 != lVar2; lVar2 = lVar2 + 1) {
          puVar9[lVar2] = puVar1[lVar2];
        }
      }
      uVar4 = 0;
LAB_0010e924:
      puVar7[lVar5] = uVar4;
      param_1[1] = (int)lVar5 + (int)uVar4;
      *(ulong *)(param_1 + 2) = uVar4 + lVar6;
      return;
    }
  }
  if (param_2 == param_1) {
    return;
  }
  lVar6 = lVar5;
  if (lVar2 < lVar5) {
    lVar6 = lVar2 + 1;
  }
  __gmpn_copyi(puVar7,puVar8 + (lVar5 - lVar6),lVar6);
  uVar3 = *(undefined8 *)(param_2 + 2);
  param_1[1] = (int)lVar6;
LAB_0010e844:
  *(undefined8 *)(param_1 + 2) = uVar3;
  return;
}

