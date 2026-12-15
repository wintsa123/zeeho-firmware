// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001a5e38
// address: 0x1a5e38
// body: available
// range: 0x1a5e38-0x1a5fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5e38(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *ptr;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auStack_80 [128];
  
  iVar4 = *(int *)(param_4 + 1);
  lVar5 = FUN_001a57d8(param_1,iVar4);
  if (lVar5 == 0) {
LAB_001a5e70:
    uVar6 = 0;
  }
  else {
    uVar10 = (ulong)iVar4;
    if (uVar10 < 0x11) {
      ptr = auStack_80;
    }
    else {
      ptr = CRYPTO_malloc((int)(uVar10 << 3),"crypto/bn/bn_mod.c",0x3c);
      if (ptr == (undefined1 *)0x0) goto LAB_001a5e70;
    }
    uVar9 = 0;
    lVar8 = 0;
    lVar5 = 0;
    puVar2 = (undefined1 *)*param_2;
    if ((undefined1 *)*param_2 == (undefined1 *)0x0) {
      puVar2 = ptr;
    }
    puVar3 = (undefined1 *)*param_3;
    if ((undefined1 *)*param_3 == (undefined1 *)0x0) {
      puVar3 = ptr;
    }
    uVar7 = 0;
    while (uVar7 < uVar10) {
      uVar11 = (*(ulong *)(puVar2 + lVar5 * 8) & (long)(uVar7 - (long)*(int *)(param_2 + 1)) >> 0x3f
               ) + uVar9;
      uVar9 = (ulong)(uVar11 < uVar9);
      uVar1 = (*(ulong *)(puVar3 + lVar8 * 8) & (long)(uVar7 - (long)*(int *)(param_3 + 1)) >> 0x3f)
              + uVar11;
      *(ulong *)(ptr + uVar7 * 8) = uVar1;
      uVar7 = uVar7 + 1;
      if (uVar1 < uVar11) {
        uVar9 = uVar9 + 1;
      }
      lVar5 = lVar5 - ((long)(uVar7 - (long)*(int *)((long)param_2 + 0xc)) >> 0x3f);
      lVar8 = lVar8 - ((long)(uVar7 - (long)*(int *)((long)param_3 + 0xc)) >> 0x3f);
    }
    lVar8 = *param_1;
    lVar5 = FUN_0019d5e4(lVar8,ptr,*param_4,iVar4);
    for (uVar7 = 0; uVar7 < uVar10; uVar7 = uVar7 + 1) {
      uVar11 = *(ulong *)(lVar8 + uVar7 * 8);
      *(ulong *)(lVar8 + uVar7 * 8) =
           uVar11 ^ (uVar11 ^ *(ulong *)(ptr + uVar7 * 8)) & uVar9 - lVar5;
      *(undefined8 *)(ptr + uVar7 * 8) = 0;
    }
    *(int *)(param_1 + 1) = iVar4;
    *(undefined4 *)(param_1 + 2) = 0;
    if (ptr != auStack_80) {
      CRYPTO_free(ptr);
    }
    uVar6 = 1;
  }
  return uVar6;
}

