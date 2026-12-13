// 功能：功能未能确认；可见对 __errno_location、realloc 的调用。
// rea decompile_all
// name: FUN_001e98a0
// address: 0x1e98a0
// body: available
// range: 0x1e98a0-0x1e9abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e9a80 to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e98a0(ulong param_1,long param_2,void *param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  uint local_4;
  
  uVar1 = param_1 + param_2;
  if (param_3 == (void *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *param_4;
  }
  uVar6 = 0;
  __ptr = param_3;
  while( true ) {
    if (uVar1 <= param_1) {
      if (uVar6 == 0) {
        if ((__ptr == (void *)0x0) && (__ptr = malloc(1), __ptr == (void *)0x0)) {
          piVar3 = __errno_location();
          *piVar3 = 0xc;
          return (void *)0x0;
        }
      }
      else if (__ptr != param_3 && uVar6 < uVar7) {
        pvVar5 = realloc(__ptr,uVar6 << 1);
        if (pvVar5 != (void *)0x0) {
          __ptr = pvVar5;
        }
      }
      *param_4 = uVar6;
      return __ptr;
    }
    iVar2 = FUN_001e9728(&local_4,param_1,uVar1 - param_1);
    if (iVar2 < 0) break;
    __n = uVar6 * 2;
    param_1 = param_1 + (long)iVar2;
    if ((int)uVar7 - (int)uVar6 < 1 || 0xd7ff < local_4) {
      iVar2 = FUN_001e9194((void *)((long)__ptr + __n));
      if (iVar2 == -1) break;
      if (iVar2 == -2) {
        uVar4 = uVar7 << 1;
        if (uVar7 == 0) {
          uVar4 = 0xc;
        }
        uVar7 = uVar6 + 2;
        if (uVar6 + 2 < uVar4) {
          uVar7 = uVar4;
        }
        if (__ptr == (void *)0x0 || __ptr == param_3) {
          pvVar5 = malloc(uVar7 << 1);
          if (pvVar5 != (void *)0x0) {
            if (uVar6 != 0 && __ptr == param_3) {
              memcpy(pvVar5,__ptr,__n);
            }
            goto LAB_001e9a3c;
          }
        }
        else {
          pvVar5 = realloc(__ptr,uVar7 << 1);
          if (pvVar5 != (void *)0x0) {
LAB_001e9a3c:
            if (0 < (int)uVar7 - (int)uVar6 && local_4 < 0xd800) {
              *(short *)((long)pvVar5 + __n) = (short)local_4;
              goto LAB_001e9970;
            }
            iVar2 = FUN_001e9194((void *)((long)pvVar5 + __n));
            __ptr = pvVar5;
            if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            goto LAB_001e9974;
          }
        }
        if (__ptr != (void *)0x0 && __ptr != param_3) {
          free(__ptr);
        }
        piVar3 = __errno_location();
        iVar2 = 0xc;
        goto LAB_001e991c;
      }
    }
    else {
      *(short *)((long)__ptr + __n) = (short)local_4;
      pvVar5 = __ptr;
LAB_001e9970:
      iVar2 = 1;
      __ptr = pvVar5;
    }
LAB_001e9974:
    uVar6 = uVar6 + (long)iVar2;
  }
  if (__ptr != (void *)0x0 && __ptr != param_3) {
    free(__ptr);
  }
  piVar3 = __errno_location();
  iVar2 = 0x54;
LAB_001e991c:
  *piVar3 = iVar2;
  return (void *)0x0;
}

