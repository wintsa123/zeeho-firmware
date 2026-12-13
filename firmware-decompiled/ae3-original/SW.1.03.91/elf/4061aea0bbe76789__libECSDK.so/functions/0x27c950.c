// 功能：功能未能确认；可见对 __assert_fail、socket 的调用。
// rea decompile_all
// name: FUN_0027c950
// address: 0x27c950
// body: available
// range: 0x27c950-0x27cda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27cc48 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27cd44 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27cd70 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27cd9c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0027c950(short *param_1,short param_2,int *param_3)

{
  char *__s;
  int __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  sockaddr local_10;
  
  if (param_1 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfAddr != NULL","src/mDNSPosix/mDNSPosix.c",0x269,"SetupSocket");
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sktPtr != NULL","src/mDNSPosix/mDNSPosix.c",0x26a,"SetupSocket");
  }
  if (*param_3 != -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*sktPtr == -1","src/mDNSPosix/mDNSPosix.c",0x26b,"SetupSocket");
  }
  if (*param_1 != 2) {
    return 0x16;
  }
  __fd = socket(2,2,0x11);
  *param_3 = __fd;
  if (__fd < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    __s = "socket AF_INET6";
    if (*param_1 == 2) {
      __s = "socket AF_INET";
    }
    perror(__s);
    if (iVar2 == 0) {
      __fd = *param_3;
      goto joined_r0x0027ca48;
    }
    __fd = *param_3;
    if (*param_1 != 2) goto LAB_0027ca8c;
LAB_0027ca88:
    if (iVar2 != 0) goto LAB_0027ca8c;
  }
  else {
joined_r0x0027ca48:
    if (param_2 != 0) {
      iVar2 = setsockopt(__fd,1,2,&DAT_004029f4,4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("setsockopt - SO_REUSExxxx");
      }
      __fd = *param_3;
      if (*param_1 == 2) {
        if (iVar2 != 0) goto LAB_0027ca8c;
        goto LAB_0027cac4;
      }
      goto LAB_0027ca88;
    }
    if (*param_1 == 2) {
LAB_0027cac4:
      iVar2 = setsockopt(__fd,0,8,&DAT_004029f4,4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("setsockopt - IP_PKTINFO");
      }
      __fd = *param_3;
      if (iVar2 != 0) goto LAB_0027ca8c;
      setsockopt(__fd,0,0xc,&DAT_004029f4,4);
      if (param_2 == 0) {
        __fd = *param_3;
      }
      else {
        uStack_14 = *(undefined4 *)(param_1 + 2);
        local_18 = 0xfb0000e0;
        iVar2 = setsockopt(*param_3,0,0x23,&local_18,8);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          perror("setsockopt - IP_ADD_MEMBERSHIP");
        }
        __fd = *param_3;
        if (iVar2 != 0) goto LAB_0027ca8c;
        iVar2 = setsockopt(__fd,0,0x20,param_1 + 2,4);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          perror("setsockopt - IP_MULTICAST_IF");
        }
        __fd = *param_3;
        if (iVar2 != 0) goto LAB_0027ca8c;
      }
      iVar2 = setsockopt(__fd,0,2,&DAT_004029f8,4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("setsockopt - IP_TTL");
      }
      __fd = *param_3;
      if (iVar2 != 0) goto LAB_0027ca8c;
      iVar2 = setsockopt(__fd,0,0x21,&DAT_004029fc,1);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        if (iVar2 == 0x16) {
          iVar2 = setsockopt(*param_3,0,0x21,&DAT_004029f8,4);
          if (-1 < iVar2) goto LAB_0027cbb0;
          iVar2 = *piVar3;
        }
        perror("setsockopt - IP_MULTICAST_TTL");
      }
LAB_0027cbb0:
      __fd = *param_3;
      if (iVar2 != 0) goto LAB_0027ca8c;
      local_10.sa_family = 2;
      local_10.sa_data[2] = '\0';
      local_10.sa_data[3] = '\0';
      local_10.sa_data[4] = '\0';
      local_10.sa_data[5] = '\0';
      local_10.sa_data._0_2_ = param_2;
      iVar2 = bind(__fd,&local_10,0x10);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("bind");
        fflush(_stderr);
      }
      __fd = *param_3;
      goto LAB_0027ca88;
    }
  }
  uVar1 = fcntl(__fd,3,0);
  if (((int)uVar1 < 0) || (iVar2 = fcntl(*param_3,4,(ulong)(uVar1 | 0x800)), iVar2 < 0)) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
  }
  __fd = *param_3;
  if (iVar2 == 0) {
    if (__fd == -1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(err == 0) == (*sktPtr != -1)","src/mDNSPosix/mDNSPosix.c",0x336,"SetupSocket")
      ;
    }
    return 0;
  }
LAB_0027ca8c:
  if (__fd == -1) {
    return iVar2;
  }
  close(__fd);
  *param_3 = -1;
  return iVar2;
}

