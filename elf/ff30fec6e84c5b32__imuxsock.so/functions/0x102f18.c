// 功能：功能未能确认；可见对 dbgprintf、realloc 的调用。
// rea decompile_all
// name: FUN_00102f18
// address: 0x102f18
// body: available
// range: 0x102f18-0x103787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00102f18(long param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  size_t sVar9;
  int *piVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  sockaddr local_80;
  uint local_70;
  
  iVar3 = 0;
  DAT_001179e8 = (uint)(*(char *)(param_1 + 0x3e) != '\0');
  for (lVar6 = *(long *)(param_1 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x40)) {
    iVar3 = iVar3 + 1;
  }
  DAT_001179e0 = param_1;
  if ((iVar3 != 0) || (*(char *)(param_1 + 0x3e) == '\0')) {
    if (_Debug != 0) {
      dbgprintf("imuxsock: allocating memory for %d listeners\n",iVar3);
    }
    DAT_001179f0 = realloc(DAT_001179f0,(long)(iVar3 + 1) * 0x58);
    if (DAT_001179f0 == (long *)0x0) {
      return 0xfffffffa;
    }
    plVar7 = DAT_001179f0;
    for (iVar4 = 1; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      plVar7[0xb] = 0;
      *(undefined4 *)(plVar7 + 0xd) = 0xffffffff;
      plVar7 = plVar7 + 0xb;
    }
    for (puVar13 = *(undefined8 **)(DAT_001179e0 + 8); plVar7 = DAT_001179f0, iVar3 = DAT_00117250,
        puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)puVar13[8]) {
      *(undefined1 *)(DAT_001179f0 + (long)DAT_00117250 * 0xb + 8) =
           *(undefined1 *)((long)puVar13 + 0x2f);
      if (puVar13[1] == 0) {
        plVar7[(long)iVar3 * 0xb + 1] = 0;
LAB_00103210:
        plVar7 = DAT_001179f0;
        iVar3 = DAT_00117250;
        if (*(int *)(puVar13 + 3) < 1) {
          DAT_001179f0[(long)DAT_00117250 * 0xb + 7] = 0;
        }
        else {
          lVar6 = create_hashtable(100,&LAB_00102498,&LAB_001024a0,ratelimitDestruct);
          plVar7[(long)iVar3 * 0xb + 7] = lVar6;
          if (lVar6 == 0) {
            if (_Debug != 0) {
              dbgprintf(
                       "imuxsock: turning off rate limiting because we could not create hash table\n"
                       );
            }
            *(undefined4 *)(puVar13 + 3) = 0;
          }
        }
        plVar7 = DAT_001179f0;
        lVar6 = (long)DAT_00117250;
        lVar15 = lVar6 * 0x58;
        *(undefined4 *)((long)DAT_001179f0 + lVar15 + 0x1c) = *(undefined4 *)(puVar13 + 3);
        *(undefined4 *)(plVar7 + lVar6 * 0xb + 4) = *(undefined4 *)((long)puVar13 + 0x1c);
        *(char *)(plVar7 + lVar6 * 0xb + 6) = (char)*(undefined4 *)(puVar13 + 4);
        *(uint *)(plVar7 + lVar6 * 0xb + 3) = (uint)(*(char *)(puVar13 + 2) != '\0');
        *(uint *)((long)plVar7 + lVar15 + 0x14) =
             (uint)(*(char *)((long)puVar13 + 0x11) != '\0') << 2;
        *(char *)((long)plVar7 + lVar15 + 0x41) = (char)*(undefined4 *)((long)puVar13 + 0x14);
        pcVar12 = strdup((char *)*puVar13);
        plVar7[lVar6 * 0xb] = (long)pcVar12;
        if ((((*(char *)((long)puVar13 + 0x2c) == '\0') && (*(char *)((long)puVar13 + 0x12) == '\0')
             ) && (*(int *)(puVar13 + 3) == 0)) && (*(int *)((long)puVar13 + 0x24) == 0)) {
          bVar2 = *(char *)((long)puVar13 + 0x13) != '\0';
        }
        else {
          bVar2 = true;
        }
        *(bool *)((long)plVar7 + lVar15 + 0x42) = bVar2;
        *(char *)((long)plVar7 + lVar15 + 0x43) = (char)*(undefined4 *)((long)puVar13 + 0x24);
        *(char *)((long)plVar7 + lVar15 + 0x44) = (char)*(undefined4 *)(puVar13 + 5);
        *(undefined1 *)((long)plVar7 + lVar15 + 0x46) = *(undefined1 *)((long)puVar13 + 0x2c);
        *(undefined1 *)(plVar7 + lVar6 * 0xb + 9) = *(undefined1 *)((long)puVar13 + 0x2d);
        *(undefined1 *)((long)plVar7 + lVar15 + 0x45) = *(undefined1 *)((long)puVar13 + 0x12);
        *(undefined1 *)((long)plVar7 + lVar15 + 0x47) = *(undefined1 *)((long)puVar13 + 0x13);
        *(undefined1 *)((long)plVar7 + lVar15 + 0x49) = *(undefined1 *)((long)puVar13 + 0x2e);
        plVar7[lVar6 * 0xb + 10] = puVar13[7];
        iVar3 = ratelimitNew(plVar7 + lVar6 * 0xb + 5,"imuxsock",0);
        if (iVar3 == 0) {
          ratelimitSetLinuxLike
                    (DAT_001179f0[(long)DAT_00117250 * 0xb + 5],
                     *(undefined2 *)((long)DAT_001179f0 + (long)DAT_00117250 * 0x58 + 0x1c),
                     (short)DAT_001179f0[(long)DAT_00117250 * 0xb + 4]);
          ratelimitSetSeverity
                    (DAT_001179f0[(long)DAT_00117250 * 0xb + 5],
                     (char)DAT_001179f0[(long)DAT_00117250 * 0xb + 6]);
          DAT_00117250 = DAT_00117250 + 1;
        }
      }
      else {
        iVar3 = (*DAT_00117268)(plVar7 + (long)iVar3 * 0xb + 1);
        if (iVar3 == 0) {
          pcVar12 = (char *)puVar13[1];
          sVar9 = strlen(pcVar12);
          iVar3 = (*DAT_00117280)(DAT_001179f0[(long)DAT_00117250 * 0xb + 1],pcVar12,
                                  sVar9 & 0xffffffff);
          if ((iVar3 == 0) &&
             (iVar3 = (*DAT_00117270)(DAT_001179f0[(long)DAT_00117250 * 0xb + 1]), iVar3 == 0))
          goto LAB_00103210;
        }
      }
    }
    if (DAT_001179e8 == 0) {
      *DAT_001179f0 = (long)"/dev/log";
      if (*(long *)(DAT_001179e0 + 0x18) == 0) {
        iVar3 = sd_booted();
        if (((iVar3 != 0) &&
            (iVar3 = FUN_001054d8("/run/systemd/journal/syslog",&local_80), iVar3 != -1)) &&
           ((local_70 & 0xf000) == 0xc000)) {
          *DAT_001179f0 = (long)"/run/systemd/journal/syslog";
        }
      }
      else {
        *plVar7 = *(long *)(DAT_001179e0 + 0x18);
      }
      plVar7 = DAT_001179f0;
      if (*(int *)(DAT_001179e0 + 0x20) < 1) {
        DAT_001179f0[7] = 0;
      }
      else {
        lVar6 = create_hashtable(100,&LAB_00102498,&LAB_001024a0,0);
        plVar7[7] = lVar6;
        if (lVar6 == 0) {
          (*DAT_00117240)(0,0xffffffff,
                          "imuxsock: turning off rate limiting because we could not create hash table\n"
                         );
          *(undefined4 *)(DAT_001179e0 + 0x20) = 0;
        }
      }
      plVar7 = DAT_001179f0;
      lVar6 = DAT_001179e0;
      DAT_001179f0[1] = 0;
      *(undefined4 *)(plVar7 + 2) = 0xffffffff;
      *(undefined2 *)(plVar7 + 8) = 0;
      plVar7[10] = 0;
      *(undefined4 *)((long)plVar7 + 0x1c) = *(undefined4 *)(lVar6 + 0x20);
      *(undefined4 *)(plVar7 + 4) = *(undefined4 *)(lVar6 + 0x24);
      *(char *)(plVar7 + 6) = (char)*(undefined4 *)(lVar6 + 0x28);
      if (((*(char *)(lVar6 + 0x3f) == '\0') && (*(int *)(lVar6 + 0x20) == 0)) &&
         (*(int *)(lVar6 + 0x2c) == 0)) {
        bVar2 = *(short *)(lVar6 + 0x40) != 0;
      }
      else {
        bVar2 = true;
      }
      *(bool *)((long)plVar7 + 0x42) = bVar2;
      *(undefined1 *)((long)plVar7 + 0x45) = *(undefined1 *)(lVar6 + 0x3f);
      *(char *)((long)plVar7 + 0x43) = (char)*(undefined4 *)(lVar6 + 0x2c);
      *(char *)((long)plVar7 + 0x44) = (char)*(undefined4 *)(lVar6 + 0x30);
      *(char *)(plVar7 + 8) = (char)*(undefined4 *)(lVar6 + 0x38);
      *(char *)((long)plVar7 + 0x49) = (char)*(undefined4 *)(lVar6 + 0x34);
      *(undefined1 *)((long)plVar7 + 0x46) = *(undefined1 *)(lVar6 + 0x41);
      *(undefined1 *)(plVar7 + 9) = *(undefined1 *)(lVar6 + 0x43);
      *(undefined1 *)((long)plVar7 + 0x47) = *(undefined1 *)(lVar6 + 0x40);
      uVar11 = 0;
      if (*(char *)(lVar6 + 0x3c) != '\0') {
        uVar11 = 4;
      }
      *(undefined4 *)((long)plVar7 + 0x14) = uVar11;
      *(uint *)(plVar7 + 3) = (uint)(*(char *)(lVar6 + 0x3d) != '\0');
      uVar8 = ratelimitNew(plVar7 + 5,"imuxsock",0);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      ratelimitSetLinuxLike
                (DAT_001179f0[5],*(undefined2 *)((long)DAT_001179f0 + 0x1c),(short)DAT_001179f0[4]);
      ratelimitSetSeverity(DAT_001179f0[5],(char)DAT_001179f0[6]);
    }
    DAT_001179f8 = sd_listen_fds(0);
    if (DAT_001179f8 < 0) {
      (*DAT_00117240)(-DAT_001179f8,0xffffffff,"imuxsock: Failed to acquire systemd socket");
      return 0xfffff780;
    }
    lVar6 = (long)(int)DAT_001179e8 * 0x58;
    iVar3 = 0;
    for (uVar14 = DAT_001179e8; (int)uVar14 < DAT_00117250; uVar14 = uVar14 + 1) {
      puVar13 = (undefined8 *)((long)DAT_001179f0 + lVar6);
      if (**(char **)((long)DAT_001179f0 + lVar6) != '\0') {
        *(undefined4 *)(puVar13 + 2) = 0xffffffff;
        if (DAT_001179f8 < 1) {
LAB_001034f8:
          if (*(char *)(puVar13 + 9) != '\0') {
            unlink((char *)*puVar13);
          }
          memset(local_80.sa_data,0,0x6c);
          local_80.sa_family = 1;
          if (*(char *)((long)puVar13 + 0x41) != '\0') {
            pcVar12 = (char *)*puVar13;
            sVar9 = strlen(pcVar12);
            makeFileParentDirs(pcVar12,sVar9,0x1ed,0xffffffff,0xffffffff,0);
          }
          strncpy(local_80.sa_data,(char *)*puVar13,0x6c);
          iVar4 = socket(1,2,0);
          *(int *)(puVar13 + 2) = iVar4;
          if (-1 < iVar4) {
            sVar9 = strlen(local_80.sa_data);
            iVar4 = bind(iVar4,&local_80,(int)sVar9 + 2);
            if ((-1 < iVar4) && (iVar4 = chmod((char *)*puVar13,0x1b6), -1 < iVar4))
            goto LAB_001036ac;
          }
          pcVar1 = DAT_00117240;
          piVar10 = __errno_location();
          (*pcVar1)(*piVar10,0xffffffff,"cannot create \'%s\'",*puVar13);
          if (_Debug != 0) {
            dbgprintf("cannot create %s (%d).\n",*puVar13,*piVar10);
          }
          if (*(int *)(puVar13 + 2) != -1) {
            close(*(int *)(puVar13 + 2));
          }
          *(undefined4 *)(puVar13 + 2) = 0xffffffff;
        }
        else {
          for (iVar4 = 3; iVar4 <= DAT_001179f8 + 2; iVar4 = iVar4 + 1) {
            iVar5 = sd_is_socket_unix(iVar4,2,0xffffffff,*puVar13,0);
            if (iVar5 == 1) {
              *(int *)(puVar13 + 2) = iVar4;
              if (_Debug != 0) {
                dbgprintf("imuxsock: Acquired UNIX socket \'%s\' (fd %d) from systemd.\n",*puVar13,
                          iVar4);
              }
              break;
            }
          }
          if (*(int *)(puVar13 + 2) == -1) goto LAB_001034f8;
LAB_001036ac:
          if (*(char *)((long)puVar13 + 0x42) != '\0') {
            local_80.sa_family = 1;
            local_80.sa_data[0] = '\0';
            local_80.sa_data[1] = '\0';
            iVar4 = setsockopt(*(int *)(puVar13 + 2),1,0x10,&local_80,4);
            pcVar1 = DAT_00117240;
            if (iVar4 != 0) {
              piVar10 = __errno_location();
              (*pcVar1)(*piVar10,0xffffffff,"set SO_PASSCRED failed on \'%s\'",*puVar13);
              *(undefined1 *)((long)puVar13 + 0x42) = 0;
            }
            iVar4 = setsockopt(*(int *)(puVar13 + 2),1,0x1d,&local_80,4);
            pcVar1 = DAT_00117240;
            if (iVar4 != 0) {
              piVar10 = __errno_location();
              (*pcVar1)(*piVar10,0xffffffff,"set SO_TIMESTAMP failed on \'%s\'",*puVar13);
            }
          }
          iVar3 = iVar3 + 1;
          if (_Debug != 0) {
            dbgprintf("imuxsock: Opened UNIX socket \'%s\' (fd %d).\n",
                      *(undefined8 *)((long)DAT_001179f0 + lVar6),
                      *(undefined4 *)((long)DAT_001179f0 + lVar6 + 0x10));
          }
        }
      }
      lVar6 = lVar6 + 0x58;
    }
    if (iVar3 == 0) {
      (*DAT_00117240)(0,0xffffffff,"imuxsock does not run because we could not aquire any socket\n")
      ;
      return 0xfffff448;
    }
  }
  return 0;
}

