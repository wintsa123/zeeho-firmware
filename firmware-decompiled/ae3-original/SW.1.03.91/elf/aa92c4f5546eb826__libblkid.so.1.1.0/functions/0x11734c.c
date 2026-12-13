// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_0011734c
// address: 0x11734c
// body: available
// range: 0x11734c-0x11753f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011734c(long param_1,undefined8 *param_2,long param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_10 = (undefined8 *)0x0;
  if ((*(ulong *)(param_1 + 0x10) != 0) &&
     (((*(uint *)(param_2 + 2) == 0 || ((ulong)*(uint *)(param_2 + 2) <= *(ulong *)(param_1 + 0x10))
       ) && ((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0)))) {
    iVar2 = FUN_0010fec8(param_1,param_2,&local_8,&local_10);
    pFVar1 = _stderr;
    if (iVar2 == 0) {
      if (param_2[3] == 0) {
        return 0;
      }
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        FUN_00117120("%s: ---> call probefunc()",*param_2);
      }
      iVar2 = (*(code *)param_2[3])(param_1,local_10);
      if (iVar2 < 0) {
        FUN_00117344(param_1);
        FUN_00117218();
        if ((param_3 != 0) && (*(int *)(param_3 + 0x10) == 0)) {
          FUN_0010f040(param_1,param_3);
        }
        pFVar1 = _stderr;
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
          FUN_00117120("%s probefunc failed, rc %d",*param_2,iVar2);
        }
      }
      else if (((iVar2 == 0) && (local_10 != (undefined8 *)0x0)) &&
              ((param_3 != 0 && (*(int *)(param_3 + 0x10) == 0)))) {
        iVar2 = FUN_001103c8(param_1,local_8,*(undefined4 *)(local_10 + 1),*local_10);
      }
      pFVar1 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return iVar2;
      }
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00117120("%s: <--- (rc = %d)",*param_2,iVar2);
      return iVar2;
    }
  }
  return 1;
}

