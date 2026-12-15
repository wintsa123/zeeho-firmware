// 功能：功能未能确认；可见对 CRYPTO_realloc、CRYPTO_malloc 的调用。
// rea decompile_all
// name: OPENSSL_LH_insert
// address: 0x22c870
// body: available
// range: 0x22c870-0x22ca33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 OPENSSL_LH_insert(long *param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 local_8;
  
  *(undefined4 *)(param_1 + 0x15) = 0;
  uVar13 = 0;
  if ((ulong)*(uint *)(param_1 + 3) != 0) {
    uVar13 = (ulong)(param_1[7] << 8) / (ulong)*(uint *)(param_1 + 3);
  }
  if ((ulong)param_1[5] <= uVar13) {
    uVar2 = *(uint *)((long)param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 4);
    uVar4 = *(uint *)((long)param_1 + 0x24);
    if (uVar3 + 1 < uVar4) {
      *(uint *)(param_1 + 4) = uVar3 + 1;
    }
    else {
      pvVar7 = CRYPTO_realloc((void *)*param_1,uVar2 << 4,"crypto/lhash/lhash.c",0xe1);
      if (pvVar7 == (void *)0x0) goto LAB_0022c944;
      *param_1 = (long)pvVar7;
      memset((void *)((long)pvVar7 + (ulong)uVar2 * 8),0,(ulong)uVar2 << 3);
      *(uint *)((long)param_1 + 0x1c) = uVar2 * 2;
      *(undefined4 *)(param_1 + 4) = 0;
      *(uint *)((long)param_1 + 0x24) = uVar2;
      param_1[9] = param_1[9] + 1;
    }
    uVar13 = (ulong)uVar2;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    lVar14 = (ulong)(uVar3 + uVar4) * 8;
    lVar12 = (ulong)uVar3 * 8;
    param_1[8] = param_1[8] + 1;
    lVar8 = *param_1;
    plVar11 = (long *)(lVar8 + lVar12);
    plVar1 = (long *)(lVar8 + lVar14);
    *(undefined8 *)(lVar8 + lVar14) = 0;
    lVar8 = *(long *)(lVar8 + lVar12);
    while (lVar8 != 0) {
      uVar5 = 0;
      if (uVar13 != 0) {
        uVar5 = *(ulong *)(lVar8 + 0x10) / uVar13;
      }
      if ((ulong)uVar3 == *(ulong *)(lVar8 + 0x10) - uVar5 * uVar13) {
        plVar11 = (long *)(*plVar11 + 8);
      }
      else {
        *plVar11 = *(long *)(*plVar11 + 8);
        *(long *)(lVar8 + 8) = *plVar1;
        *plVar1 = lVar8;
      }
      lVar8 = *plVar11;
    }
  }
  puVar6 = (undefined8 *)FUN_0022c5bc(param_1,param_2,&local_8);
  puVar10 = (undefined8 *)*puVar6;
  if (puVar10 != (undefined8 *)0x0) {
    uVar9 = *puVar10;
    *puVar10 = param_2;
    param_1[0xf] = param_1[0xf] + 1;
    return uVar9;
  }
  puVar10 = CRYPTO_malloc(0x18,"crypto/lhash/lhash.c",0x6d);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = param_2;
    puVar10[1] = 0;
    puVar10[2] = local_8;
    *puVar6 = puVar10;
    param_1[0xe] = param_1[0xe] + 1;
    param_1[7] = param_1[7] + 1;
    return 0;
  }
LAB_0022c944:
  *(int *)(param_1 + 0x15) = (int)param_1[0x15] + 1;
  return 0;
}

