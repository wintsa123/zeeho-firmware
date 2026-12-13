// 功能：功能未能确认；可见对 get_hardware_name、strncmp 的调用。
// rea decompile_all
// name: main
// address: 0x4013d8
// body: available
// range: 0x4013d8-0x401eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401950 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401a04 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401b40 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401bb0 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401bf4 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401c40 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401e08 to 0x400b30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int main(int param_1,undefined8 *param_2)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  double dVar6;
  char acStack_28 [24];
  FILE *local_10;
  int local_8;
  int local_4;
  
  local_8 = get_hardware_name(acStack_28,0x14);
  if (local_8 < 0) {
    printf("get hardware name fail!, ret:%d\n",local_8);
  }
  else {
    iVar2 = strncmp(acStack_28,"sun9i",5);
    if (iVar2 == 0) {
      nhardware = 0;
      nodeCnt = 0xb;
      strncpy(path_prefix,"/sys/devices/platform/GTBUS_PMU",0x100);
      nodeInfo = &nodeInfo_sun9i;
      nodeUnit = &nodeUnit_sun9i;
    }
    else {
      iVar2 = strncmp(acStack_28,"sun8i",5);
      if (iVar2 == 0) {
        nhardware = 1;
        nodeCnt = 6;
        strncpy(path_prefix,"/sys/class/hwmon/mbus_pmu/device",0x100);
        nodeInfo = nodeInfo_sun8i;
        nodeUnit = nodeUnit_sun8i;
      }
      else {
        iVar2 = strncmp(acStack_28,"sun8iw11p1",10);
        if (iVar2 == 0) {
          nhardware = 1;
          nodeCnt = 7;
          strncpy(path_prefix,"/sys/class/hwmon/mbus_pmu/device",0x100);
          nodeInfo = nodeInfo_sun8ix;
          nodeUnit = nodeUnit_sun8ix;
        }
        else {
          iVar2 = strncmp(acStack_28,"sun8iw15p1",10);
          if (iVar2 == 0) {
            nhardware = 1;
            nodeCnt = 7;
            strncpy(path_prefix,"/sys/class/hwmon/hwmon0",0x100);
            nodeInfo = nodeInfo_sun8ix;
            nodeUnit = nodeUnit_sun8ix;
          }
          else {
            iVar2 = strncmp(acStack_28,"sun50i",6);
            if (iVar2 == 0) {
              nhardware = 2;
              nodeCnt = 7;
              iVar2 = strncmp(acStack_28,"sun50iw6",8);
              if (iVar2 == 0) {
                strncpy(path_prefix,"/sys/class/hwmon/hwmon0",0x100);
              }
              else {
                strncpy(path_prefix,"/sys/class/hwmon/hwmon1",0x100);
              }
              iVar2 = strncmp(acStack_28,"sun50iw9",8);
              if (iVar2 == 0) {
                nodeInfo = nodeInfo_sun50iw9;
                nodeCnt = 8;
              }
              else {
                iVar2 = strncmp(acStack_28,"sun50iw10",9);
                if (iVar2 == 0) {
                  nodeInfo = nodeInfo_sun50iw10;
                  nodeCnt = 10;
                  strncpy(path_prefix,"/sys/class/hwmon/hwmon0",0x100);
                }
                else {
                  iVar2 = strncmp(acStack_28,"sun50iw11",9);
                  if (iVar2 == 0) {
                    nodeInfo = nodeInfo_sun50iw11;
                    nodeCnt = 4;
                    strncpy(path_prefix,"/sys/class/hwmon/hwmon0",0x100);
                  }
                  else {
                    nodeInfo = nodeInfo_sun50i;
                  }
                }
              }
              nodeUnit = nodeUnit_sun50i;
            }
            else {
              fwrite("not supported platform, deal as sun8i platform!\n",1,0x30,stdout);
            }
          }
        }
      }
    }
    local_10 = fopen(path_prefix,"r");
    if (local_10 == (FILE *)0x0) {
      memset(path_prefix,0,0x100);
      strncpy(path_prefix,"/sys/class/hwmon/hwmon0",0x100);
    }
    else {
      fclose(local_10);
    }
    max = 0;
    total = 0;
    idx = 0;
    delay = 1.0;
    iter = -1;
    mUnit = 0;
    latency = 0;
    memset(&output_fn,0,0x100);
    output_fp = (FILE *)0x0;
    for (local_4 = 1; local_4 < param_1; local_4 = local_4 + 1) {
      iVar2 = strcmp((char *)param_2[local_4],"-n");
      if (iVar2 == 0) {
        if (param_1 <= local_4 + 1) {
          fwrite("Option -n expects an argument.\n",1,0x1f,stderr);
          usage(*param_2);
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        local_4 = local_4 + 1;
        iter = atoi((char *)param_2[local_4]);
      }
      else {
        iVar2 = strcmp((char *)param_2[local_4],"-d");
        if (iVar2 == 0) {
          if (param_1 <= local_4 + 1) {
            fwrite("Option -d expects an argument.\n",1,0x1f,stderr);
            usage(*param_2);
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
          local_4 = local_4 + 1;
          dVar6 = atof((char *)param_2[local_4]);
          delay = (float)dVar6;
        }
        else {
          iVar2 = strcmp((char *)param_2[local_4],"-m");
          if (iVar2 == 0) {
            mUnit = 1;
          }
          else {
            iVar2 = strcmp((char *)param_2[local_4],"-l");
            if (iVar2 == 0) {
              latency = 1;
            }
            else {
              iVar2 = strcmp((char *)param_2[local_4],"-o");
              if (iVar2 != 0) {
                iVar2 = strcmp((char *)param_2[local_4],"-v");
                if (iVar2 == 0) {
                  version();
                    /* WARNING: Subroutine does not return */
                  exit(0);
                }
                iVar2 = strcmp((char *)param_2[local_4],"-h");
                if (iVar2 == 0) {
                  usage(*param_2);
                    /* WARNING: Subroutine does not return */
                  exit(0);
                }
                fprintf(stderr,"Invalid argument \"%s\".\n",(char *)param_2[local_4]);
                usage(*param_2);
                    /* WARNING: Subroutine does not return */
                exit(-1);
              }
              if (param_1 <= local_4 + 1) {
                fwrite("Option -o expects an argument.\n",1,0x1f,stderr);
                usage(*param_2);
                    /* WARNING: Subroutine does not return */
                exit(-1);
              }
              local_4 = local_4 + 1;
              strncpy(&output_fn,(char *)param_2[local_4],0x100);
            }
          }
        }
      }
    }
    fputc(10,stdout);
    fprintf(stdout,"iter: %d\n",iter);
    fprintf(stdout,"dealy: %2.1f\n",(double)delay);
    if (mUnit == 0) {
      pcVar4 = *(char **)(nodeUnit + 8);
    }
    else {
      pcVar4 = *(char **)(nodeUnit + 0x20);
    }
    fprintf(stdout,"unit: %s\n",pcVar4);
    fprintf(stdout,"output: %s\n",&output_fn);
    fputc(10,stdout);
    if (output_fn != '\0') {
      output_fp = fopen(&output_fn,"w");
      param0 = stdout;
      if (output_fp == (FILE *)0x0) {
        piVar5 = __errno_location();
        pcVar4 = strerror(*piVar5);
        fprintf(param0,"Could not open file %s: %s\n",&output_fn,pcVar4);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      mtop_baner();
    }
    iVar2 = strncmp(acStack_28,"sun50iw10",9);
    if (iVar2 == 0) {
      set_nsi_pmu_timer(delay);
      init_sigcation();
      set_timer(delay);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    mtop_read();
    mtop_post();
    while ((iter == -1 || (iVar2 = iter + -1, bVar1 = 0 < iter, iter = iVar2, bVar1))) {
      uVar3 = sleep((int)delay);
      mtop_read(uVar3);
      mtop_update();
      mtop_post();
    }
    if (output_fp != (FILE *)0x0) {
      fclose(output_fp);
    }
    local_8 = 0;
  }
  return local_8;
}

