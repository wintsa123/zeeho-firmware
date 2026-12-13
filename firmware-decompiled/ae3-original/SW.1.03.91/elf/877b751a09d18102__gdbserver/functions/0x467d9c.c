// 功能：功能未能确认；可见对 sprintf、open 的调用。
// rea decompile_all
// name: FUN_00467d9c
// address: 0x467d9c
// body: available
// range: 0x467d9c-0x467f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00467d9c(char *param_1,void *param_2,void *param_3,long param_4,int param_5)

{
  bool bVar1;
  ulong uVar2;
  __off_t _Var3;
  ssize_t sVar4;
  char acStack_98 [132];
  int local_14;
  long local_10;
  uint local_4;
  
  local_10 = FUN_0045c98c(DAT_004ce700);
  local_14 = 0;
  local_4 = 0;
  if ((param_3 == (void *)0x0) && (param_2 == (void *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else if (*param_1 == '\0') {
    if (param_2 == (void *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_00467be0(local_10,param_2,param_4,param_5);
    }
  }
  else {
    sprintf(acStack_98,"/proc/%ld/fd/%s",local_10,param_1);
    local_14 = open(acStack_98,(uint)(param_3 != (void *)0x0));
    if (local_14 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      if ((param_4 == 0) || (_Var3 = lseek(local_14,param_4,0), _Var3 == param_4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        close(local_14);
        uVar2 = 0;
      }
      else {
        if (param_3 == (void *)0x0) {
          sVar4 = read(local_14,param_2,(long)param_5);
          local_4 = (uint)sVar4;
        }
        else {
          sVar4 = write(local_14,param_3,(long)param_5);
          local_4 = (uint)sVar4;
        }
        close(local_14);
        uVar2 = (ulong)local_4;
      }
    }
  }
  return uVar2;
}

