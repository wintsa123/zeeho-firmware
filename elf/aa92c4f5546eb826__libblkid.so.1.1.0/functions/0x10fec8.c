// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_0010fec8
// address: 0x10fec8
// body: available
// range: 0x10fec8-0x11001f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010fec8(undefined8 param_1,long param_2,long *param_3,undefined8 *param_4)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  long lVar2;
  int *piVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = (long *)(param_2 + 0x20);
  if (param_2 == 0) {
    plVar4 = (long *)0x0;
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  for (; (plVar4 != (long *)0x0 && (*plVar4 != 0)); plVar4 = plVar4 + 4) {
    lVar5 = ((ulong)(*(uint *)(plVar4 + 3) >> 10) + plVar4[2]) * 0x400;
    lVar2 = FUN_0010fa74(param_1,lVar5,0x400);
    if (lVar2 == 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0) {
        return -*piVar3;
      }
    }
    else {
      iVar1 = memcmp((void *)*plVar4,(void *)(lVar2 + ((ulong)*(uint *)(plVar4 + 3) & 0x3ff)),
                     (ulong)*(uint *)(plVar4 + 1));
      param0 = _stderr;
      if (iVar1 == 0) {
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
          FUN_0010ecc8("\tmagic sboff=%u, kboff=%ld",(int)plVar4[3],plVar4[2]);
        }
        if (param_3 != (long *)0x0) {
          *param_3 = ((ulong)*(uint *)(plVar4 + 3) & 0x3ff) + lVar5;
        }
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = plVar4;
          return 0;
        }
        goto LAB_0010ff1c;
      }
    }
  }
  if ((param_2 == 0) || (*(long *)(param_2 + 0x20) == 0)) {
LAB_0010ff1c:
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

