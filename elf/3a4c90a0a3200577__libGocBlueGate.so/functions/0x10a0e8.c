// 功能：功能未能确认；可见对 socket、time 的调用。
// rea decompile_all
// name: creat_local_socket
// address: 0x10a0e8
// body: available
// range: 0x10a0e8-0x10a4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a4c4 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void creat_local_socket(char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  tm *ptVar7;
  char *pcVar8;
  int local_ac;
  pthread_t local_a8;
  time_t local_a0;
  undefined8 local_98;
  char acStack_96 [6];
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined2 local_2c;
  char local_28 [32];
  long local_8;
  
  local_ac = -1;
  iVar2 = -1;
  local_8 = ___stack_chk_guard;
  local_a8 = 0xffffffffffffffff;
  local_ac = socket(1,1,0);
  if (local_ac < 0) {
    iVar4 = get_log_level();
    if (1 < iVar4) {
      local_a0 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar7 = localtime(&local_a0);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
      pFVar1 = _stdout;
      piVar5 = __errno_location();
      pcVar8 = strerror(*piVar5);
      fprintf(pFVar1,"[%s]: [I][%s  ] : Failed to open socket \'%s\': %s\n%s",local_28,"goc Api",
              param_1,pcVar8,"");
    }
  }
  else {
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_98 = 1;
    snprintf(acStack_96,0x6c,"%s/%s","/userdata/goc",param_1);
    iVar2 = unlink(acStack_96);
    if (iVar2 != 0) {
      piVar5 = __errno_location();
      if (*piVar5 != 2) {
        iVar2 = get_log_level();
        if (1 < iVar2) {
          local_a0 = time((time_t *)0x0);
          local_28[0] = '\0';
          local_28[1] = '\0';
          local_28[2] = '\0';
          local_28[3] = '\0';
          local_28[4] = '\0';
          local_28[5] = '\0';
          local_28[6] = '\0';
          local_28[7] = '\0';
          local_28[8] = '\0';
          local_28[9] = '\0';
          local_28[10] = '\0';
          local_28[0xb] = '\0';
          local_28[0xc] = '\0';
          local_28[0xd] = '\0';
          local_28[0xe] = '\0';
          local_28[0xf] = '\0';
          local_28[0x10] = '\0';
          local_28[0x11] = '\0';
          local_28[0x12] = '\0';
          local_28[0x13] = '\0';
          local_28[0x14] = '\0';
          local_28[0x15] = '\0';
          local_28[0x16] = '\0';
          local_28[0x17] = '\0';
          local_28[0x18] = '\0';
          local_28[0x19] = '\0';
          local_28[0x1a] = '\0';
          local_28[0x1b] = '\0';
          local_28[0x1c] = '\0';
          local_28[0x1d] = '\0';
          local_28[0x1e] = '\0';
          local_28[0x1f] = '\0';
          ptVar7 = localtime(&local_a0);
          strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
          pFVar1 = _stdout;
          pcVar8 = strerror(*piVar5);
          fprintf(pFVar1,"[%s]: [I][%s  ] : Failed to unlink old socket \'%s\': %s\n%s",local_28,
                  "goc Api",param_1,pcVar8,"");
        }
        iVar2 = -1;
        close(local_ac);
        goto LAB_0010a2e8;
      }
    }
    iVar2 = pthread_create(&local_a8,(pthread_attr_t *)0x0,ipc_sdk_socket_connector,&local_ac);
    if (iVar2 == 0) {
      uVar6 = get_log_level();
      if (1 < (int)uVar6) {
        local_a0 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar7 = localtime(&local_a0);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
        uVar3 = fprintf(_stdout,
                        "[%s]: [I][%s  ] : success to create socket connector thread, fd : %d\n%s",
                        local_28,"goc Api",local_ac,"");
        uVar6 = (ulong)uVar3;
      }
    }
    else {
      uVar6 = get_log_level();
      if (1 < (int)uVar6) {
        local_a0 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar7 = localtime(&local_a0);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
        uVar3 = fprintf(_stdout,"[%s]: [I][%s  ] : %s create socket connector thread error%s",
                        local_28,"goc Api","creat_local_socket","\n");
        uVar6 = (ulong)uVar3;
      }
    }
    iVar2 = get_log_level(uVar6);
    if (1 < iVar2) {
      local_a0 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar7 = localtime(&local_a0);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
      fprintf(_stdout,"[%s]: [I][%s  ] : Created socket \'%s\' with mode \'%o\'\n%s",local_28,
              "goc Api",acStack_96,0x1b6,"");
    }
    iVar2 = local_ac;
  }
LAB_0010a2e8:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

