// 功能：功能未能确认；可见对 calloc、gpg_err_set_errno 的调用。
// rea decompile_all
// name: FUN_001135b0
// address: 0x1135b0
// body: available
// range: 0x1135b0-0x113793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001135b0(long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  long *__ptr;
  ulong uVar6;
  
  if ((DAT_001aa738 == 0) && (FUN_00113104(0x8000), DAT_001aa738 == 0)) {
    pcVar4 = "operation is not possible without initialized secure memory\n";
  }
  else {
    if ((DAT_001aa754 == 0) || (iVar2 = FUN_0011404c(), iVar2 == 0)) {
      if ((DAT_001aa750 != 0) && (DAT_001aa758 == 0)) {
        DAT_001aa750 = 0;
        FUN_001130d8();
      }
      uVar6 = param_1 + 0x1fU & 0xffffffffffffffe0;
      piVar5 = (int *)FUN_00113024(&DAT_001aa720,DAT_001aa728,uVar6);
      if (piVar5 == (int *)0x0) {
        if ((param_2 == 0) && (DAT_001aa75c == 0)) {
          return (int *)0x0;
        }
        iVar2 = FUN_0011404c();
        if (iVar2 != 0) {
          return (int *)0x0;
        }
        for (__ptr = DAT_001aa720; __ptr != (long *)0x0; __ptr = (long *)*__ptr) {
          piVar5 = (int *)FUN_00113024(__ptr,__ptr[1],uVar6);
          if (piVar5 != (int *)0x0) goto LAB_0011372c;
        }
        __ptr = calloc(1,0x28);
        if (__ptr == (long *)0x0) {
          return (int *)0x0;
        }
        uVar3 = DAT_001aa75c;
        if (DAT_001aa75c == 0) {
          uVar3 = 0x8000;
        }
        __ptr[2] = (ulong)uVar3;
        piVar5 = malloc((ulong)uVar3);
        __ptr[1] = (long)piVar5;
        if (piVar5 == (int *)0x0) {
          free(__ptr);
          return (int *)0x0;
        }
        *(undefined4 *)(__ptr + 3) = 1;
        *__ptr = (long)DAT_001aa720;
        *piVar5 = uVar3 - 8;
        piVar5[1] = 0;
        bVar1 = DAT_001aa720 == (long *)0x0;
        DAT_001aa720 = __ptr;
        if (bVar1) {
          FUN_001130d8();
        }
        piVar5 = (int *)FUN_00113024(__ptr,__ptr[1],uVar6);
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
LAB_0011372c:
        if (*piVar5 != 0) {
          *(int *)(__ptr + 4) = (int)__ptr[4] + *piVar5;
          *(int *)((long)__ptr + 0x24) = *(int *)((long)__ptr + 0x24) + 1;
        }
      }
      else if (*piVar5 != 0) {
        DAT_001aa740 = DAT_001aa740 + *piVar5;
        DAT_001aa744 = DAT_001aa744 + 1;
      }
      return piVar5 + 2;
    }
    pcVar4 = "secure memory pool is not locked while in FIPS mode\n";
  }
  FUN_0010da48(pcVar4);
  FUN_0010dd60();
  gpg_err_set_errno(0xc);
  return (int *)0x0;
}

