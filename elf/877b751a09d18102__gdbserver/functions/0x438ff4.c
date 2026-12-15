// 功能：功能未能确认；可见对 __errno_location、strcmp 的调用。
// rea decompile_all
// name: FUN_00438ff4
// address: 0x438ff4
// body: available
// range: 0x438ff4-0x439e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4390cc to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x439108 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43929c to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43936c to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4393ec to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4395a8 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4397ac to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x439858 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x439980 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00438ff4(int param_1,long param_2)

{
  FILE *__stream;
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  char *__s;
  ulong uVar6;
  code *pcVar7;
  undefined4 unaff_w21;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  long local_150;
  int local_144;
  string asStack_140 [32];
  undefined1 auStack_120 [8];
  int local_118;
  int local_114;
  char *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [120];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 local_68 [3];
  int local_4c;
  long *local_48;
  char *local_40;
  undefined8 *local_38;
  int local_2c;
  char *local_28;
  char local_1d;
  int local_1c;
  long *local_18;
  char *local_10;
  int local_8;
  int local_4;
  
  local_10 = (char *)0x0;
  local_18 = (long *)(param_2 + 8);
  local_114 = 0;
  local_118 = 0;
  local_1d = '\0';
  local_150 = param_2;
  local_144 = param_1;
  DAT_004d0738 = FUN_0047855c(0,0);
  local_38 = (undefined8 *)FUN_00430988();
  if (DAT_004d0738 == 0) {
    piVar4 = __errno_location();
    uVar5 = FUN_00478250(*piVar4);
    FUN_0040d4f4("Could not find current working directory: %s",uVar5);
  }
LAB_0043907c:
  if ((*local_18 == 0) || (*(char *)*local_18 != '-')) goto LAB_004397c4;
  iVar3 = strcmp((char *)*local_18,"--version");
  if (iVar3 == 0) {
    FUN_00438b98();
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar3 = strcmp((char *)*local_18,"--help");
  if (iVar3 == 0) {
    FUN_00438bd0(stdout);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar3 = strcmp((char *)*local_18,"--attach");
  if (iVar3 == 0) {
    local_118 = 1;
LAB_004397b0:
    local_18 = local_18 + 1;
    goto LAB_0043907c;
  }
  iVar3 = strcmp((char *)*local_18,"--multi");
  if (iVar3 == 0) {
    local_114 = 1;
    goto LAB_004397b0;
  }
  iVar3 = strcmp((char *)*local_18,"--wrapper");
  if (iVar3 == 0) {
    local_48 = local_18 + 1;
    local_18 = local_48;
    while ((*local_18 != 0 && (iVar3 = strcmp((char *)*local_18,"--"), iVar3 != 0))) {
      std::__cxx11::string::operator+=((string *)&DAT_004d0810,(char *)*local_18);
      std::__cxx11::string::operator+=((string *)&DAT_004d0810,' ');
      local_18 = local_18 + 1;
    }
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      local_f8 = std::__cxx11::string::end();
      local_100 = FUN_0040d218(&local_f8,1);
      FUN_0040d258(&local_108,&local_100);
      std::__cxx11::string::erase(&DAT_004d0810,local_108);
    }
    if ((local_18 == local_48) || (*local_18 == 0)) {
      FUN_00438bd0(stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    *local_18 = 0;
    goto LAB_004397b0;
  }
  iVar3 = strcmp((char *)*local_18,"--debug");
  if (iVar3 == 0) {
    DAT_004ce358 = 1;
    goto LAB_004397b0;
  }
  iVar3 = FUN_0042ffec(*local_18,"--debug-format=");
  if (iVar3 != 0) {
    FUN_00432ffc(asStack_140,*local_18 + 0xf,0);
    cVar1 = std::__cxx11::string::empty();
    __stream = stderr;
    if (cVar1 != '\x01') {
      __s = (char *)std::__cxx11::string::c_str();
                    /* try { // try from 00439364 to 00439367 has its CatchHandler @ 00439e34 */
      fputs(__s,__stream);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    std::__cxx11::string::~string(asStack_140);
    goto LAB_004397b0;
  }
  iVar3 = strcmp((char *)*local_18,"--remote-debug");
  if (iVar3 == 0) {
    DAT_004ce710 = 1;
    goto LAB_004397b0;
  }
  iVar3 = strcmp((char *)*local_18,"--disable-packet");
  if (iVar3 == 0) {
    FUN_00438c44(stdout);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar3 = FUN_0042ffec(*local_18,"--disable-packet=");
  if (iVar3 != 0) {
    *local_18 = *local_18 + 0x11;
    local_40 = (char *)*local_18;
    local_28 = strtok(local_40,",");
    while (local_28 != (char *)0x0) {
      iVar3 = strcmp("vCont",local_28);
      if (iVar3 == 0) {
        DAT_004d0758 = 1;
      }
      else {
        iVar3 = strcmp("Tthread",local_28);
        if (iVar3 == 0) {
          DAT_004d075c = 1;
        }
        else {
          iVar3 = strcmp("qC",local_28);
          if (iVar3 == 0) {
            DAT_004d0760 = 1;
          }
          else {
            iVar3 = strcmp("qfThreadInfo",local_28);
            if (iVar3 == 0) {
              DAT_004d0764 = 1;
            }
            else {
              iVar3 = strcmp("threads",local_28);
              if (iVar3 != 0) {
                fprintf(stderr,"Don\'t know how to disable \"%s\".\n\n",local_28);
                FUN_00438c44(stderr);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              DAT_004d0758 = 1;
              DAT_004d075c = 1;
              DAT_004d0760 = 1;
              DAT_004d0764 = 1;
            }
          }
        }
      }
      local_28 = strtok((char *)0x0,",");
    }
    goto LAB_004397b0;
  }
  iVar3 = strcmp((char *)*local_18,"-");
  if (iVar3 != 0) {
    iVar3 = strcmp((char *)*local_18,"--disable-randomization");
    if (iVar3 == 0) {
      *(undefined4 *)(local_38 + 10) = 1;
    }
    else {
      iVar3 = strcmp((char *)*local_18,"--no-disable-randomization");
      if (iVar3 == 0) {
        *(undefined4 *)(local_38 + 10) = 0;
      }
      else {
        iVar3 = strcmp((char *)*local_18,"--startup-with-shell");
        if (iVar3 == 0) {
          DAT_004ca920 = 1;
        }
        else {
          iVar3 = strcmp((char *)*local_18,"--no-startup-with-shell");
          if (iVar3 == 0) {
            DAT_004ca920 = 0;
          }
          else {
            iVar3 = strcmp((char *)*local_18,"--once");
            if (iVar3 == 0) {
              DAT_004d0744 = 1;
            }
            else {
              iVar3 = strcmp((char *)*local_18,"--selftest");
              if (iVar3 == 0) {
                local_1d = '\x01';
              }
              else {
                iVar3 = FUN_0042ffec(*local_18,"--selftest=");
                if (iVar3 == 0) {
                  fprintf(stderr,"Unknown argument: %s\n",(char *)*local_18);
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                local_1d = '\x01';
              }
            }
          }
        }
      }
    }
    goto LAB_004397b0;
  }
  local_10 = "stdio";
  local_18 = local_18 + 1;
LAB_004397c4:
  if (local_10 == (char *)0x0) {
    local_10 = (char *)*local_18;
    local_18 = local_18 + 1;
  }
  if (((local_10 == (char *)0x0) || (((local_118 == 0 && (local_114 == 0)) && (*local_18 == 0)))) &&
     (local_1d != '\x01')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    FUN_00438bd0(stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  FUN_00411a38();
  FUN_00418d84(0);
  if (local_10 != (char *)0x0) {
    FUN_0042cdf0(local_10);
  }
  local_4 = 0;
  local_8 = 0;
  if ((*local_18 != 0) && (iVar3 = strcmp((char *)*local_18,"--attach"), iVar3 == 0)) {
    local_118 = 1;
    local_18 = local_18 + 1;
  }
  if (local_118 == 0) {
LAB_0043994c:
    bVar2 = false;
  }
  else {
    if ((*local_18 != 0) && (*(char *)*local_18 != '\0')) {
      uVar6 = strtoul((char *)*local_18,&local_110,0);
      local_8 = (int)uVar6;
      if ((local_8 != 0) && ((*local_110 == '\0' && (local_18[1] == 0)))) goto LAB_0043994c;
    }
    bVar2 = true;
  }
  if (bVar2) {
    local_4 = 1;
  }
  if (local_4 != 0) {
    FUN_00438bd0(stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  FUN_0040d79c(auStack_f0);
                    /* try { // try from 0043999c to 0043999f has its CatchHandler @ 00439e48 */
  FUN_0040d6d8(&DAT_004d0768,auStack_f0);
  FUN_0040e098(auStack_f0);
  FUN_0042dfe8();
  FUN_00469400();
  FUN_0040bfa0();
  FUN_004218e0();
  if ((DAT_004d0e18[0x2f] == 0) || (iVar3 = (*(code *)DAT_004d0e18[0x2f])(), iVar3 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_0044d374();
  }
  FUN_0042b514();
  DAT_004d0830 = FUN_0040c014(0x4800);
  if (local_1d != '\0') {
    puts("Selftests are not available in a non-development build.");
    FUN_0040be50(&DAT_00489500);
  }
  if ((local_8 == 0) && (*local_18 != 0)) {
    local_4c = local_144 - (int)((long)local_18 - local_150 >> 3);
    uVar5 = FUN_0044d5e8(*local_18);
    FUN_004153c4(auStack_78,uVar5);
                    /* try { // try from 00439aa8 to 00439aab has its CatchHandler @ 00439e5c */
    FUN_004301f4(&DAT_004d07f0,auStack_78);
    FUN_004093ec(auStack_78);
    for (local_2c = 1; local_2c < local_4c; local_2c = local_2c + 1) {
      local_70 = FUN_0044d5e8(local_18[local_2c]);
      FUN_0040e234(&DAT_004d07f8,&local_70);
    }
    local_68[0] = 0;
    FUN_0040e234(&DAT_004d07f8,local_68);
    pcVar7 = (code *)*DAT_004d0e18;
    uVar5 = FUN_004302b0(&DAT_004d07f0);
    (*pcVar7)(uVar5,&DAT_004d07f8);
  }
  else {
    if (local_8 != 0) {
      iVar3 = FUN_00430d38(local_8);
      if (iVar3 != -1) goto LAB_00439bc4;
      FUN_0040d4f4("Attaching not supported on this target");
    }
    *(undefined4 *)(local_38 + 0xa3) = 0;
    *(undefined4 *)(local_38 + 0xa4) = 0;
    uVar5 = DAT_004ca8d0;
    local_38[0xa7] = DAT_004ca8c8;
    local_38[0xa8] = uVar5;
    local_38[0xa9] = DAT_004ca8d8;
  }
LAB_00439bc4:
  FUN_0040b1f8(FUN_00438ef8,0);
  DAT_004ce378 = 0;
  if ((*(int *)(local_38 + 0xa3) == 0) || (*(int *)(local_38 + 0xa3) == 2)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  if ((local_1c == 0) && (local_114 == 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    FUN_0040d4f4("No program to debug");
  }
  do {
    *(undefined4 *)(local_38 + 0xab) = 0;
    *(undefined4 *)(local_38 + 6) = 0;
    *(undefined4 *)((long)local_38 + 0x34) = 0;
    *(undefined4 *)(local_38 + 7) = 0;
    *(undefined4 *)((long)local_38 + 0x3c) = 0;
    *(undefined4 *)(local_38 + 0xac) = 0xffffffff;
    uVar5 = DAT_004cb900;
    *local_38 = DAT_004cb8f8;
    local_38[1] = uVar5;
    local_38[2] = DAT_004cb908;
    *(undefined4 *)((long)local_38 + 0x44) = 0;
    *(undefined4 *)(local_38 + 9) = 0;
    *(undefined4 *)((long)local_38 + 0x4c) = 0;
    FUN_0042cfbc(local_10);
                    /* try { // try from 00439cc4 to 00439cc7 has its CatchHandler @ 00439e8c */
    FUN_004166a8(auStack_120);
                    /* try { // try from 00439cc8 to 00439e27 has its CatchHandler @ 00439e70 */
    FUN_00422944();
    if (DAT_004d07e8 != 0) {
      FUN_0040be50(&DAT_00489500);
    }
    if ((DAT_004d0744 == 0) && ((DAT_004d07e0 != 0 || (iVar3 = FUN_00430c68(), iVar3 != 0)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0040be50(&DAT_00489500);
    }
    fwrite("Remote side has terminated connection.  GDBserver will reopen the connection.\n",1,0x4e,
           stderr);
    local_170 = DAT_004ca8c8;
    uStack_168 = DAT_004ca8d0;
    local_160 = DAT_004ca8d8;
    FUN_00430ab4(&local_170);
    FUN_0043ba64(unaff_w21);
    if (DAT_004d0f64 != 0) {
      if (DAT_004d0f68 == 0) {
        fwrite("Disconnected tracing disabled; stopping trace run.\n",1,0x33,stderr);
        FUN_00446d0c();
      }
      else if ((DAT_004d0748 == 0) && (iVar3 = FUN_0043d87c(1), iVar3 != 0)) {
        DAT_004d0748 = 1;
      }
    }
    FUN_004166d0(auStack_120);
  } while( true );
}

