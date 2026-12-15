// 功能：功能未能确认；可见对 memcpy、ioctl 的调用。
// rea decompile_all
// name: FUN_00149ed4
// address: 0x149ed4
// body: available
// range: 0x149ed4-0x149fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00149ed4(long param_1,int param_2,undefined4 param_3,void *param_4,uint param_5)

{
  int iVar1;
  undefined4 *__ptr;
  int *piVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(uint *)(lVar4 + 8) < 0x20004) {
    iVar1 = -6;
  }
  else {
    if (param_2 == 0) {
      uVar3 = 0x551a;
    }
    else if (param_2 == 1) {
      uVar3 = 0x551b;
    }
    else {
      if (param_2 != -1) {
        return -0x16;
      }
      uVar3 = 0x551c;
    }
    __ptr = malloc((ulong)param_5 + 8);
    if (__ptr == (undefined4 *)0x0) {
      iVar1 = -0xc;
    }
    else {
      *__ptr = param_3;
      __ptr[1] = param_5;
      memcpy(__ptr + 2,param_4,(ulong)param_5);
      iVar1 = ioctl(*(int *)(lVar4 + 4),(ulong)(uVar3 | 0xc0080000),__ptr);
      if (iVar1 < 0) {
        free(__ptr);
        piVar2 = __errno_location();
        iVar1 = -*piVar2;
      }
      else {
        if (param_2 == 0) {
          if (param_5 < __ptr[3] + 8) {
            free(__ptr);
            return -0xe;
          }
          memcpy(param_4,__ptr + 2,(ulong)(__ptr[3] + 8));
        }
        free(__ptr);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

