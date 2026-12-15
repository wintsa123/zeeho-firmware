// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_remove
// address: 0x144b80
// body: available
// range: 0x144b80-0x144e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_remove(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,
                   undefined1 *param_5,long param_6,ulong param_7)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined1 *unaff_x27;
  undefined1 auStack_440 [128];
  long local_328;
  undefined8 local_320 [50];
  long local_190 [50];
  
  puVar4 = auStack_440 + 0x80;
  lVar10 = param_4 + 1;
  local_328 = 0;
  uVar7 = ((param_6 + lVar10) / 2 + lVar10 * 2) * 8;
  if (uVar7 < 0x7f01) {
    lVar6 = -(uVar7 + 0x1e & 0xfffffffffffffff0);
    puVar4 = auStack_440 + lVar6 + 0x80;
    puVar5 = auStack_440 + lVar6 + 0x80;
  }
  else {
    puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_328);
  }
  __gmpn_copyi(puVar5,param_3,param_4);
  puVar1 = puVar5 + lVar10 * 0x10;
  uVar7 = 0;
  puVar12 = puVar5 + lVar10 * 8;
  while (puVar11 = puVar5, param_6 <= param_4) {
    *(undefined8 *)(puVar11 + param_4 * 8) = 0;
    FUN_00144ad4(puVar12,puVar1,puVar11,param_4 + 1,param_5,param_6);
    lVar10 = param_6;
    do {
      lVar10 = lVar10 + -1;
      if (*(long *)(puVar1 + lVar10 * 8) != 0) goto LAB_00144c28;
    } while (lVar10 != 0);
    param_4 = param_4 - param_6;
    if (*(long *)(puVar12 + param_4 * 8) != 0) {
      param_4 = param_4 + 1;
    }
    local_320[uVar7] = param_5;
    local_190[uVar7] = param_6;
    uVar7 = uVar7 + 1;
    puVar5 = puVar11;
    if (param_7 < (2L << (uVar7 & 0x3f)) - 1U) goto LAB_00144c34;
    lVar10 = param_6 * 2;
    lVar6 = lVar10 + -1;
    if (param_4 < lVar6) goto LAB_00144c34;
    if (uVar7 == 1) {
      uVar8 = (param_4 + 0x32) * 8;
      if (uVar8 < 0x7f01) {
        lVar3 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
        unaff_x27 = puVar4 + lVar3;
        puVar4 = puVar4 + lVar3;
      }
      else {
        unaff_x27 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_328);
      }
    }
    else {
      unaff_x27 = unaff_x27 + param_6 * 8;
    }
    __gmpn_sqr(unaff_x27,param_5,param_6);
    param_6 = lVar6;
    if (*(long *)(unaff_x27 + lVar6 * 8) != 0) {
      param_6 = lVar10;
    }
    param_5 = unaff_x27;
    puVar5 = puVar12;
    puVar12 = puVar11;
  }
LAB_00144c28:
  puVar5 = puVar12;
  puVar12 = puVar11;
LAB_00144c34:
  uVar8 = (1L << (uVar7 & 0x3f)) - 1;
LAB_00144c4c:
  do {
    do {
      puVar4 = puVar5;
      uVar13 = uVar7 - 1;
      if (uVar7 == 0) {
        __gmpn_copyi(param_1,puVar12,param_4);
        *param_2 = param_4;
        if (local_328 != 0) {
          __gmp_tmp_reentrant_free();
        }
        return uVar8;
      }
      lVar10 = local_190[uVar13];
      puVar5 = puVar4;
      uVar7 = uVar13;
    } while ((param_4 < lVar10) || (uVar2 = (1L << (uVar13 & 0x3f)) + uVar8, param_7 < uVar2));
    uVar9 = local_320[uVar13];
    *(undefined8 *)(puVar12 + param_4 * 8) = 0;
    FUN_00144ad4(puVar4,puVar1,puVar12,param_4 + 1,uVar9,lVar10);
    lVar6 = lVar10;
    do {
      lVar6 = lVar6 + -1;
      if (*(long *)(puVar1 + lVar6 * 8) != 0) goto LAB_00144c4c;
    } while (lVar6 != 0);
    param_4 = param_4 - lVar10;
    if (*(long *)(puVar4 + param_4 * 8) != 0) {
      param_4 = param_4 + 1;
    }
    puVar5 = puVar12;
    puVar12 = puVar4;
    uVar8 = uVar2;
  } while( true );
}

