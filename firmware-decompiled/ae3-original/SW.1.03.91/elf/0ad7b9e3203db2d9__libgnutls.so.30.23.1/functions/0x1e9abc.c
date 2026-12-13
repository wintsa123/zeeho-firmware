// 功能：功能未能确认；可见对 __errno_location、realloc 的调用。
// rea decompile_all
// name: FUN_001e9abc
// address: 0x1e9abc
// body: available
// range: 0x1e9abc-0x1e9c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e9abc(ulong param_1,long param_2,void *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  void *__ptr;
  int *piVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 local_4;
  
  uVar2 = param_1 + param_2;
  if (param_3 == (void *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *param_4;
  }
  __ptr = param_3;
  uVar7 = 0;
  do {
    if (uVar2 <= param_1) {
      if (uVar7 == 0) {
        if ((__ptr == (void *)0x0) && (__ptr = malloc(1), __ptr == (void *)0x0)) {
          piVar5 = __errno_location();
          *piVar5 = 0xc;
          return (void *)0x0;
        }
      }
      else if (__ptr != param_3 && uVar7 < uVar8) {
        pvVar6 = realloc(__ptr,uVar7 << 2);
        if (pvVar6 != (void *)0x0) {
          __ptr = pvVar6;
        }
      }
      *param_4 = uVar7;
      return __ptr;
    }
    iVar3 = FUN_001e9728(&local_4,param_1,uVar2 - param_1);
    if (iVar3 < 0) {
      if (__ptr != (void *)0x0 && __ptr != param_3) {
        free(__ptr);
      }
      piVar5 = __errno_location();
      iVar3 = 0x54;
      goto LAB_001e9b34;
    }
    uVar1 = uVar7 + 1;
    param_1 = param_1 + (long)iVar3;
    if (uVar8 < uVar1) {
      uVar4 = uVar8 << 1;
      if (uVar8 == 0) {
        uVar4 = 0xc;
      }
      uVar8 = uVar4;
      if (uVar4 < uVar1) {
        uVar8 = uVar1;
      }
      if (__ptr == (void *)0x0 || __ptr == param_3) {
        pvVar6 = malloc(uVar8 << 2);
        if (pvVar6 == (void *)0x0) goto LAB_001e9bac;
        if (uVar7 != 0 && __ptr == param_3) {
          memcpy(pvVar6,__ptr,uVar7 << 2);
        }
      }
      else {
        pvVar6 = realloc(__ptr,uVar8 << 2);
        if (pvVar6 == (void *)0x0) {
LAB_001e9bac:
          if (__ptr != (void *)0x0 && __ptr != param_3) {
            free(__ptr);
          }
          piVar5 = __errno_location();
          iVar3 = 0xc;
LAB_001e9b34:
          *piVar5 = iVar3;
          return (void *)0x0;
        }
      }
    }
    else {
      pvVar6 = __ptr;
    }
    *(undefined4 *)((long)pvVar6 + uVar7 * 4) = local_4;
    __ptr = pvVar6;
    uVar7 = uVar1;
  } while( true );
}

