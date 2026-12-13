// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010fa74
// address: 0x10fa74
// body: available
// range: 0x10fa74-0x10fdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fd98 to 0x10a9a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0010fa74(int *param_1,long param_2,ulong param_3)

{
  long *plVar1;
  ulong __offset;
  long lVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  int iVar5;
  int *piVar6;
  __off64_t _Var7;
  long *__ptr;
  ulong uVar8;
  undefined8 *puVar9;
  char *__assertion;
  ulong uVar10;
  uint __line;
  int *piVar11;
  
  pFVar3 = _stderr;
  while( true ) {
    uVar8 = *(ulong *)(param_1 + 2);
    lVar2 = *(long *)(param_1 + 4);
    __offset = uVar8 + param_2;
    if (lVar2 == 0) break;
    if ((param_3 == 0) ||
       (((param_1[0xb] & 0xf000U) != 0x2000 && (uVar8 + lVar2 < param_3 + __offset)))) {
      if ((DAT_00150b0c >> 0xd & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","BUFFER");
        FUN_0010ecc8("\t  ignore: request out of probing area");
      }
      goto LAB_0010fb24;
    }
    piVar6 = *(int **)(param_1 + 0x3c);
    if ((((piVar6 == (int *)0x0) || (*(long *)(piVar6 + 6) != *(long *)(param_1 + 6))) ||
        (uVar10 = *(ulong *)(piVar6 + 2), uVar8 < uVar10)) ||
       (uVar10 + *(long *)(piVar6 + 4) < uVar8 + lVar2)) {
      piVar11 = param_1 + 0x14;
      piVar6 = *(int **)piVar11;
      goto LAB_0010fb98;
    }
    param_2 = __offset - uVar10;
    param_1 = piVar6;
  }
  piVar6 = __errno_location();
  iVar5 = 0x16;
LAB_0010faa8:
  *piVar6 = iVar5;
  return 0;
LAB_0010fb98:
  if (piVar6 == piVar11) goto LAB_0010fba0;
  __ptr = (long *)(piVar6 + -6);
  if ((*(ulong *)(piVar6 + -4) <= __offset) &&
     (param_3 + __offset <= *(ulong *)(piVar6 + -4) + *(long *)(piVar6 + -2))) {
    if ((DAT_00150b0c >> 0xd & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","BUFFER");
      FUN_0010ecc8("\treuse: off=%lu len=%lu (for off=%lu len=%lu)",*(undefined8 *)(piVar6 + -4),
                   *(undefined8 *)(piVar6 + -2),__offset,param_3);
    }
    if (__ptr != (long *)0x0) goto LAB_0010fd70;
    piVar6 = piVar11;
    goto LAB_0010fba0;
  }
  piVar6 = *(int **)piVar6;
  goto LAB_0010fb98;
LAB_0010fba0:
  _Var7 = lseek64(*param_1,__offset,0);
  if (-1 < _Var7) {
    if ((0xffffffffffffffd7 < param_3) || (__ptr = calloc(1,param_3 + 0x28), __ptr == (long *)0x0))
    {
      piVar6 = __errno_location();
      iVar5 = 0xc;
      goto LAB_0010faa8;
    }
    *__ptr = (long)(__ptr + 5);
    __ptr[1] = __offset;
    plVar1 = __ptr + 3;
    __ptr[2] = param_3;
    __ptr[3] = (long)plVar1;
    __ptr[4] = (long)plVar1;
    pFVar3 = _stderr;
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
      FUN_0010ecc8("\tread: off=%lu len=%lu",__offset,param_3);
    }
    uVar8 = read(*param_1,(void *)*__ptr,param_3);
    pFVar3 = _stderr;
    if (uVar8 == param_3) {
      puVar9 = *(undefined8 **)(param_1 + 0x16);
      *(long **)(param_1 + 0x16) = plVar1;
      __ptr[3] = (long)piVar6;
      __ptr[4] = (long)puVar9;
      *puVar9 = plVar1;
LAB_0010fd70:
      uVar8 = __ptr[1];
      if (__offset < uVar8) {
        __assertion = "bf->off <= real_off";
        __line = 0x2b0;
      }
      else {
        if (param_3 + __offset <= uVar8 + __ptr[2]) {
          piVar6 = __errno_location();
          *piVar6 = 0;
          if (__offset == 0) {
            return *__ptr;
          }
          return *__ptr + (__offset - uVar8);
        }
        __assertion = "bf->off + bf->len >= real_off + len";
        __line = 0x2b1;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"libblkid/src/probe.c",__line,"blkid_probe_get_buffer");
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
      FUN_0010ecc8("\tread failed: %m");
    }
    free(__ptr);
    if (((long)uVar8 < 0) && (iVar5 = FUN_0010fa68(param_1), iVar5 == 0)) {
      return 0;
    }
  }
LAB_0010fb24:
  piVar6 = __errno_location();
  *piVar6 = 0;
  return 0;
}

