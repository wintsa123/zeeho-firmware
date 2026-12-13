// 功能：功能未能确认；可见对 dbgprintf、getaddrinfo 的调用。
// rea decompile_all
// name: FUN_0010328c
// address: 0x10328c
// body: available
// range: 0x10328c-0x1037af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010328c(long param_1)

{
  int __fd;
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  code *pcVar6;
  char *pcVar7;
  addrinfo *paVar8;
  int iVar9;
  undefined8 uVar10;
  char *local_450;
  undefined4 local_43c;
  addrinfo *local_438;
  addrinfo local_430;
  sockaddr local_400 [64];
  
  local_43c = 1;
  local_438 = (addrinfo *)0x0;
  if (*(char *)(param_1 + 0x20) == '\0') {
    pcVar7 = *(char **)(param_1 + 0x10);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "";
    }
    if (_Debug != 0) {
      dbgprintf("imptcp: creating listen socket on server \'%s\', port %s\n",pcVar7,
                *(undefined8 *)(param_1 + 8));
    }
    local_430.ai_flags = 1;
    local_430.ai_family = 0;
    local_430.ai_socktype = 0;
    local_430.ai_protocol = 0;
    local_430.ai_addrlen = 0;
    local_430._20_8_ = 0;
    local_430._28_8_ = 0;
    local_430._36_8_ = 0;
    local_430.ai_next._4_4_ = 0;
    local_430.ai_family = (*DAT_00118390)();
    local_430.ai_socktype = 1;
    iVar2 = getaddrinfo(*(char **)(param_1 + 0x10),*(char **)(param_1 + 8),&local_430,&local_438);
    if (iVar2 == 0) {
      iVar2 = 0;
      for (paVar8 = local_438; paVar8 != (addrinfo *)0x0; paVar8 = paVar8->ai_next) {
        iVar2 = iVar2 + 1;
      }
      iVar9 = 0;
      __fd = -1;
      local_450 = "tcp listen error %d, suspending\n";
      for (paVar8 = local_438; paVar8 != (addrinfo *)0x0; paVar8 = paVar8->ai_next) {
        __fd = socket(paVar8->ai_family,paVar8->ai_socktype,paVar8->ai_protocol);
        if (__fd < 0) {
          if ((paVar8->ai_family == 10) && (piVar4 = __errno_location(), *piVar4 == 0x61)) {
LAB_00103604:
            uVar10 = 1;
            local_400[0].sa_family = 1;
            local_400[0].sa_data[0] = '\0';
            local_400[0].sa_data[1] = '\0';
            iVar3 = setsockopt(__fd,0x29,0x1a,local_400,4);
            if (-1 < iVar3) goto LAB_0010363c;
            goto LAB_00103628;
          }
          if (_Debug != 0) {
            piVar4 = __errno_location();
            dbgprintf("error %d creating tcp listen socket",*piVar4);
          }
        }
        else {
          if (paVar8->ai_family == 10) goto LAB_00103604;
          uVar10 = 0;
LAB_0010363c:
          iVar3 = setsockopt(__fd,1,2,&local_43c,4);
          if (iVar3 < 0) {
            if (_Debug != 0) {
              piVar4 = __errno_location();
              iVar3 = *piVar4;
              pcVar7 = "error %d setting tcp socket option\n";
LAB_00103674:
              dbgprintf(pcVar7,iVar3);
            }
          }
          else {
            uVar1 = fcntl(__fd,3);
            if ((uVar1 == 0xffffffff) || (iVar3 = fcntl(__fd,4,(ulong)(uVar1 | 0x800)), iVar3 == -1)
               ) {
              if (_Debug != 0) {
                piVar4 = __errno_location();
                iVar3 = *piVar4;
                pcVar7 = "error %d setting fcntl(O_NONBLOCK) on tcp socket";
                goto LAB_00103674;
              }
            }
            else {
              iVar3 = (*DAT_00118588)();
              if ((iVar3 == 0) || (iVar3 = setsockopt(__fd,1,0xe,&local_43c,4), -1 < iVar3)) {
                iVar3 = bind(__fd,paVar8->ai_addr,paVar8->ai_addrlen);
                if (iVar3 < 0) {
                  piVar4 = __errno_location();
                  rs_strerror_r(*piVar4,local_400,0x400);
                  dbgprintf("error %d while binding tcp socket: %s\n",*piVar4,local_400);
                }
                else {
                  iVar3 = listen(__fd,0x1ff);
                  if (-1 < iVar3) {
                    iVar3 = FUN_00103070(param_1,__fd,uVar10);
                    if (iVar3 == 0) {
                      iVar9 = iVar9 + 1;
                      goto LAB_001035f4;
                    }
                    goto LAB_00103508;
                  }
                  if (_Debug != 0) {
                    piVar4 = __errno_location();
                    iVar3 = *piVar4;
                    pcVar7 = local_450;
                    goto LAB_00103674;
                  }
                }
              }
              else {
                piVar4 = __errno_location();
                (*DAT_001182b0)(*piVar4,0xffffffff,"TCP setsockopt(BSDCOMPAT)");
              }
            }
          }
LAB_00103628:
          close(__fd);
          __fd = -1;
        }
LAB_001035f4:
      }
      if ((iVar2 != iVar9) && (_Debug != 0)) {
        dbgprintf("We could initialize %d TCP listen sockets out of %d we received - this may or may not be an error indication.\n"
                  ,iVar9,iVar2);
      }
      if (iVar9 == 0) {
        if (_Debug != 0) {
          dbgprintf("No TCP listen sockets could successfully be initialized");
        }
        iVar3 = -0x81d;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      if (_Debug != 0) {
        dbgprintf("error %d querying server \'%s\', port \'%s\'\n",iVar2,
                  *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
      }
      __fd = -1;
      iVar3 = -0x81c;
    }
LAB_00103508:
    if (local_438 != (addrinfo *)0x0) {
      freeaddrinfo(local_438);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    pcVar7 = *(char **)(param_1 + 0x18);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "";
    }
    if (_Debug != 0) {
      dbgprintf("imptcp: creating listen unix socket at %s\n",pcVar7);
    }
    __fd = socket(1,1,0);
    pcVar6 = DAT_001182b0;
    if (-1 < __fd) {
      local_400[0].sa_family = 1;
      pcVar7 = strncpy(local_400[0].sa_data,pcVar7,0x6c);
      if (*(char *)(param_1 + 0x9c) != '\0') {
        unlink(pcVar7);
      }
      uVar1 = fcntl(__fd,3);
      if ((uVar1 == 0xffffffff) || (iVar2 = fcntl(__fd,4,(ulong)(uVar1 | 0x800)), iVar2 == -1)) {
        pcVar6 = DAT_001182b0;
        piVar4 = __errno_location();
        pcVar7 = "imptcp: error setting fcntl(O_NONBLOCK) on unix socket";
      }
      else {
        sVar5 = strlen(local_400[0].sa_data);
        iVar2 = bind(__fd,local_400,(int)sVar5 + 2);
        pcVar6 = DAT_001182b0;
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          pcVar7 = "imptcp: error while binding unix socket";
        }
        else {
          iVar2 = listen(__fd,5);
          pcVar6 = DAT_001182b0;
          if (-1 < iVar2) {
            iVar3 = FUN_00103070(param_1,__fd,0);
            if (iVar3 == 0) {
              return 0;
            }
            goto LAB_001033a8;
          }
          piVar4 = __errno_location();
          pcVar7 = "imptcp: unix socket listen error";
        }
      }
      iVar3 = -0x880;
      (*pcVar6)(*piVar4,0xfffff780,pcVar7);
      goto LAB_001033a8;
    }
    iVar3 = -0x880;
    piVar4 = __errno_location();
    (*pcVar6)(*piVar4,0xfffff780,"imptcp: error creating unix socket");
  }
  if (__fd == -1) {
    return iVar3;
  }
LAB_001033a8:
  close(__fd);
  return iVar3;
}

