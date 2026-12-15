// 功能：功能未能确认；可见对 __gmpn_sbpi1_bdiv_qr、__gmpn_dcpi1_bdiv_qr_n 的调用。
// rea decompile_all
// name: __gmpn_dcpi1_bdiv_q
// address: 0x140de8
// body: available
// range: 0x140de8-0x14103b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_dcpi1_bdiv_q(long param_1,long param_2,long param_3,long param_4,long param_5,
                        undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong auStack_470 [128];
  
  lVar11 = param_5 * 8;
  lVar1 = -(lVar11 + 0x1eU & 0xfffffffffffffff0);
  if (param_5 < param_3) {
    lVar9 = param_3;
    do {
      lVar9 = lVar9 - param_5;
    } while (param_5 < lVar9);
    if (lVar9 < 0x2f) {
      uVar2 = __gmpn_sbpi1_bdiv_qr(param_1,param_2,lVar9 * 2,param_4,lVar9,param_6);
    }
    else {
      uVar2 = __gmpn_dcpi1_bdiv_qr_n
                        (param_1,param_2,param_4,lVar9,param_6,(long)auStack_470 + lVar1 + 0x400);
    }
    lVar10 = lVar9 * 8;
    if (param_5 != lVar9) {
      lVar7 = param_5 - lVar9;
      if (lVar7 < lVar9) {
        lVar3 = param_1;
        lVar4 = lVar9;
        lVar8 = param_4 + lVar10;
      }
      else {
        lVar3 = param_4 + lVar10;
        lVar4 = lVar7;
        lVar8 = param_1;
        lVar7 = lVar9;
      }
      __gmpn_mul((long)auStack_470 + lVar1 + 0x400,lVar3,lVar4,lVar8,lVar7);
      plVar6 = (long *)((long)auStack_470 + lVar10 + lVar1 + 0x400);
      uVar5 = uVar2 + *(long *)((long)auStack_470 + lVar10 + lVar1 + 0x400);
      *(ulong *)((long)auStack_470 + lVar10 + lVar1 + 0x400) = uVar5;
      if (uVar5 < uVar2) {
        do {
          plVar6 = plVar6 + 1;
          lVar7 = *plVar6;
          *plVar6 = lVar7 + 1;
        } while (lVar7 + 1 == 0);
      }
      if (param_5 != 0) {
        lVar7 = param_2 + lVar10;
        lVar3 = __gmpn_sub_n(lVar7,lVar7,(long)auStack_470 + lVar1 + 0x400,param_5);
        if (lVar3 != 0) {
          lVar3 = param_5;
          do {
            if (param_3 - lVar9 <= lVar3) break;
            lVar4 = *(long *)(lVar7 + lVar3 * 8);
            *(long *)(lVar7 + lVar3 * 8) = lVar4 + -1;
            lVar3 = lVar3 + 1;
          } while (lVar4 == 0);
        }
      }
      uVar2 = 0;
    }
    param_1 = param_1 + lVar10;
    param_3 = param_3 - lVar9;
    param_2 = param_2 + lVar10;
    while (param_5 < param_3) {
      uVar5 = *(ulong *)(param_2 + lVar11);
      lVar9 = param_2 + lVar11;
      param_3 = param_3 - param_5;
      *(ulong *)(param_2 + lVar11) = uVar5 - uVar2;
      if (uVar5 < uVar2) {
        lVar10 = 1;
        do {
          if (param_3 == lVar10) break;
          lVar7 = *(long *)(lVar9 + lVar10 * 8);
          *(long *)(lVar9 + lVar10 * 8) = lVar7 + -1;
          lVar10 = lVar10 + 1;
        } while (lVar7 == 0);
      }
      uVar2 = __gmpn_dcpi1_bdiv_qr_n
                        (param_1,param_2,param_4,param_5,param_6,(long)auStack_470 + lVar1 + 0x400);
      param_1 = param_1 + lVar11;
      param_2 = lVar9;
    }
    param_3 = param_5;
  }
  else if (param_3 < 0x32) {
    __gmpn_sbpi1_bdiv_q();
    return;
  }
  __gmpn_dcpi1_bdiv_q_n(param_1,param_2,param_4,param_3,param_6,(long)auStack_470 + lVar1 + 0x400);
  return;
}

