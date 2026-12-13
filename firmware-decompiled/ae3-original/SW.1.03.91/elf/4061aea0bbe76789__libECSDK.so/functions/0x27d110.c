// 功能：功能未能确认；可见对 __assert_fail、__strdup 的调用。
// rea decompile_all
// name: FUN_0027d110
// address: 0x27d110
// body: available
// range: 0x27d110-0x27d427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d360 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d384 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d3b8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d3dc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d400 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d424 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0027d110(long param_1,short *param_2,long param_3,char *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  char *__s2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x342,"SetupOneInterface");
  }
  if (param_2 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfAddr != NULL","src/mDNSPosix/mDNSPosix.c",0x343,"SetupOneInterface");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfMask != NULL","src/mDNSPosix/mDNSPosix.c",0x345,"SetupOneInterface");
  }
  pvVar3 = malloc(0x1938);
  if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/mDNSPosix/mDNSPosix.c",0x349,"SetupOneInterface");
  }
  lVar4 = __strdup(param_4);
  *(long *)((long)pvVar3 + 0x1920) = lVar4;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/mDNSPosix/mDNSPosix.c",0x34f,"SetupOneInterface");
  }
  lVar4 = (long)pvVar3 + 0x18a8;
  FUN_0027cda8(param_2,lVar4,(long)pvVar3 + 0x18ac,0);
  FUN_0027cda8(param_3,(long)pvVar3 + 0x18bc,(long)pvVar3 + 0x18c0,0);
  strncpy((char *)((long)pvVar3 + 0x18d6),param_4,0x40);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)((long)pvVar3 + 0x1915) = 0;
  *(char *)((long)pvVar3 + 0x1916) = (char)uVar1;
  *(undefined1 *)((long)pvVar3 + 0x1917) = 1;
  __s2 = *(char **)((long)pvVar3 + 0x1920);
  if (__s2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intf->intfName != NULL","src/mDNSPosix/mDNSPosix.c",0x35f,"SetupOneInterface");
  }
  plVar5 = *(long **)(param_1 + 0x3048);
  *(undefined4 *)((long)pvVar3 + 0x1930) = param_5;
  *(undefined4 *)((long)pvVar3 + 0x1934) = 0xffffffff;
  do {
    if (plVar5 == (long *)0x0) {
      *(void **)((long)pvVar3 + 0x18a0) = pvVar3;
      plVar5 = pvVar3;
LAB_0027d2d4:
      if ((*param_2 != 2) ||
         (iVar2 = FUN_0027c950(param_2,0xe914,(long)plVar5 + 0x1934), iVar2 == 0)) {
LAB_0027d240:
        iVar2 = mDNS_RegisterInterface(param_1,pvVar3,0);
        if (iVar2 == 0) {
          DAT_0053cff8 = DAT_0053cff8 + 1;
          debugf_("SetupOneInterface: %s %#a Registered",*(undefined8 *)((long)pvVar3 + 0x1920),
                  lVar4);
          if (0 < gMDNSPlatformPosixVerboseLevel) {
            fprintf(_stderr,"Registered interface %s\n",*(char **)((long)pvVar3 + 0x1920));
          }
          return 0;
        }
      }
      debugf_("SetupOneInterface: %s %#a failed to register %d",param_4,lVar4,iVar2);
      FUN_0027d0a8(pvVar3);
      return iVar2;
    }
    iVar2 = strcmp((char *)plVar5[0x324],__s2);
    if (iVar2 == 0) {
      *(long **)((long)pvVar3 + 0x18a0) = plVar5;
      if ((pvVar3 == plVar5) ||
         (debugf_("SetupOneInterface: %s %#a is an alias of %#a",param_4,lVar4,plVar5 + 0x315),
         *(int *)((long)plVar5 + 0x1934) == -1)) goto LAB_0027d2d4;
      goto LAB_0027d240;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

