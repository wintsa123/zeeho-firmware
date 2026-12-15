// 功能：功能未能确认；可见对 dbgprintf、epoll_create1 的调用。
// rea decompile_all
// name: FUN_0010463c
// address: 0x10463c
// body: available
// range: 0x10463c-0x104a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010463c(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  long *plVar10;
  int iVar11;
  
  DAT_001189d0 = (*DAT_00118368)();
  if (_Debug != 0) {
    dbgprintf("imptcp: config params iMaxLine %d\n",DAT_001189d0);
  }
  puVar9 = *(undefined4 **)(param_1 + 8);
  DAT_001189c0 = param_1;
  do {
    if (puVar9 == (undefined4 *)0x0) {
      if (DAT_001189c8 == (long *)0x0) {
        pcVar7 = "imptcp: no ptcp server defined, module can not run.";
        uVar6 = 0xfffff784;
      }
      else {
        if (_Debug != 0) {
          dbgprintf("imptcp uses epoll_create1()\n");
        }
        DAT_001182c0 = epoll_create1(0x80000);
        if ((DAT_001182c0 < 0) && (piVar5 = __errno_location(), *piVar5 == 0x26)) {
          if (_Debug != 0) {
            dbgprintf("imptcp uses epoll_create()\n");
          }
          DAT_001182c0 = epoll_create(10);
        }
        if (-1 < DAT_001182c0) {
          iVar2 = 0;
          iVar11 = 0;
          iVar8 = -3000;
          for (plVar10 = DAT_001189c8; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
            if (_Debug != 0) {
              dbgprintf("imptcp: starting up server for port %s, name \'%s\'\n",plVar10[1],
                        plVar10[7]);
            }
            iVar3 = FUN_0010328c(plVar10);
            if (iVar3 == 0) {
              iVar2 = iVar2 + 1;
              iVar3 = iVar8;
            }
            iVar11 = iVar11 + 1;
            iVar8 = iVar3;
          }
          if (_Debug != 0) {
            dbgprintf("imptcp: %d out of %d servers started successfully\n",iVar2,iVar11);
          }
          if (iVar2 == 0) {
            return iVar8;
          }
          if (_Debug != 0) {
            dbgprintf("imptcp started up, but not yet receiving data\n");
          }
          return 0;
        }
        pcVar7 = "error: epoll_create() failed";
        uVar6 = 0xfffff783;
      }
      (*DAT_001182b0)(0,uVar6,pcVar7);
      return 3;
    }
    plVar10 = calloc(1,0xa8);
    if (plVar10 == (long *)0x0) {
      (*DAT_001182b0)(0,0xffffffff,"error %d trying to add listener",0xfffffffa);
    }
    else {
      pthread_mutex_init((pthread_mutex_t *)(plVar10 + 0xd),(pthread_mutexattr_t *)0x0);
      plVar10[0xb] = 0;
      plVar10[0xc] = 0;
      *(char *)((long)plVar10 + 0x9a) = (char)puVar9[5];
      *(char *)((long)plVar10 + 0x9b) = (char)puVar9[6];
      *(char *)(plVar10 + 0x13) = (char)*puVar9;
      uVar1 = puVar9[3];
      *(undefined4 *)(plVar10 + 5) = uVar1;
      *(undefined4 *)((long)plVar10 + 0x2c) = puVar9[2];
      *(undefined4 *)(plVar10 + 6) = uVar1;
      *(char *)((long)plVar10 + 0x99) = (char)puVar9[4];
      *(undefined1 *)((long)plVar10 + 0x34) = *(undefined1 *)(puVar9 + 8);
      plVar10[8] = *(long *)(puVar9 + 0x16);
      if (*(char **)(puVar9 + 10) == (char *)0x0) {
LAB_0010476c:
        *(undefined4 *)((long)plVar10 + 0x24) = puVar9[7];
        if (*(char **)(puVar9 + 0xc) == (char *)0x0) {
          plVar10[2] = 0;
        }
        else {
          pcVar7 = strdup(*(char **)(puVar9 + 0xc));
          plVar10[2] = (long)pcVar7;
          if (pcVar7 == (char *)0x0) goto LAB_00104854;
        }
        if (*(char **)(puVar9 + 0xe) != (char *)0x0) {
          pcVar7 = strdup(*(char **)(puVar9 + 0xe));
          plVar10[3] = (long)pcVar7;
          if (pcVar7 != (char *)0x0) {
            pcVar7 = strdup(*(char **)(puVar9 + 0xe));
            plVar10[1] = (long)pcVar7;
            if (pcVar7 != (char *)0x0) {
              *(undefined1 *)(plVar10 + 4) = 1;
              goto LAB_0010478c;
            }
          }
          goto LAB_00104854;
        }
        plVar10[3] = 0;
LAB_0010478c:
        *(undefined1 *)((long)plVar10 + 0x9c) = *(undefined1 *)(puVar9 + 0x18);
        plVar10[10] = *(long *)(puVar9 + 0x14);
        pcVar7 = *(char **)(puVar9 + 0x12);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "imptcp";
        }
        pcVar7 = strdup(pcVar7);
        plVar10[7] = (long)pcVar7;
        iVar2 = (*DAT_00118260)(plVar10 + 9);
        if (iVar2 == 0) {
          pcVar7 = (char *)plVar10[7];
          sVar4 = strlen(pcVar7);
          iVar2 = (*DAT_00118278)(plVar10[9],pcVar7,sVar4 & 0xffffffff);
          if (((iVar2 == 0) && (iVar2 = (*DAT_00118268)(plVar10[9]), iVar2 == 0)) &&
             (iVar2 = ratelimitNew(plVar10 + 0x14,"imptcp",plVar10[1]), iVar2 == 0)) {
            ratelimitSetLinuxLike
                      (plVar10[0x14],*(undefined2 *)(puVar9 + 0x19),*(undefined2 *)(puVar9 + 0x1a));
            ratelimitSetThreadSafe(plVar10[0x14]);
            *plVar10 = (long)DAT_001189c8;
            DAT_001189c8 = plVar10;
            FUN_0010260c(0,0);
            goto LAB_00104840;
          }
        }
      }
      else {
        pcVar7 = strdup(*(char **)(puVar9 + 10));
        plVar10[1] = (long)pcVar7;
        if (pcVar7 != (char *)0x0) goto LAB_0010476c;
LAB_00104854:
        iVar2 = -6;
      }
      (*DAT_001182b0)(0,0xffffffff,"error %d trying to add listener",iVar2);
      FUN_00102ec8(plVar10);
    }
LAB_00104840:
    puVar9 = *(undefined4 **)(puVar9 + 0x1c);
  } while( true );
}

