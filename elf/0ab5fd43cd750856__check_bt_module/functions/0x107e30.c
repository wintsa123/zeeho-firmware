// 功能：功能未能确认；可见对 open、time 的调用。
// rea decompile_all
// name: FUN_00107e30
// address: 0x107e30
// body: available
// range: 0x107e30-0x108267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108264 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107e30(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  speed_t param2;
  tm *ptVar4;
  time_t local_70;
  termios local_68;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_001025f0(&__stack_chk_guard,0);
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    FUN_00107c98();
    iVar2 = open(param_1,0x102);
  }
  else {
    local_70 = time((time_t *)0x0);
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    ptVar4 = localtime(&local_70);
    strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
    iVar2 = fprintf(_stdout,"[%s]: %s mod tranport bandrate:%d\n%s",(char *)&local_28,"goc",param_2,
                    "");
    FUN_00107c98(iVar2);
    iVar2 = open(param_1,0x102);
  }
  if (iVar2 == -1) {
    cVar1 = FUN_001025f0();
    if ((cVar1 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
      iVar2 = -1;
    }
    else {
      local_70 = time((time_t *)0x0);
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      ptVar4 = localtime(&local_70);
      strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stderr,"[%s]: %s open serial err%s",(char *)&local_28,"goc","\n");
    }
  }
  else {
    iVar3 = fcntl(iVar2,4,0);
    if (iVar3 == 0) {
      param2 = FUN_001077cc(param_2);
      if (param2 == 0) {
        fprintf(_stderr,"driver_UartDrvStart: unsupported baud rate: %d\n",param_2);
        iVar2 = -3;
      }
      else {
        fprintf(_stderr,
                "uartDeviceConfigure speed:0x%x,instParity:0x%x,instFlowControl:0x%x,instStopBits:0x%x\n"
                ,param2,0,0,1);
        iVar3 = tcgetattr(iVar2,&local_68);
        if (iVar3 == 0) {
          iVar3 = cfsetispeed(&local_68,param2);
          if ((iVar3 == 0) && (iVar3 = cfsetospeed(&local_68,param2), iVar3 == 0)) {
            local_68.c_lflag = local_68.c_lflag & 0xffff7ff4;
            local_68.c_oflag = local_68.c_oflag & 0xfffffffe;
            local_68.c_cflag = local_68.c_cflag & 0x7ffffe8f | 0x8b0;
            local_68.c_iflag = local_68.c_iflag & 0xfffffacd;
            local_68.c_cc[6] = '\x01';
            local_68.c_cc[5] = '\0';
            iVar3 = tcsetattr(iVar2,0,&local_68);
            if (iVar3 == 0) {
              tcflush(iVar2,2);
              DAT_0011e731 = 1;
              goto LAB_00108198;
            }
            cVar1 = FUN_001025f0();
            if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
              local_70 = time((time_t *)0x0);
              local_28 = 0;
              uStack_20 = 0;
              local_18 = 0;
              uStack_10 = 0;
              ptVar4 = localtime(&local_70);
              strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
              fprintf(_stderr,"[%s]: %s uartDeviceConfigure: tcsetattr failed%s",(char *)&local_28,
                      "goc","\n");
            }
          }
          else {
            fwrite("uartDeviceConfigure: set baud rate failed",1,0x29,_stderr);
          }
        }
        else {
          fwrite("uartDeviceConfigure: tcgetattr failed",1,0x25,_stderr);
        }
        fwrite("uartDeviceConfigure: device configuration failed\n",1,0x31,_stderr);
        iVar2 = -4;
      }
    }
    else {
      cVar1 = FUN_001025f0();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_70 = time((time_t *)0x0);
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_10 = 0;
        ptVar4 = localtime(&local_70);
        strftime((char *)&local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stderr,"[%s]: %s driver_UartDrvStart: fcntl failed%s",(char *)&local_28,"goc","\n")
        ;
      }
      iVar2 = -2;
    }
  }
LAB_00108198:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

