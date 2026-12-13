// 功能：功能未能确认；可见对 fopen、time 的调用。
// rea decompile_all
// name: FUN_0010262c
// address: 0x10262c
// body: available
// range: 0x10262c-0x1028a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1028a0 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010262c(char *param_1,char *param_2)

{
  char *__s;
  char cVar1;
  int iVar2;
  FILE *pFVar3;
  tm *ptVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  time_t local_430;
  char local_428 [1056];
  long local_8;
  
  __s = local_428 + 0x20;
  local_8 = ___stack_chk_guard;
  pFVar3 = fopen(param_1,"r");
  if (pFVar3 == (FILE *)0x0) {
    cVar1 = FUN_001025f0();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_430 = time((time_t *)0x0);
      local_428[0x20] = '\0';
      local_428[0x21] = '\0';
      local_428[0x22] = '\0';
      local_428[0x23] = '\0';
      local_428[0x24] = '\0';
      local_428[0x25] = '\0';
      local_428[0x26] = '\0';
      local_428[0x27] = '\0';
      local_428[0x28] = '\0';
      local_428[0x29] = '\0';
      local_428[0x2a] = '\0';
      local_428[0x2b] = '\0';
      local_428[0x2c] = '\0';
      local_428[0x2d] = '\0';
      local_428[0x2e] = '\0';
      local_428[0x2f] = '\0';
      local_428[0x30] = '\0';
      local_428[0x31] = '\0';
      local_428[0x32] = '\0';
      local_428[0x33] = '\0';
      local_428[0x34] = '\0';
      local_428[0x35] = '\0';
      local_428[0x36] = '\0';
      local_428[0x37] = '\0';
      local_428[0x38] = '\0';
      local_428[0x39] = '\0';
      local_428[0x3a] = '\0';
      local_428[0x3b] = '\0';
      local_428[0x3c] = '\0';
      local_428[0x3d] = '\0';
      local_428[0x3e] = '\0';
      local_428[0x3f] = '\0';
      ptVar4 = localtime(&local_430);
      strftime(__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      pFVar3 = _stderr;
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      fprintf(pFVar3,"[%s]: %s open %s failed(%s)%s",__s,"goc",param_1,pcVar6,"\n");
    }
    uVar7 = 0xfffffffe;
  }
  else {
    do {
      pcVar6 = fgets(__s,0x400,pFVar3);
      if (pcVar6 == (char *)0x0) {
        iVar2 = fclose(pFVar3);
        cVar1 = FUN_001025f0(iVar2);
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
          local_430 = time((time_t *)0x0);
          local_428[0] = '\0';
          local_428[1] = '\0';
          local_428[2] = '\0';
          local_428[3] = '\0';
          local_428[4] = '\0';
          local_428[5] = '\0';
          local_428[6] = '\0';
          local_428[7] = '\0';
          local_428[8] = '\0';
          local_428[9] = '\0';
          local_428[10] = '\0';
          local_428[0xb] = '\0';
          local_428[0xc] = '\0';
          local_428[0xd] = '\0';
          local_428[0xe] = '\0';
          local_428[0xf] = '\0';
          local_428[0x10] = '\0';
          local_428[0x11] = '\0';
          local_428[0x12] = '\0';
          local_428[0x13] = '\0';
          local_428[0x14] = '\0';
          local_428[0x15] = '\0';
          local_428[0x16] = '\0';
          local_428[0x17] = '\0';
          local_428[0x18] = '\0';
          local_428[0x19] = '\0';
          local_428[0x1a] = '\0';
          local_428[0x1b] = '\0';
          local_428[0x1c] = '\0';
          local_428[0x1d] = '\0';
          local_428[0x1e] = '\0';
          local_428[0x1f] = '\0';
          ptVar4 = localtime(&local_430);
          strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
          fprintf(_stdout,"[%s]: %s find %s failed%s",local_428,"goc",param_2,"\n");
        }
        uVar7 = 0;
        goto LAB_001026b8;
      }
      pcVar6 = strstr(__s,param_2);
    } while (pcVar6 == (char *)0x0);
    cVar1 = FUN_001025f0();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_430 = time((time_t *)0x0);
      local_428[0] = '\0';
      local_428[1] = '\0';
      local_428[2] = '\0';
      local_428[3] = '\0';
      local_428[4] = '\0';
      local_428[5] = '\0';
      local_428[6] = '\0';
      local_428[7] = '\0';
      local_428[8] = '\0';
      local_428[9] = '\0';
      local_428[10] = '\0';
      local_428[0xb] = '\0';
      local_428[0xc] = '\0';
      local_428[0xd] = '\0';
      local_428[0xe] = '\0';
      local_428[0xf] = '\0';
      local_428[0x10] = '\0';
      local_428[0x11] = '\0';
      local_428[0x12] = '\0';
      local_428[0x13] = '\0';
      local_428[0x14] = '\0';
      local_428[0x15] = '\0';
      local_428[0x16] = '\0';
      local_428[0x17] = '\0';
      local_428[0x18] = '\0';
      local_428[0x19] = '\0';
      local_428[0x1a] = '\0';
      local_428[0x1b] = '\0';
      local_428[0x1c] = '\0';
      local_428[0x1d] = '\0';
      local_428[0x1e] = '\0';
      local_428[0x1f] = '\0';
      ptVar4 = localtime(&local_430);
      strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stdout,"[%s]: %s find string : %s%s",local_428,"goc",__s,"\n");
    }
    fclose(pFVar3);
    uVar7 = 1;
  }
LAB_001026b8:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

