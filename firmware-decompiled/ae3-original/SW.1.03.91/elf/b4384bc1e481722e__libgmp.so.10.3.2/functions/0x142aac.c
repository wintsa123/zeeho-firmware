// 功能：功能未能确认；可见对 __gmpn_divexact_1、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpn_divexact
// address: 0x142aac
// body: available
// range: 0x142aac-0x142c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_divexact(undefined8 param_1,undefined1 *param_2,long param_3,ulong *param_4,long param_5
                    )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  undefined1 *puVar6;
  ulong *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong auStack_470 [128];
  long local_8;
  
  puVar5 = auStack_470 + 0x80;
  param_5 = param_5 - param_3;
  while( true ) {
    uVar9 = *param_4;
    lVar2 = param_5 + param_3;
    if (uVar9 != 0) break;
    param_4 = param_4 + 1;
    param_2 = param_2 + 8;
    param_3 = param_3 + -1;
  }
  if (lVar2 == 1) {
    __gmpn_divexact_1(param_1,param_2);
  }
  else {
    local_8 = 0;
    uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    lVar10 = (param_3 + 1) - lVar2;
    lVar11 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    puVar8 = param_2;
    puVar7 = param_4;
    if (lVar11 != 0) {
      lVar1 = lVar10 + 1;
      lVar3 = lVar2;
      if (lVar10 < lVar2) {
        lVar3 = lVar1;
      }
      if ((ulong)(lVar3 * 8) < 0x7f01) {
        lVar4 = -(lVar3 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar7 = (ulong *)((long)auStack_470 + lVar4 + 0x400);
        puVar5 = (ulong *)((long)auStack_470 + lVar4 + 0x400);
      }
      else {
        puVar7 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
        puVar5 = auStack_470 + 0x80;
      }
      __gmpn_rshift(puVar7,param_4,lVar3,lVar11);
      if ((ulong)(lVar1 * 8) < 0x7f01) {
        lVar3 = -(lVar1 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar8 = (undefined1 *)((long)puVar5 + lVar3);
        puVar5 = (ulong *)((long)puVar5 + lVar3);
      }
      else {
        puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_rshift(puVar8,param_2,lVar1,lVar11);
    }
    if (lVar10 < lVar2) {
      lVar2 = lVar10;
    }
    lVar11 = __gmpn_bdiv_q_itch(lVar10,lVar2);
    if ((ulong)(lVar11 * 8) < 0x7f01) {
      puVar6 = (undefined1 *)((long)puVar5 + -(lVar11 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    __gmpn_bdiv_q(param_1,puVar8,lVar10,puVar7,lVar2,puVar6);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

