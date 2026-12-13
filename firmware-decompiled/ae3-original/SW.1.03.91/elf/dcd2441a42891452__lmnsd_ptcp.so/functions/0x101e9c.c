// 功能：功能未能确认；可见对 dbgprintf、getaddrinfo 的调用。
// rea decompile_all
// name: FUN_00101e9c
// address: 0x101e9c
// body: available
// range: 0x101e9c-0x10232b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101e9c(long param_1,undefined8 param_2,code *param_3,char *param_4,char *param_5,
                int param_6)

{
  int __n;
  long lVar1;
  int iVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 uVar8;
  addrinfo *paVar9;
  int iVar10;
  code *pcVar11;
  undefined4 local_44c;
  long local_448;
  long local_440;
  addrinfo *local_438;
  addrinfo local_430;
  undefined4 local_400 [256];
  
  local_44c = 1;
  local_448 = 0;
  local_440 = 0;
  local_438 = (addrinfo *)0x0;
  dbgprintf("creating tcp listen socket on port %s\n",param_4);
  local_430.ai_flags = 1;
  local_430.ai_family = 0;
  local_430.ai_socktype = 0;
  local_430.ai_protocol = 0;
  local_430.ai_addrlen = 0;
  local_430._20_8_ = 0;
  local_430._28_8_ = 0;
  local_430._36_8_ = 0;
  local_430.ai_next._4_4_ = 0;
  local_430.ai_family = (*DAT_00114288)();
  local_430.ai_socktype = 1;
  iVar2 = getaddrinfo(param_5,param_4,&local_430,&local_438);
  if (iVar2 == 0) {
    iVar2 = 0;
    for (paVar9 = local_438; paVar9 != (addrinfo *)0x0; paVar9 = paVar9->ai_next) {
      iVar2 = iVar2 + 1;
    }
    iVar10 = 0;
    __fd = -1;
    __n = param_6 / 10 + 5;
    for (paVar9 = local_438; paVar9 != (addrinfo *)0x0; paVar9 = paVar9->ai_next) {
      __fd = socket(paVar9->ai_family,paVar9->ai_socktype,paVar9->ai_protocol);
      iVar3 = paVar9->ai_family;
      if (__fd < 0) {
        piVar6 = __errno_location();
        if ((iVar3 != 10) || (*piVar6 != 0x61)) {
          dbgprintf("error %d creating tcp listen socket");
        }
      }
      else {
        if (iVar3 == 10) {
          local_400[0] = 1;
          iVar3 = setsockopt(__fd,0x29,0x1a,local_400,4);
          if (-1 < iVar3) goto LAB_001020d0;
          goto LAB_001020c0;
        }
LAB_001020d0:
        iVar3 = setsockopt(__fd,1,2,&local_44c,4);
        if (iVar3 < 0) {
          piVar6 = __errno_location();
          iVar3 = *piVar6;
          pcVar7 = "error %d setting tcp socket option\n";
LAB_001020fc:
          dbgprintf(pcVar7,iVar3);
LAB_001020c0:
          close(__fd);
        }
        else {
          uVar4 = fcntl(__fd,3);
          if ((uVar4 == 0xffffffff) || (iVar3 = fcntl(__fd,4,(ulong)(uVar4 | 0x800)), iVar3 == -1))
          {
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            pcVar7 = "error %d setting fcntl(O_NONBLOCK) on tcp socket";
            goto LAB_001020fc;
          }
          iVar3 = (*DAT_00114480)();
          if ((iVar3 != 0) && (iVar3 = setsockopt(__fd,1,0xe,&local_44c,4), iVar3 < 0)) {
            piVar6 = __errno_location();
            (*DAT_00114240)(*piVar6,0xffffffff,"TCP setsockopt(BSDCOMPAT)");
            goto LAB_001020c0;
          }
          iVar3 = bind(__fd,paVar9->ai_addr,paVar9->ai_addrlen);
          if (iVar3 < 0) {
            piVar6 = __errno_location();
            rs_strerror_r(*piVar6,local_400,0x400);
            dbgprintf("error %d while binding tcp socket: %s\n",*piVar6,local_400);
            goto LAB_001020c0;
          }
          iVar3 = listen(__fd,__n);
          if (iVar3 < 0) {
            dbgprintf("listen with a backlog of %d failed - retrying with default of 32.\n",__n);
            iVar3 = listen(__fd,0x20);
            if (iVar3 < 0) {
              piVar6 = __errno_location();
              iVar3 = *piVar6;
              pcVar7 = "tcp listen error %d, suspending\n";
              goto LAB_001020fc;
            }
          }
          iVar3 = (**(code **)(param_1 + 0x40))(&local_440);
          if ((iVar3 != 0) ||
             (iVar3 = (**(code **)(param_1 + 0xb8))(local_440,__fd), lVar1 = local_440, iVar3 != 0))
          goto LAB_00101f58;
          pcVar11 = *(code **)(param_1 + 0x90);
          uVar5 = (*DAT_00114518)(param_1);
          iVar3 = (*pcVar11)(lVar1,uVar5);
          lVar1 = local_440;
          if (iVar3 != 0) {
LAB_00102324:
            __fd = -1;
            goto LAB_00101f58;
          }
          pcVar11 = *(code **)(param_1 + 0x98);
          uVar8 = (*DAT_00114520)(param_1);
          iVar3 = (*pcVar11)(lVar1,uVar8);
          lVar1 = local_440;
          if (iVar3 != 0) goto LAB_00102324;
          pcVar11 = *(code **)(param_1 + 0xa0);
          uVar8 = (*DAT_00114528)(param_1);
          iVar3 = (*pcVar11)(lVar1,uVar8);
          if ((iVar3 != 0) || (iVar3 = (*DAT_001144f0)(param_1,&local_448), iVar3 != 0))
          goto LAB_00102324;
          *(long *)(local_448 + 0x10) = local_440;
          local_440 = 0;
          iVar3 = (*param_3)(param_2);
          if (iVar3 != 0) goto LAB_00102324;
          iVar10 = iVar10 + 1;
          local_448 = 0;
        }
        __fd = -1;
      }
    }
    if (iVar2 != iVar10) {
      dbgprintf("We could initialize %d TCP listen sockets out of %d we received - this may or may not be an error indication.\n"
                ,iVar10,iVar2);
    }
    iVar3 = 0;
    if (iVar10 == 0) {
      iVar3 = -0x81d;
      dbgprintf("No TCP listen sockets could successfully be initialized\n");
    }
  }
  else {
    iVar3 = -0x81c;
    __fd = -1;
    dbgprintf("error %d querying port \'%s\'\n",iVar2,param_4);
  }
LAB_00101f58:
  if (local_438 != (addrinfo *)0x0) {
    freeaddrinfo(local_438);
  }
  if (iVar3 != 0) {
    if (__fd != -1) {
      close(__fd);
    }
    if (local_448 != 0) {
      (*DAT_00114548)(&local_448);
    }
    if (local_440 != 0) {
      (**(code **)(param_1 + 0x48))(&local_440);
    }
  }
  return iVar3;
}

