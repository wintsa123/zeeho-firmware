// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: nlmsg_reserve
// address: 0x110154
// body: available
// range: 0x110154-0x110273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long nlmsg_reserve(void *param_1,ulong param_2,int param_3)

{
  long lVar1;
  size_t param6;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = *(uint **)((long)param_1 + 0x30);
  uVar3 = *puVar2;
  if (param_2 <= *(ulong *)((long)param_1 + 0x38)) {
    param6 = param_2 + (long)(param_3 + -1) & (long)-param_3;
    if (param_3 == 0) {
      param6 = param_2;
    }
    if (param6 + uVar3 <= *(ulong *)((long)param_1 + 0x38)) {
      *puVar2 = uVar3 + (int)param6;
      lVar1 = (long)puVar2 + (ulong)uVar3;
      if (param_2 < param6) {
        memset((void *)(lVar1 + param_2),0,param6 - param_2);
      }
      if (nl_debug < 2) {
        return lVar1;
      }
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: msg %p: Reserved %zu (%zu) bytes, pad=%d, nlmsg_len=%d\n"
              ,"lib/msg.c",0x1ad,"nlmsg_reserve",param_1,param6,param_2,param_3,
              **(int **)((long)param_1 + 0x30));
      *piVar5 = iVar4;
      return lVar1;
    }
  }
  return 0;
}

