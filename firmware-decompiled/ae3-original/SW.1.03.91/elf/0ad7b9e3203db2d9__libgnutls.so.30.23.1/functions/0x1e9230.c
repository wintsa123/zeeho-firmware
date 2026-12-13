// 功能：功能未能确认；可见对 __errno_location、realloc 的调用。
// rea decompile_all
// name: FUN_001e9230
// address: 0x1e9230
// body: available
// range: 0x1e9230-0x1e9437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e93fc to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e9230(uint *param_1,long param_2,void *param_3,size_t *param_4)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  uint *puVar6;
  size_t __size;
  
  if (param_3 == (void *)0x0) {
    __size = 0;
  }
  else {
    __size = *param_4;
  }
  __n = 0;
  __ptr = param_3;
  puVar6 = param_1;
  do {
    if (param_1 + param_2 <= puVar6) {
      if (__n == 0) {
        if ((__ptr == (void *)0x0) && (__ptr = malloc(1), __ptr == (void *)0x0)) {
          piVar3 = __errno_location();
          *piVar3 = 0xc;
          return (void *)0x0;
        }
      }
      else if (__ptr != param_3 && __n < __size) {
        pvVar5 = realloc(__ptr,__n);
        if (pvVar5 != (void *)0x0) {
          __ptr = pvVar5;
        }
      }
      *param_4 = __n;
      return __ptr;
    }
    uVar1 = *puVar6;
    if ((int)__size - (int)__n < 1 || 0x7f < uVar1) {
      iVar2 = FUN_001e9c7c((long)__ptr + __n,uVar1);
      if (iVar2 == -1) {
        if (__ptr != (void *)0x0 && __ptr != param_3) {
          free(__ptr);
        }
        piVar3 = __errno_location();
        iVar2 = 0x54;
        goto LAB_001e9310;
      }
      if (iVar2 == -2) {
        uVar4 = __size << 1;
        if (__size == 0) {
          uVar4 = 0xc;
        }
        __size = __n + 6;
        if (__n + 6 < uVar4) {
          __size = uVar4;
        }
        if (__ptr == (void *)0x0 || __ptr == param_3) {
          pvVar5 = malloc(__size);
          if (pvVar5 != (void *)0x0) {
            if (__n != 0 && __ptr == param_3) {
              memcpy(pvVar5,__ptr,__n);
            }
            goto LAB_001e93b8;
          }
        }
        else {
          pvVar5 = realloc(__ptr,__size);
          if (pvVar5 != (void *)0x0) {
LAB_001e93b8:
            if (0 < (int)__size - (int)__n && 0x7f >= uVar1) {
              *(char *)((long)pvVar5 + __n) = (char)uVar1;
              goto LAB_001e92a4;
            }
            iVar2 = FUN_001e9c7c((long)pvVar5 + __n,uVar1);
            __ptr = pvVar5;
            if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            goto LAB_001e92a8;
          }
        }
        if (__ptr != (void *)0x0 && __ptr != param_3) {
          free(__ptr);
        }
        piVar3 = __errno_location();
        iVar2 = 0xc;
LAB_001e9310:
        *piVar3 = iVar2;
        return (void *)0x0;
      }
    }
    else {
      *(char *)((long)__ptr + __n) = (char)uVar1;
      pvVar5 = __ptr;
LAB_001e92a4:
      iVar2 = 1;
      __ptr = pvVar5;
    }
LAB_001e92a8:
    __n = __n + (long)iVar2;
    puVar6 = puVar6 + 1;
  } while( true );
}

