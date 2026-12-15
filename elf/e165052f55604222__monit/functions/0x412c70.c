// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: parse
// address: 0x412c70
// body: available
// range: 0x412c70-0x4132a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412ca8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x412d60 to 0x40ae30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4131a8 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool parse(char *param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 *puVar7;
  long lVar8;
  uint __line;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  char acStack_100 [256];
  
  if (param_1 == (char *)0x0) {
    pcVar5 = "AssertException: controlfile at %s:%d\naborting..\n";
    uVar9 = 0xb7c;
    goto LAB_00412ca4;
  }
  servicelist = 0;
  DAT_004a23e8 = 0;
  DAT_004a2668 = 0;
  yyin = fopen64(param_1,"r");
  if (yyin == (FILE *)0x0) {
    piVar6 = __errno_location();
    pcVar5 = strerror(*piVar6);
    LogError("Cannot open the control file \'%s\' -- %s\n",param_1,pcVar5);
    return false;
  }
  currentfile = Str_dup(param_1);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5e88);
  if (iVar4 != 0) {
    __line = 0xb8a;
    goto LAB_00412d54;
  }
  time((time_t *)&DAT_004a5d88);
  argyytext = 0;
  buffer_stack_ptr = 0;
  lineno = 1;
  arglineno = 1;
  argcurrentfile = 0;
  _DAT_004a5d0c = 0x20000000100;
  _DAT_004a5d14 = 0x20000100000;
  DAT_004a5e20 = 0;
  _DAT_004a5d1c = 0x493e000001388;
  DAT_004a5d24 = 30000;
  DAT_004a5d28 = 30000;
  DAT_004a5d2c = 30000;
  DAT_004a5db0 = 0x20;
  DAT_004a5e60 = 0;
  DAT_004a5c95 = 0;
  _DAT_004a5db8 = 0;
  DAT_004a5dc0 = 0;
  _DAT_004a5dc8 = 0;
  DAT_004a5dd0 = 0;
  DAT_004a5dd8 = 0;
  DAT_004a5de0 = 0;
  DAT_004a5de8 = 0;
  DAT_004a5df0 = 0;
  DAT_004a5df8 = 0;
  DAT_004a5e00 = 0;
  _DAT_004a5e08 = 0;
  _DAT_004a5e10 = 0;
  DAT_004a5e18 = 0;
  DAT_004a5da0 = 0;
  DAT_004a5da8 = 0;
  _DAT_004a5d7c = 0x7530ffffffff;
  DAT_004a5e48 = 0;
  DAT_004a5e50 = 0;
  DAT_004a5e58 = 0;
  DAT_004a5e68 = 0;
  DAT_004a5e70 = 0;
  DAT_004a5e78 = 0;
  DAT_004a5e80 = 0;
  DAT_004a28a8 = 0;
  DAT_004a5d90 = 0;
  DAT_004a5d98 = 0;
  DAT_004a5c92 = DAT_004a5c92 | 0x240;
  DAT_004a2680 = 0;
  DAT_004a2670 = 0;
  DAT_004a2678 = 0;
  DAT_004a2688 = 0;
  DAT_004a2690 = 0;
  DAT_004a2691 = 4;
  DAT_004a2694 = 0;
  DAT_004a2698 = 0;
  DAT_004a26d1 = 0;
  DAT_004a26d2 = 4;
  DAT_004a26d8 = 0;
  DAT_004a26e0 = 0;
  FUN_0040beac();
  FUN_0040bde8();
  DAT_004a26f0 = 0;
  DAT_004a2700 = 0;
  DAT_004a2708 = 0;
  DAT_004a2710 = 0;
  DAT_004a2718 = 0;
  DAT_004a2720 = 0;
  DAT_004a2728 = 0;
  DAT_004a2730 = 0;
  DAT_004a2738 = 0;
  DAT_004a2740 = 0;
  DAT_004a2748 = 0;
  DAT_004a2750 = 0;
  DAT_004a2758 = 0;
  _DAT_004a26f8 = 0x19;
  FUN_0040be78();
  FUN_0040becc();
  DAT_004a27a8 = 0;
  DAT_004a27ac = 0;
  DAT_004a27b0 = 0;
  FUN_0040bb48();
  DAT_004a2650 = 0;
  _DAT_004a1638 = 0x100000001;
  _DAT_004a1640 = 0x100000001;
  _DAT_004a1648 = 0x100000001;
  DAT_004a26a8 = 0;
  DAT_004a26a9 = 4;
  DAT_004a26b0 = 0xffffffffffffffff;
  DAT_004a26b8 = 0xbf800000;
  DAT_004a26c0 = 0;
  DAT_004a2768 = 0;
  DAT_004a2769 = 4;
  DAT_004a2770 = 0;
  DAT_004a2778 = 0;
  DAT_004a27f0 = 4;
  DAT_004a2800 = 0;
  DAT_004a2808 = 0;
  DAT_004a2880 = 0;
  DAT_004a2890 = 4;
  DAT_004a2894 = 0;
  DAT_004a2898 = 0;
  FUN_0040bb2c();
  FUN_0040bb04();
  _DAT_004a2790 = 0;
  DAT_004a2798 = 0;
  yyparse();
  fclose(yyin);
  if (DAT_004a2660 == 0) {
    if (DAT_004a23e8 != 0) {
      FUN_0040c3e8();
    }
    if ((DAT_004a5d70 == 0) && (((DAT_004a5c92 >> 2 & 1) != 0 || ((DAT_004a5c92 >> 1 & 1) != 0)))) {
      LogError(
              "Poll time is invalid or not defined. Please define poll time in the control file\nas a number (> 0)  or use the -d option when starting monit\n"
              );
      DAT_004a2660 = DAT_004a2660 + 1;
    }
    if (DAT_004a5ca0 != 0) {
      DAT_004a5c92 = DAT_004a5c92 | 8;
    }
    if (DAT_004a5da0 == 0) {
      iVar4 = gethostname(acStack_100,0x100);
      if (iVar4 != 0) {
        LogError("Cannot get system hostname -- please add \'check system <name>\'\n");
        DAT_004a2660 = DAT_004a2660 + 1;
      }
      cVar3 = Util_existService(acStack_100);
      if (cVar3 != '\0') {
        LogError("\'check system\' not defined in control file, failed to add automatic configuration (service name %s is used already) -- please add \'check system <name>\' manually\n"
                 ,acStack_100);
        DAT_004a2660 = DAT_004a2660 + 1;
      }
      uVar9 = Str_dup(acStack_100);
      DAT_004a5da0 = FUN_0040d164(5,uVar9,0,check_system);
      FUN_0040c3e8();
    }
    FUN_0040bbe4(DAT_004a5da0 + 0x170,6,0);
    FUN_0040bbe4(DAT_004a5da0 + 0x178,3,0);
    if (DAT_004a5e58 != 0) {
      if ((DAT_004a5db0 & 1) == 0) {
        if ((DAT_004a5db0 >> 1 & 1) == 0) {
          pcVar5 = "M/Monit enabled but no httpd allowed -- please add \'set httpd\' statement\n";
        }
        else {
          pcVar5 = 
          "M/Monit enabled but Monit httpd is using unix socket -- please change \'set httpd\' statement to use TCP port in order to be able to manage services on Monit\n"
          ;
        }
LAB_004130cc:
        LogWarning(pcVar5);
      }
      else if ((DAT_004a5c92 >> 9 & 1) != 0) {
        for (lVar10 = DAT_004a5e20; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x20)) {
          if (*(short *)(lVar10 + 0x18) == 1) {
            DAT_004a5e60 = lVar10;
            break;
          }
        }
        if (DAT_004a5e60 == 0) {
          pcVar5 = 
          "M/Monit registration with credentials enabled, but no suitable credentials found in monit configuration file -- please add \'allow user:password\' option to \'set httpd\' statement\n"
          ;
          goto LAB_004130cc;
        }
      }
    }
    puVar11 = (undefined8 *)0x0;
    plVar12 = &DAT_004a28a8;
    DAT_004a28a8 = 0;
    do {
      bVar2 = 0;
      bVar1 = true;
      for (lVar10 = servicelist; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x1f0)) {
        if (*(char *)(lVar10 + 0x10) == '\0') {
          puVar13 = *(undefined8 **)(lVar10 + 0x58);
          puVar11 = (undefined8 *)0x0;
          while (puVar13 != (undefined8 *)0x0) {
            puVar7 = (undefined8 *)Util_getService(*puVar13);
            if (puVar7 == (undefined8 *)0x0) {
              uVar9 = *puVar13;
              pcVar5 = "Depend service \'%s\' is not defined in the control file\n";
              goto LAB_004131a0;
            }
            puVar13 = (undefined8 *)puVar13[1];
            if (*(char *)(puVar7 + 2) == '\0') {
              puVar11 = puVar7;
            }
          }
          bVar1 = false;
          if (puVar11 == (undefined8 *)0x0) {
            *(undefined1 *)(lVar10 + 0x10) = 1;
            bVar2 = 1;
            *plVar12 = lVar10;
            plVar12 = (long *)(lVar10 + 0x200);
          }
        }
      }
    } while ((bool)(bVar2 & (bVar1 ^ 1U)));
    if (!bVar1) {
      if (puVar11 != (undefined8 *)0x0) {
        pcVar5 = "Found a depend loop in the control file involving the service \'%s\'\n";
        uVar9 = *puVar11;
LAB_004131a0:
        LogError(pcVar5,uVar9);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pcVar5 = "AssertException: depends_on at %s:%d\naborting..\n";
      uVar9 = 0x12e1;
LAB_00412ca4:
      LogCritical(pcVar5,"src/p.y",uVar9);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (DAT_004a28a8 == 0) {
      pcVar5 = "AssertException: depend_list at %s:%d\naborting..\n";
      uVar9 = 0x12e6;
      goto LAB_00412ca4;
    }
    servicelist = DAT_004a28a8;
    lVar10 = DAT_004a28a8;
    do {
      lVar8 = *(long *)(lVar10 + 0x200);
      *(long *)(lVar10 + 0x1f0) = lVar8;
      lVar10 = lVar8;
    } while (lVar8 != 0);
    Processor_setHttpPostLimit();
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5e88);
  if (iVar4 == 0) {
    Mem_free(currentfile,"parse","src/p.y",0xb93);
    currentfile = 0;
    if (argyytext != 0) {
      Mem_free(argyytext,"parse","src/p.y",0xb96);
      argyytext = 0;
    }
    cVar3 = file_checkStat(param_1,"control file",0x1c0);
    return cVar3 != '\0' && DAT_004a2660 == 0;
  }
  __line = 0xb91;
LAB_00412d54:
                    /* WARNING: Subroutine does not return */
  __assert_fail("_yystatus==0","src/p.y",__line,"parse");
}

