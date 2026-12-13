// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_realloc_clean 的调用。
// rea decompile_all
// name: FUN_002b975c
// address: 0x2b975c
// body: available
// range: 0x2b975c-0x2b975f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b975c(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  
  bVar3 = (byte)(1 << (ulong)(~param_2 & 7));
  bVar1 = bVar3;
  if (param_3 == 0) {
    bVar1 = 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar2 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar2 = param_2;
  }
  iVar5 = (int)uVar2 >> 3;
  *(ulong *)(param_1 + 4) = *(ulong *)(param_1 + 4) & 0xfffffffffffffff0;
  if (iVar5 < *param_1) {
    pvVar7 = *(void **)(param_1 + 2);
    if (pvVar7 != (void *)0x0) goto LAB_002b97c0;
    if (param_3 == 0) {
      return 1;
    }
LAB_002b9898:
    pvVar7 = CRYPTO_malloc(iVar5 + 1,"a_bitstr.c",0xd7);
  }
  else {
    if (param_3 == 0) {
      return 1;
    }
    if (*(void **)(param_1 + 2) == (void *)0x0) goto LAB_002b9898;
    pvVar7 = CRYPTO_realloc_clean(*(void **)(param_1 + 2),*param_1,iVar5 + 1,"a_bitstr.c",0xda);
  }
  if (pvVar7 == (void *)0x0) {
    ERR_put_error(0xd,0xb7,0x41,"a_bitstr.c",0xdc);
    return 0;
  }
  iVar4 = (iVar5 + 1) - *param_1;
  if (0 < iVar4) {
    memset((void *)((long)pvVar7 + (long)*param_1),0,(long)iVar4);
  }
  *param_1 = iVar5 + 1;
  *(void **)(param_1 + 2) = pvVar7;
LAB_002b97c0:
  *(byte *)((long)pvVar7 + (long)iVar5) =
       *(byte *)((long)pvVar7 + (long)iVar5) & (bVar3 ^ 0xff) | bVar1;
  iVar5 = *param_1;
  if (0 < iVar5) {
    lVar6 = *(long *)(param_1 + 2) + (long)iVar5;
    do {
      if (*(char *)(lVar6 + -1) != '\0') {
        return 1;
      }
      iVar5 = iVar5 + -1;
      *param_1 = iVar5;
      lVar6 = lVar6 + -1;
    } while (iVar5 != 0);
  }
  return 1;
}

