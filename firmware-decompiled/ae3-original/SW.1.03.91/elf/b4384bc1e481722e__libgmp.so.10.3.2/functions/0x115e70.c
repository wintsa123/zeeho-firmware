// 功能：功能未能确认；可见对 __gmpz_realloc、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_fib_ui
// address: 0x115e70
// body: available
// range: 0x115e70-0x116077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_fib_ui(int *param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 auStack_f0 [128];
  long local_8;
  
  if (param_2 < 0x5e) {
    **(undefined8 **)(param_1 + 2) = *(undefined8 *)(__gmp_fib_table + (param_2 + 1) * 8);
    param_1[1] = (uint)(param_2 != 0);
  }
  else {
    uVar1 = ((param_2 >> 6) * 0x17 >> 6) + 5;
    if ((long)*param_1 < (long)(uVar1 * 2)) {
      plVar4 = (long *)__gmpz_realloc();
    }
    else {
      plVar4 = *(long **)(param_1 + 2);
    }
    local_8 = 0;
    if (uVar1 < 0x7f1) {
      puVar8 = auStack_f0 + (0x80 - (uVar1 * 0x10 + 0x1e & 0x7ffffffffffffff0));
    }
    else {
      puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    puVar2 = puVar8 + uVar1 * 8;
    lVar5 = __gmpn_fib2_ui(puVar8,puVar2,param_2 >> 1);
    if ((param_2 & 1) == 0) {
      lVar6 = __gmpn_lshift(puVar2,puVar2,lVar5,1);
      lVar7 = __gmpn_add_n(puVar2,puVar2,puVar8,lVar5);
      *(long *)(puVar2 + lVar5 * 8) = lVar6 + lVar7;
      lVar3 = lVar5;
      if (lVar6 + lVar7 != 0) {
        lVar3 = lVar5 + 1;
      }
      lVar6 = lVar5 + lVar3;
      lVar5 = __gmpn_mul(plVar4,puVar2,lVar3,puVar8,lVar5);
    }
    else {
      lVar6 = __gmpn_lshift(plVar4,puVar8,lVar5,1);
      lVar7 = __gmpn_add_n(puVar8,plVar4,puVar2,lVar5);
      *(long *)(puVar8 + lVar5 * 8) = lVar7 + lVar6;
      lVar3 = lVar5;
      if (lVar7 + lVar6 != 0) {
        lVar3 = lVar5 + 1;
      }
      lVar7 = __gmpn_sub_n(puVar2,plVar4,puVar2,lVar5);
      *(long *)(puVar2 + lVar5 * 8) = lVar6 - lVar7;
      lVar6 = lVar3 + lVar5 + (lVar6 - lVar7);
      lVar5 = __gmpn_mul(plVar4,puVar8,lVar3,puVar2);
      lVar3 = -2;
      if ((param_2 & 2) == 0) {
        lVar3 = 2;
      }
      *plVar4 = lVar3 + *plVar4;
    }
    lVar6 = lVar6 - (ulong)(lVar5 == 0);
    param_1[1] = (int)lVar6 - (uint)(plVar4[lVar6 + -1] == 0);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

