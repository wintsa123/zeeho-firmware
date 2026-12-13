// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0013d004
// address: 0x13d004
// body: available
// range: 0x13d004-0x13d14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013d004(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  ushort *puVar3;
  void *pvVar4;
  ulong __n;
  int *piVar5;
  
  iVar1 = FUN_0015485c();
  if (iVar1 == 0) {
LAB_0013d028:
    uVar2 = 2;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x510);
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (piVar5 == (int *)0x0) {
LAB_0013d094:
        if ((*(long *)(param_1 + 0x6a8) != 0) && (*(long *)(*(long *)(param_1 + 0x6a8) + 8) == 0))
        goto LAB_0013d028;
        __n = 0;
      }
      else {
        if ((*(long *)(piVar5 + 0x94) == 0) || (*piVar5 == 0x304)) goto LAB_0013d0a4;
        __n = *(ulong *)(piVar5 + 0x96);
LAB_0013d068:
        if (__n == 0) goto LAB_0013d094;
      }
      iVar1 = FUN_00120b44(param_2,0x23,2);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_00120c54(param_2,*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x250),__n,2),
         iVar1 != 0)) {
        return 1;
      }
      uVar2 = 0x101;
    }
    else {
      if (piVar5 == (int *)0x0) goto LAB_0013d094;
LAB_0013d0a4:
      puVar3 = *(ushort **)(param_1 + 0x6a8);
      if ((puVar3 == (ushort *)0x0) || (*(long *)(puVar3 + 4) == 0)) goto LAB_0013d094;
      __n = (ulong)*puVar3;
      pvVar4 = CRYPTO_malloc((uint)*puVar3,"ssl/statem/extensions_clnt.c",0xec);
      *(void **)(piVar5 + 0x94) = pvVar4;
      pvVar4 = *(void **)(*(long *)(param_1 + 0x510) + 0x250);
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,*(void **)(*(long *)(param_1 + 0x6a8) + 8),__n);
        *(ulong *)(*(long *)(param_1 + 0x510) + 600) = __n;
        goto LAB_0013d068;
      }
      uVar2 = 0xf0;
    }
    FUN_0014345c(param_1,0x50,0x1dc,0x44,"ssl/statem/extensions_clnt.c",uVar2);
    uVar2 = 0;
  }
  return uVar2;
}

