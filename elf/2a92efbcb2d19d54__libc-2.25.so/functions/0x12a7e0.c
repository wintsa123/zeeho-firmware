// 功能：功能未能确认；可见对 asprintf、write 的调用。
// rea decompile_all
// name: FUN_0012a7e0
// address: 0x12a7e0
// body: available
// range: 0x12a7e0-0x12a95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a92c to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12a944 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012a7e0(char *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,char *param_5)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  uint *__addr;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  uint local_c;
  char *local_8;
  
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(1,0);
  }
  pcVar6 = ": ";
  pcVar1 = ": ";
  if (*program_invocation_short_name == '\0') {
    pcVar1 = "";
  }
  if (param_5 == (char *)0x0) {
    param_5 = "";
    pcVar6 = "";
  }
  iVar4 = asprintf(&local_8,param_1,program_invocation_short_name,pcVar1,param_3,
                   param_4 & 0xffffffff,param_5,pcVar6,param_2,&local_c);
  if (iVar4 < 0) {
    write(2,"Unexpected error.\n",0x12);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0015f0b8(0,&DAT_0021aae0,local_8);
  fflush((FILE *)stderr);
  local_c = local_c + (int)__dl_starting_up & -(int)__dl_starting_up;
  puVar5 = mmap((void *)0x0,(long)(int)local_c,3,0x22,-1,0);
  if (puVar5 != (uint *)0xffffffffffffffff) {
    *puVar5 = local_c;
    strcpy((char *)(puVar5 + 1),local_8);
    do {
      __addr = __abort_msg;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2489f0,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        __abort_msg = puVar5;
      }
    } while (cVar2 != '\0');
    if (__addr != (uint *)0x0) {
      munmap(__addr,(ulong)*__addr);
    }
  }
  free(local_8);
                    /* WARNING: Subroutine does not return */
  abort();
}

