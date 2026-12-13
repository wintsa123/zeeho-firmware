// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_realloc 的调用。
// rea decompile_all
// name: OPENSSL_LH_delete
// address: 0x22ca34
// body: available
// range: 0x22ca34-0x22cba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 OPENSSL_LH_delete(long *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *ptr;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_8 [8];
  
  *(undefined4 *)(param_1 + 0x15) = 0;
  puVar5 = (undefined8 *)FUN_0022c5bc(param_1,param_2,auStack_8);
  ptr = (undefined8 *)*puVar5;
  if (ptr == (undefined8 *)0x0) {
    uVar9 = 0;
    param_1[0x11] = param_1[0x11] + 1;
  }
  else {
    *puVar5 = ptr[1];
    uVar9 = *ptr;
    CRYPTO_free(ptr);
    uVar3 = *(uint *)(param_1 + 3);
    param_1[0x10] = param_1[0x10] + 1;
    lVar6 = param_1[7];
    param_1[7] = lVar6 + -1;
    if (0x10 < uVar3) {
      uVar4 = 0;
      if ((ulong)uVar3 != 0) {
        uVar4 = (ulong)((lVar6 + -1) * 0x100) / (ulong)uVar3;
      }
      if (uVar4 <= (ulong)param_1[6]) {
        iVar1 = (int)param_1[4];
        iVar2 = *(int *)((long)param_1 + 0x24);
        pvVar7 = (void *)*param_1;
        lVar6 = (ulong)((iVar1 + iVar2) - 1) * 8;
        uVar10 = *(undefined8 *)((long)pvVar7 + lVar6);
        *(undefined8 *)((long)pvVar7 + lVar6) = 0;
        if (iVar1 == 0) {
          pvVar7 = CRYPTO_realloc(pvVar7,iVar2 << 3,"crypto/lhash/lhash.c",0x10c);
          if (pvVar7 == (void *)0x0) {
            *(int *)(param_1 + 0x15) = (int)param_1[0x15] + 1;
            return uVar9;
          }
          *param_1 = (long)pvVar7;
          param_1[0xb] = param_1[0xb] + 1;
          *(uint *)((long)param_1 + 0x1c) = *(uint *)((long)param_1 + 0x1c) >> 1;
          uVar3 = *(uint *)((long)param_1 + 0x24) >> 1;
          *(uint *)((long)param_1 + 0x24) = uVar3;
          *(uint *)(param_1 + 4) = uVar3 - 1;
        }
        else {
          *(int *)(param_1 + 4) = iVar1 + -1;
        }
        *(int *)(param_1 + 3) = (int)param_1[3] + -1;
        lVar8 = (long)(int)param_1[4] * 8;
        param_1[10] = param_1[10] + 1;
        lVar6 = *(long *)(*param_1 + lVar8);
        if (lVar6 == 0) {
          *(undefined8 *)(*param_1 + lVar8) = uVar10;
        }
        else {
          while (*(long *)(lVar6 + 8) != 0) {
            lVar6 = *(long *)(lVar6 + 8);
          }
          *(undefined8 *)(lVar6 + 8) = uVar10;
        }
      }
    }
  }
  return uVar9;
}

