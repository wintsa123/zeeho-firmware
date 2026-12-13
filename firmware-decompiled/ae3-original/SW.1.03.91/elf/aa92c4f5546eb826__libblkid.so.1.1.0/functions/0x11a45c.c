// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_0011a45c
// address: 0x11a45c
// body: available
// range: 0x11a45c-0x11a58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a45c(undefined8 param_1,int *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  long lVar5;
  
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  pvVar3 = (void *)FUN_0010fa74(param_1,0,0x200);
  if (pvVar3 == (void *)0x0) {
LAB_0011a4b8:
    piVar4 = __errno_location();
    if (*piVar4 != 0) {
      return -*piVar4;
    }
  }
  else {
    lVar5 = 0;
    do {
      iVar1 = memcmp(pvVar3,(&PTR_DAT_0014c998)[lVar5],0xb);
      if (iVar1 == 0) {
        iVar1 = (int)lVar5;
        if (iVar1 == 1) {
          lVar5 = *(long *)((long)pvVar3 + 0xb0);
        }
        else {
          if (iVar1 != 2) goto LAB_0011a51c;
          lVar5 = *(long *)((long)pvVar3 + 0x1b8);
        }
        if (lVar5 == 0) {
          return 1;
        }
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = pvVar3;
        }
        pvVar3 = (void *)FUN_0010fa74(param_1,lVar5,0xc);
        if (pvVar3 != (void *)0x0) {
          iVar2 = memcmp(pvVar3,"-FVE-FS-",8);
          if (iVar2 != 0) {
            return 1;
          }
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = pvVar3;
          }
LAB_0011a51c:
          if (param_2 == (int *)0x0) {
            return 0;
          }
          *param_2 = iVar1;
          return 0;
        }
        goto LAB_0011a4b8;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 3);
  }
  return 1;
}

