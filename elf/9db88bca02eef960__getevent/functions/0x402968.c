// 功能：功能未能确认；可见对 getopt、exit 的调用。
// rea decompile_all
// name: FUN_00402968
// address: 0x402968
// body: available
// range: 0x402968-0x403193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402be0 to 0x400ee0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402c9c to 0x400ee0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402968(int param_1,char **param_2)

{
  longlong param1;
  FILE *pFVar1;
  int iVar2;
  ulong uVar3;
  pollfd *ppVar4;
  int *piVar5;
  char *pcVar6;
  ssize_t sVar7;
  ushort local_72;
  long local_70;
  long local_68;
  short local_60;
  short local_5e;
  undefined4 local_5c;
  long local_58;
  int local_50;
  int local_4c;
  char *local_48;
  char *local_40;
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  ushort local_1a;
  char *local_18;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_c = 0;
  local_18 = "\n";
  local_1a = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = -1;
  local_2c = 0;
  local_30 = 0;
  local_38 = 0;
  local_40 = (char *)0x0;
  local_48 = "/dev/input";
  opterr = 0;
  while (local_4c = getopt(param_1,param_2,"tns:Sv::dpilqc:rh"), local_4c != -1) {
    switch(local_4c) {
    case 0x3f:
      fprintf(stderr,"%s: invalid option -%c\n",*param_2,(uchar)optopt);
    case 0x68:
      FUN_0040277c(*param_2);
                    /* WARNING: Subroutine does not return */
      exit(1);
    case 0x53:
      local_1a = 0xffff;
      if (local_28 == -1) {
        local_28 = 1;
      }
      break;
    case 99:
      local_2c = atoi(optarg);
      local_28 = 0;
      break;
    case 100:
      local_20 = local_20 | 0x80;
      break;
    case 0x69:
      local_20 = local_20 | 0xff;
      local_24 = 1;
      if (local_28 == -1) {
        local_28 = 1;
      }
      break;
    case 0x6c:
      local_20 = local_20 | 0x10000;
      break;
    case 0x6e:
      local_18 = "";
      break;
    case 0x70:
      local_20 = local_20 | 0x67;
      local_24 = 1;
      if (local_28 == -1) {
        local_28 = 1;
      }
      break;
    case 0x71:
      local_24 = 1;
      break;
    case 0x72:
      local_30 = 1;
      break;
    case 0x73:
      uVar3 = strtoul(optarg,(char **)0x0,0);
      local_1a = (ushort)uVar3;
      if (local_28 == -1) {
        local_28 = 1;
      }
      break;
    case 0x74:
      local_8 = 1;
      break;
    case 0x76:
      if (optarg == (char *)0x0) {
        local_20 = local_20 | 0x1e;
      }
      else {
        uVar3 = strtoul(optarg,(char **)0x0,0);
        local_20 = (uint)uVar3 | local_20;
      }
      local_24 = 1;
    }
  }
  if (local_28 == -1) {
    local_28 = 0;
  }
  if (optind + 1 == param_1) {
    local_40 = param_2[optind];
    optind = optind + 1;
  }
  if (optind != param_1) {
    FUN_0040277c(*param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_00418b28 = 1;
  ppVar4 = calloc(1,8);
  DAT_00418b18 = ppVar4;
  iVar2 = inotify_init();
  ppVar4->fd = iVar2;
  DAT_00418b18->events = 1;
  if (local_40 == (char *)0x0) {
    if (local_24 == 0) {
      local_20 = local_20 | 7;
    }
    local_c = 1;
    local_50 = inotify_add_watch(DAT_00418b18->fd,local_48,0x300);
    pFVar1 = stderr;
    if (local_50 < 0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      fprintf(pFVar1,"could not add watch for %s, %s\n",local_48,pcVar6);
      return 1;
    }
    local_50 = FUN_00402670(local_48,local_20);
    if (local_50 < 0) {
      fprintf(stderr,"scan dir failed for %s\n",local_48);
      return 1;
    }
  }
  else {
    if (local_24 == 0) {
      local_20 = local_20 | 1;
    }
    local_50 = FUN_00401df8(local_40,local_20);
    if (local_50 < 0) {
      return 1;
    }
  }
  if (local_1a != 0) {
    for (local_4 = 1; local_4 < DAT_00418b28; local_4 = local_4 + 1) {
      local_50 = ioctl(DAT_00418b18[local_4].fd,0x8001451b,&local_72);
      pFVar1 = stderr;
      if (local_50 < 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        fprintf(pFVar1,"could not get switch state, %s\n",pcVar6);
        return 1;
      }
      local_72 = local_72 & local_1a;
      printf("%04x%s",(uint)local_72,local_18);
    }
  }
  if (local_28 != 0) {
    return 0;
  }
  do {
    poll(DAT_00418b18,(long)DAT_00418b28,-1);
    if ((DAT_00418b18->revents & 1U) != 0) {
      FUN_004024e0(local_48,DAT_00418b18->fd,local_20);
    }
    for (local_4 = 1; local_4 < DAT_00418b28; local_4 = local_4 + 1) {
      if ((DAT_00418b18[local_4].revents != 0) && ((DAT_00418b18[local_4].revents & 1U) != 0)) {
        sVar7 = read(DAT_00418b18[local_4].fd,&local_70,0x18);
        local_50 = (int)sVar7;
        if (local_50 < 0x18) {
          fwrite("could not get event\n",1,0x14,stderr);
          return 1;
        }
        if (local_8 != 0) {
          printf("[%8ld.%06ld] ",local_70,local_68);
        }
        if (local_c != 0) {
          printf("%s: ",*(undefined8 *)(DAT_00418b20 + (long)local_4 * 8));
        }
        FUN_00401a08(local_60,local_5e,local_5c,local_20);
        if (((local_30 != 0) && (local_60 == 0)) && (local_5e == 0)) {
          local_58 = local_70 * 1000000 + local_68;
          if (local_38 != 0) {
            param1 = 0;
            if (local_58 - local_38 != 0) {
              param1 = 1000000 / (local_58 - local_38);
            }
            printf(" rate %lld",param1);
          }
          local_38 = local_58;
        }
        printf("%s",local_18);
        if ((local_2c != 0) && (local_2c = local_2c + -1, local_2c == 0)) {
          return 0;
        }
      }
    }
  } while( true );
}

