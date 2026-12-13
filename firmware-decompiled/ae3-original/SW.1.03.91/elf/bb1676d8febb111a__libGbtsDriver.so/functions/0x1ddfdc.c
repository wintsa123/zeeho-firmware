// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001ddfdc
// address: 0x1ddfdc
// body: available
// range: 0x1ddfdc-0x1de003 inclusive
// range: 0x1de118-0x1de3df inclusive
// range: 0x1de3f0-0x1de40b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de000 to 0x1e595c FUN_001e595c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001ddfdc(char *param_1,undefined1 *param_2)

{
  FILE *pFVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  size_t sVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stderr;
  if (param_2 == (undefined1 *)0x0) {
    uVar4 = FUN_001e595c(&stderr);
    return uVar4;
  }
  if (param_1 == (char *)0x0) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d str:addr==NULL\n%s","gocserial",(int)lVar5,"");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar4 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar4 = 0;
    }
    else {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstr:addr==NULL\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
      uVar4 = 0;
    }
  }
  else {
    sVar8 = strlen(param_1);
    pFVar1 = _stderr;
    if (sVar8 == 0xc) {
      uVar2 = FUN_001ddc48(param_1,2);
      *param_2 = uVar2;
      uVar2 = FUN_001ddc48(param_1 + 2,2);
      param_2[1] = uVar2;
      uVar2 = FUN_001ddc48(param_1 + 4,2);
      param_2[2] = uVar2;
      uVar2 = FUN_001ddc48(param_1 + 6,2);
      param_2[3] = uVar2;
      uVar2 = FUN_001ddc48(param_1 + 8,2);
      param_2[4] = uVar2;
      uVar2 = FUN_001ddc48(param_1 + 10,2);
      param_2[5] = uVar2;
      uVar4 = 1;
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d str_to_hex:str:%s invalid%s","gocserial",(int)lVar5,
                      param_1,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar4 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar4 = 0;
      }
      else {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstr_to_hex:str:%s invalid",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",acStack_200);
        (*func_printf_file)(acStack_200);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

