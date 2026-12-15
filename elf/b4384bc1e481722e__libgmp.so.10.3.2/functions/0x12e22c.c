// 功能：功能未能确认；可见对 __gmpn_addmul_1、__gmpn_mul 的调用。
// rea decompile_all
// name: __gmpn_hgcd_matrix_update_q
// address: 0x12e22c
// body: available
// range: 0x12e22c-0x12e457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_hgcd_matrix_update_q
               (long param_1,undefined8 *param_2,long param_3,uint param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long local_18;
  long local_10 [2];
  
  uVar8 = (ulong)(1 - param_4);
  lVar7 = param_1 + uVar8 * 8;
  lVar5 = *(long *)(param_1 + 8);
  if (param_3 == 1) {
    lVar6 = param_1 + (ulong)param_4 * 8;
    uVar9 = *param_2;
    lVar5 = __gmpn_addmul_1(*(undefined8 *)(lVar6 + 0x10),*(long *)(lVar7 + 0x10),lVar5,uVar9);
    lVar2 = __gmpn_addmul_1(*(undefined8 *)(lVar6 + 0x20),*(undefined8 *)(lVar7 + 0x20),
                            *(undefined8 *)(param_1 + 8),uVar9);
    *(long *)(*(long *)(lVar6 + 0x10) + *(long *)(param_1 + 8) * 8) = lVar5;
    *(long *)(*(long *)(lVar6 + 0x20) + *(long *)(param_1 + 8) * 8) = lVar2;
    lVar7 = *(long *)(param_1 + 8);
    if (lVar5 != 0 || lVar2 != 0) {
      lVar7 = lVar7 + 1;
    }
    *(long *)(param_1 + 8) = lVar7;
    return;
  }
  lVar2 = lVar5 * 8;
  lVar6 = param_3 + lVar5;
  while( true ) {
    lVar2 = lVar2 + -8;
    lVar11 = lVar6 - param_3;
    if (((lVar6 <= lVar5) || (*(long *)(*(long *)(lVar7 + 0x10) + lVar2) != 0)) ||
       (*(long *)(*(long *)(lVar7 + 0x20) + lVar2) != 0)) break;
    lVar6 = lVar6 + -1;
  }
  puVar10 = (undefined8 *)(param_1 + (uVar8 + 2) * 8);
  local_18 = 0;
  do {
    puVar3 = (undefined8 *)*puVar10;
    if (lVar11 < param_3) {
      puVar4 = param_2;
      lVar7 = param_3;
      lVar5 = lVar11;
    }
    else {
      puVar4 = puVar3;
      lVar7 = lVar11;
      puVar3 = param_2;
      lVar5 = param_3;
    }
    __gmpn_mul(param_5,puVar4,lVar7,puVar3,lVar5);
    lVar7 = *(long *)(param_1 + 8);
    lVar5 = puVar10[param_4 - uVar8];
    if ((lVar7 != 0) && (lVar2 = __gmpn_add_n(lVar5,param_5,lVar5,lVar7), lVar2 != 0)) {
      lVar2 = lVar7;
      do {
        if (lVar6 <= lVar2) {
          lVar7 = 1;
          goto LAB_0012e320;
        }
        lVar7 = lVar2 + 1;
        lVar1 = *(long *)(param_5 + lVar2 * 8) + 1;
        *(long *)(lVar5 + lVar2 * 8) = lVar1;
        lVar2 = lVar7;
      } while (lVar1 == 0);
    }
    if (lVar5 != param_5) {
      for (; lVar7 < lVar6; lVar7 = lVar7 + 1) {
        *(undefined8 *)(lVar5 + lVar7 * 8) = *(undefined8 *)(param_5 + lVar7 * 8);
      }
    }
    lVar7 = 0;
LAB_0012e320:
    puVar10 = puVar10 + 2;
    local_10[local_18] = lVar7;
    if (local_18 != 0) {
      lVar7 = param_1 + (ulong)param_4 * 8;
      lVar5 = lVar6 * 8;
      lVar2 = *(long *)(lVar7 + 0x10);
      lVar7 = *(long *)(lVar7 + 0x20);
      if (local_10[0] == 0 && local_10[1] == 0) {
        lVar6 = lVar6 - (ulong)(*(long *)(lVar2 + lVar5 + -8) == 0 &&
                               *(long *)(lVar7 + lVar5 + -8) == 0);
      }
      else {
        *(long *)(lVar2 + lVar5) = local_10[0];
        lVar6 = lVar6 + 1;
        *(long *)(lVar7 + lVar5) = local_10[1];
      }
      *(long *)(param_1 + 8) = lVar6;
      return;
    }
    local_18 = 1;
  } while( true );
}

