// 功能：功能未能确认；可见对 dbgprintf、accept 的调用。
// rea decompile_all
// name: FUN_00104d18
// address: 0x104d18
// body: available
// range: 0x104d18-0x105137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104d18(int *param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined8 *__ptr;
  void *pvVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  int local_9c [3];
  undefined8 local_90;
  undefined8 uStack_88;
  sockaddr asStack_80 [8];
  
  local_9c[0] = 1;
  if (*param_1 == 0) {
    plVar12 = *(long **)(param_1 + 2);
    if (_Debug != 0) {
      dbgprintf("imptcp: new connection on listen socket %d\n",(int)plVar12[3]);
    }
    iVar5 = -1;
    do {
      iVar7 = (*DAT_001184f0)();
      if (iVar7 != 0) goto LAB_001050f8;
      local_9c[1] = 0x80;
      iVar7 = accept((int)plVar12[3],asStack_80,(socklen_t *)(local_9c + 1));
      if (iVar7 < 0) {
        piVar11 = __errno_location();
        if (*piVar11 == 0xb || *piVar11 == 0x18) {
          if (iVar7 == -1) goto LAB_001050f8;
          iVar6 = -0xbbe;
        }
        else {
          if (iVar7 == -1) {
            iVar6 = -0x83a;
            iVar7 = iVar5;
            goto LAB_00104e80;
          }
          iVar6 = -0x83a;
        }
LAB_00104e70:
        close(iVar7);
        iVar7 = iVar5;
        if (iVar6 == -0xbbe) goto LAB_001050f8;
      }
      else {
        if (*(char *)(*plVar12 + 0x98) != '\0') {
          piVar11 = local_9c + 2;
          local_9c[2] = 1;
          iVar6 = setsockopt(iVar7,1,9,piVar11,4);
          if (iVar6 < 0) {
            pcVar9 = "EnableKeepAlive socket call returns error %d\n";
          }
          else {
            if (0 < *(int *)(*plVar12 + 0x2c)) {
              local_9c[2] = *(int *)(*plVar12 + 0x2c);
              iVar6 = setsockopt(iVar7,6,6,piVar11,4);
              if (iVar6 < 0) {
                (*DAT_001182b0)(iVar6,0xffffffff,"imptcp cannot set keepalive probes - ignored");
              }
            }
            if (0 < *(int *)(*plVar12 + 0x30)) {
              local_9c[2] = *(int *)(*plVar12 + 0x30);
              iVar6 = setsockopt(iVar7,6,4,piVar11,4);
              if (iVar6 < 0) {
                (*DAT_001182b0)(iVar6,0xffffffff,"imptcp cannot set keepalive time - ignored");
              }
            }
            if (0 < *(int *)(*plVar12 + 0x28)) {
              local_9c[2] = *(int *)(*plVar12 + 0x28);
              iVar6 = setsockopt(iVar7,6,5,piVar11,4);
              if (iVar6 < 0) {
                piVar11 = __errno_location();
                (*DAT_001182b0)(*piVar11,0xffffffff,"imptcp cannot set keepalive intvl - ignored");
              }
            }
            pcVar9 = "KEEPALIVE enabled for socket %d\n";
            iVar6 = iVar7;
          }
          dbgprintf(pcVar9,iVar6);
        }
        iVar6 = FUN_00104a08(&local_90,&uStack_88,asStack_80,*(undefined1 *)(*plVar12 + 0x20));
        if (iVar6 != 0) goto LAB_00104e70;
        uVar4 = fcntl(iVar7,3);
        if ((uVar4 == 0xffffffff) || (iVar8 = fcntl(iVar7,4,(ulong)(uVar4 | 0x800)), iVar8 == -1)) {
          if (_Debug != 0) {
            piVar11 = __errno_location();
            dbgprintf("error %d setting fcntl(O_NONBLOCK) on tcp socket %d",*piVar11,iVar7);
          }
          iVar6 = -0x7eb;
          (*DAT_00118270)(&local_90);
          (*DAT_00118270)(&uStack_88);
          goto LAB_00104e70;
        }
      }
LAB_00104e80:
      iVar5 = (*DAT_001184f0)();
      uVar3 = uStack_88;
      uVar2 = local_90;
      if ((iVar5 == 1) || (iVar6 != 0)) goto LAB_001050f8;
      lVar13 = *plVar12;
      __ptr = malloc(0xd8);
      if (__ptr == (undefined8 *)0x0) goto LAB_001050d0;
      pvVar10 = malloc((long)DAT_001189d0);
      __ptr[0x18] = pvVar10;
      if (pvVar10 == (void *)0x0) break;
      *__ptr = plVar12;
      *(int *)(__ptr + 3) = iVar7;
      *(undefined1 *)((long)__ptr + 0xac) = *(undefined1 *)((long)plVar12 + 0x1c);
      uVar1 = *(undefined1 *)((long)plVar12 + 0x1d);
      *(undefined1 *)(__ptr + 5) = 0;
      *(undefined1 *)((long)__ptr + 0xad) = uVar1;
      *(undefined8 *)((long)__ptr + 0xa4) = 0x100000000;
      *(undefined4 *)(__ptr + 0x16) = 0;
      __ptr[0x19] = uVar2;
      __ptr[0x1a] = uVar3;
      uVar1 = *(undefined1 *)(lVar13 + 0x34);
      __ptr[1] = 0;
      *(undefined1 *)(__ptr + 0x14) = uVar1;
      pthread_mutex_lock((pthread_mutex_t *)(lVar13 + 0x68));
      __ptr[2] = *(undefined8 *)(lVar13 + 0x60);
      if (*(long *)(lVar13 + 0x60) != 0) {
        *(undefined8 **)(*(long *)(lVar13 + 0x60) + 8) = __ptr;
      }
      *(undefined8 **)(lVar13 + 0x60) = __ptr;
      pthread_mutex_unlock((pthread_mutex_t *)(lVar13 + 0x68));
      iVar6 = FUN_00102f44(1,__ptr,iVar7,__ptr + 4);
      iVar5 = iVar7;
    } while (iVar6 == 0);
    if ((void *)__ptr[0x18] != (void *)0x0) {
      free((void *)__ptr[0x18]);
    }
    free(__ptr);
LAB_001050d0:
    close(iVar7);
    (*DAT_00118270)(&local_90);
    (*DAT_00118270)(&uStack_88);
  }
  else if (*param_1 == 1) {
    FUN_00104180(*(undefined8 *)(param_1 + 2),local_9c);
  }
  else {
    (*DAT_001182b0)(0,0xfffff781,"error: invalid epolld_type_t %d after epoll");
  }
LAB_001050f8:
  if (local_9c[0] == 1) {
    local_9c[0] = epoll_ctl(DAT_001182c0,3,param_1[4],(epoll_event *)(param_1 + 6));
  }
  return local_9c[0];
}

