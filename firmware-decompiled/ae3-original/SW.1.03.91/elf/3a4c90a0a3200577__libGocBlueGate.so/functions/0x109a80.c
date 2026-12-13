// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: cmd_write
// address: 0x109a80
// body: available
// range: 0x109a80-0x109edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109edc to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cmd_write(byte *param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  time_t local_440;
  char local_438 [16];
  char local_428 [1056];
  long local_8;
  
  pcVar8 = local_428 + 0x20;
  local_8 = ___stack_chk_guard;
  memset(pcVar8,0,0x400);
  iVar3 = DAT_00110978;
  local_438[0] = '\0';
  local_438[1] = '\0';
  local_438[2] = '\0';
  local_438[3] = '\0';
  local_438[4] = '\0';
  local_438[5] = '\0';
  local_438[6] = '\0';
  local_438[7] = '\0';
  local_438[8] = '\0';
  local_438[9] = '\0';
  local_438[10] = '\0';
  local_438[0xb] = '\0';
  local_438[0xc] = 0;
  if (DAT_00110978 < 0) {
    iVar3 = get_log_level();
    if (1 < iVar3) {
      local_440 = time((time_t *)0x0);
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
      ptVar4 = localtime(&local_440);
      strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s failed%s",local_428,"goc Api","cmd_write","\n");
    }
  }
  else if (param_1 == (byte *)0x0) {
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    snprintf(pcVar8,0x400,"%s%s%s\r\n",&DAT_0010e638,param_2,param_3);
    sVar5 = strlen(pcVar8);
    sVar6 = write(iVar3,pcVar8,(long)(int)sVar5);
    if ((int)sVar6 == (int)sVar5) goto LAB_00109ce8;
    iVar3 = get_log_level();
    if (0 < iVar3) {
      local_440 = time((time_t *)0x0);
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
      ptVar4 = localtime(&local_440);
      strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      pFVar1 = _stderr;
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      fprintf(pFVar1,"[%s]: [E][%s  ] : @@ write error %s%s",local_428,"goc Api",pcVar8,"\n");
      uVar9 = 0;
      goto LAB_00109d68;
    }
  }
  else {
    iVar2 = get_log_level();
    if (1 < iVar2) {
      local_440 = time((time_t *)0x0);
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
      ptVar4 = localtime(&local_440);
      strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stdout,"[%s]: [I][%s  ] : addr:%02X:%02X:%02X:%02X:%02X:%02X%s",local_428,"goc Api",
              (uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],
              (uint)param_1[5],"\n");
    }
    sprintf(local_438,"%02X%02X%02X%02X%02X%02X",(uint)*param_1,(uint)param_1[1],(uint)param_1[2],
            (uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    snprintf(pcVar8,0x400,"%s%s%s%s\r\n","AT#",param_2,local_438,param_3);
    sVar5 = strlen(pcVar8);
    sVar6 = write(iVar3,pcVar8,(long)(int)sVar5);
    if ((int)sVar6 == (int)sVar5) {
LAB_00109ce8:
      iVar3 = get_log_level();
      if (iVar3 < 2) {
        uVar9 = 1;
      }
      else {
        local_440 = time((time_t *)0x0);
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
        ptVar4 = localtime(&local_440);
        strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stdout,"[%s]: [I][%s  ] : AP-CMD:---->> %s%s",local_428,"goc Api",pcVar8,"\n");
        uVar9 = 1;
      }
      goto LAB_00109d68;
    }
    iVar3 = get_log_level();
    if (0 < iVar3) {
      local_440 = time((time_t *)0x0);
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
      ptVar4 = localtime(&local_440);
      strftime(local_428,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      pFVar1 = _stderr;
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      fprintf(pFVar1,"[%s]: [E][%s  ] : @ write error %s%s",local_428,"goc Api",pcVar8,"\n");
      uVar9 = 0;
      goto LAB_00109d68;
    }
  }
  uVar9 = 0;
LAB_00109d68:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}

