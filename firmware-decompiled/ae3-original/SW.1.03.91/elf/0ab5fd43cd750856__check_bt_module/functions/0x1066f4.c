// 功能：功能未能确认；可见对 memcpy、fopen 的调用。
// rea decompile_all
// name: FUN_001066f4
// address: 0x1066f4
// body: available
// range: 0x1066f4-0x106a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106a00 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001066f4(void *param_1)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  undefined8 uVar3;
  tm *ptVar4;
  time_t local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  memcpy(file_path,param_1,0x400);
  cVar1 = FUN_001025f0();
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    __stream = fopen(file_path,"r");
  }
  else {
    local_30 = time((time_t *)0x0);
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    ptVar4 = localtime(&local_30);
    strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
    fprintf(_stdout,"[%s]: %s file_path:%s%s",(char *)&local_28,"goc",file_path,"\n");
    __stream = fopen(file_path,"r");
  }
  if (__stream == (FILE *)0x0) {
    cVar1 = FUN_001025f0();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
      uVar3 = 0;
    }
    else {
      local_30 = time((time_t *)0x0);
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      ptVar4 = localtime(&local_30);
      strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stdout,"[%s]: %s fopen %s fialed%s",(char *)&local_28,"goc",file_path,"\n");
      uVar3 = 0;
    }
  }
  else {
    iVar2 = fseek(__stream,0,2);
    if (iVar2 == 0) {
      DAT_0011b718 = ftell(__stream);
      cVar1 = FUN_001025f0();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_30 = time((time_t *)0x0);
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_10 = 0;
        ptVar4 = localtime(&local_30);
        strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stdout,"[%s]: %s file size:%ld%s",(char *)&local_28,"goc",DAT_0011b718,"\n");
      }
      fclose(__stream);
      uVar3 = 1;
    }
    else {
      cVar1 = FUN_001025f0();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_30 = time((time_t *)0x0);
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_10 = 0;
        ptVar4 = localtime(&local_30);
        strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stdout,"[%s]: %s fseek %s fialed%s",(char *)&local_28,"goc",file_path,"\n");
      }
      fclose(__stream);
      uVar3 = 0;
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

