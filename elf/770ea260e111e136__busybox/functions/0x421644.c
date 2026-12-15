// 功能：功能未能确认；可见对 openlog、signal 的调用。
// rea decompile_all
// name: FUN_00421644
// address: 0x421644
// body: available
// range: 0x421644-0x421eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00421644(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  void *pvVar15;
  size_t sVar16;
  void *pvVar17;
  code *__handler;
  ulong uVar18;
  timeval *__timeout;
  size_t sVar19;
  uint unaff_w20;
  char *__s;
  ulong __n;
  size_t __n_00;
  int local_124;
  undefined8 local_120;
  undefined8 local_118;
  timeval local_110;
  fd_set local_100;
  fd_set local_80;
  
  local_120 = 0;
  DAT_004be070 = "/bin/login";
  DAT_004be078 = "/etc/issue.net";
  uVar9 = FUN_0047c67c(param_2,"^f:l:Kip:b:FSw:+",&DAT_004be078,&DAT_004be070,&local_118,&local_120,
                       &local_124);
  if ((uVar9 & 0x48) == 0) {
    FUN_00485f60(0);
  }
  if ((uVar9 & 200) != 0x40) {
    openlog(DAT_004be028,1,0x18);
    DAT_004bdd40 = 2;
  }
  if ((uVar9 & 8) == 0) {
    if ((uVar9 >> 8 & 1) == 0) {
      if ((uVar9 >> 4 & 1) == 0) {
        uVar8 = 0x17;
      }
      else {
        uVar8 = FUN_00486608(local_118);
      }
      uVar18 = FUN_00486d0c(local_120,uVar8);
      uVar11 = uVar18 & 0xffffffff;
      FUN_00409250(uVar18,1);
    }
    else {
      uVar11 = 0;
    }
    unaff_w20 = (uint)uVar11;
    FUN_00408538(uVar11);
  }
  else {
    DAT_004be068 = (long *)FUN_0042135c(0);
    if (DAT_004be068 == (long *)0x0) {
      return 1;
    }
  }
  signal(0xd,(__sighandler_t)&DAT_00000001);
  if ((uVar9 >> 2 & 1) == 0) {
    __handler = (code *)&DAT_00000001;
  }
  else {
    __handler = FUN_004212ec;
  }
  signal(0x11,__handler);
  uVar1 = unaff_w20 & 0x3f;
  uVar6 = (int)unaff_w20 / 0x40;
  if (-1 < (int)-unaff_w20) {
    uVar1 = -(-unaff_w20 & 0x3f);
  }
  uVar11 = 1L << ((ulong)uVar1 & 0x3f);
LAB_00421770:
  do {
    lVar12 = 0;
    do {
      local_100.fds_bits[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
    lVar12 = 0;
    do {
      local_80.fds_bits[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
    plVar13 = DAT_004be068;
    while (plVar13 != (long *)0x0) {
      plVar14 = (long *)*plVar13;
      if ((int)plVar13[1] == -1) {
        FUN_00421584();
      }
      else {
        iVar10 = *(int *)((long)plVar13 + 0x24);
        if (iVar10 < 1) {
LAB_00421a54:
          uVar3 = *(uint *)((long)plVar13 + 0xc);
          uVar1 = uVar3 & 0x3f;
          if (-1 < (int)-uVar3) {
            uVar1 = -(-uVar3 & 0x3f);
          }
          uVar18 = -(ulong)((uint)((int)uVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar3 / 0x40) << 3;
          *(ulong *)((long)local_100.fds_bits + uVar18) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_100.fds_bits + uVar18);
        }
        else {
          uVar3 = *(uint *)((long)plVar13 + 0x14);
          uVar1 = uVar3 & 0x3f;
          if (-1 < (int)-uVar3) {
            uVar1 = -(-uVar3 & 0x3f);
          }
          uVar18 = -(ulong)((uint)((int)uVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar3 / 0x40) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar18) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar18);
          if (iVar10 < 0x7e4) goto LAB_00421a54;
        }
        lVar12 = plVar13[6];
        if (0 < (int)lVar12) {
          uVar3 = *(uint *)(plVar13 + 2);
          uVar1 = uVar3 & 0x3f;
          if (-1 < (int)-uVar3) {
            uVar1 = -(-uVar3 & 0x3f);
          }
          uVar18 = -(ulong)((uint)((int)uVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)((int)uVar3 / 0x40) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar18) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar18);
          if (0x7e3 < (int)lVar12) goto LAB_00421a40;
        }
        uVar3 = *(uint *)((long)plVar13 + 0x14);
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        uVar18 = -(ulong)((uint)((int)uVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)((int)uVar3 / 0x40) << 3;
        *(ulong *)((long)local_100.fds_bits + uVar18) =
             1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_100.fds_bits + uVar18);
      }
LAB_00421a40:
      plVar13 = plVar14;
    }
    if ((uVar9 & 8) == 0) {
      uVar18 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
      *(ulong *)((long)local_100.fds_bits + uVar18) =
           *(ulong *)((long)local_100.fds_bits + uVar18) | uVar11;
      if ((int)_DAT_004be080 < (int)unaff_w20) {
        _DAT_004be080 = unaff_w20;
      }
    }
    if (((uVar9 >> 8 & 1) == 0) || (DAT_004be068 != (long *)0x0)) {
      __timeout = (timeval *)0x0;
    }
    else {
      local_110.tv_sec = (__time_t)local_124;
      __timeout = &local_110;
      local_110.tv_usec = 0;
    }
    iVar10 = select(_DAT_004be080 + 1,&local_100,&local_80,(fd_set *)0x0,__timeout);
    if (iVar10 == 0) {
      return 0;
    }
  } while (iVar10 < 0);
  if (((uVar9 & 8) == 0) && ((uVar11 & local_100.fds_bits[(int)uVar6]) != 0)) goto code_r0x00421838;
  goto LAB_0042186c;
code_r0x00421838:
  iVar10 = accept(unaff_w20,(sockaddr *)0x0,(socklen_t *)0x0);
  if (-1 < iVar10) {
    FUN_00408538();
    plVar13 = (long *)FUN_0042135c(iVar10);
    if (plVar13 == (long *)0x0) {
      close(iVar10);
    }
    else {
      *plVar13 = (long)DAT_004be068;
      DAT_004be068 = plVar13;
    }
LAB_0042186c:
    plVar13 = DAT_004be068;
    while (plVar13 != (long *)0x0) {
      uVar3 = *(uint *)((long)plVar13 + 0x14);
      plVar14 = (long *)*plVar13;
      uVar1 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar1 = -(-uVar3 & 0x3f);
      }
      if ((1L << ((ulong)uVar1 & 0x3f) & local_80.fds_bits[(int)uVar3 / 0x40]) == 0) {
LAB_004218b0:
        uVar3 = *(uint *)(plVar13 + 2);
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        if ((1L << ((ulong)uVar1 & 0x3f) & local_80.fds_bits[(int)uVar3 / 0x40]) != 0) {
          sVar19 = 0;
          iVar7 = 0x7e4 - *(int *)((long)plVar13 + 0x2c);
          __s = (char *)((long)plVar13 + (long)*(int *)((long)plVar13 + 0x2c) + 0x81c);
          iVar10 = (int)plVar13[6];
          if (iVar7 < (int)plVar13[6]) {
            iVar10 = iVar7;
          }
          __n_00 = (size_t)iVar10;
          while (__n_00 != 0) {
            if (*__s == -1) {
              sVar16 = FUN_00409ad8(uVar3,&DAT_004a056d,2);
              if (sVar16 != 2) goto LAB_00421e20;
              __s = __s + 1;
              sVar19 = sVar19 + 1;
              __n_00 = __n_00 - 1;
            }
            else {
              pvVar17 = memchr(__s,0xff,__n_00);
              sVar2 = (long)pvVar17 - (long)__s;
              if (pvVar17 == (void *)0x0) {
                sVar2 = __n_00;
              }
              sVar16 = FUN_00409ad8(uVar3,__s,sVar2);
              if (sVar2 != sVar16) {
LAB_00421e20:
                if ((long)sVar16 < 0) {
                  if (sVar19 == 0) goto LAB_00421e30;
                  sVar16 = 0;
                }
                sVar16 = sVar16 + sVar19;
                goto LAB_00421e30;
              }
              __s = __s + sVar2;
              sVar19 = sVar19 + sVar2;
              __n_00 = __n_00 - sVar2;
            }
          }
          sVar16 = sVar19;
LAB_00421e30:
          iVar10 = (int)sVar16;
          if (iVar10 < 0) {
            if (*DAT_004be030 != 0xb) goto LAB_00421c78;
          }
          else {
            iVar7 = *(int *)((long)plVar13 + 0x2c) + iVar10;
            if (0x7e3 < iVar7) {
              iVar7 = 0;
            }
            *(int *)((long)plVar13 + 0x2c) = iVar7;
            iVar10 = (int)plVar13[6] - iVar10;
            *(int *)(plVar13 + 6) = iVar10;
            if (iVar10 == 0) {
              plVar13[5] = 0;
            }
          }
        }
        uVar3 = *(uint *)((long)plVar13 + 0xc);
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        if ((1L << ((ulong)uVar1 & 0x3f) & local_100.fds_bits[(int)uVar3 / 0x40]) != 0) {
          iVar10 = 0x7e4 - *(int *)((long)plVar13 + 0x24);
          iVar7 = 0x7e4 - *(int *)((long)plVar13 + 0x1c);
          if (iVar7 < iVar10) {
            iVar10 = iVar7;
          }
          iVar10 = FUN_004099b4(uVar3,(long)plVar13 + (long)*(int *)((long)plVar13 + 0x1c) + 0x38,
                                (long)iVar10);
          if (iVar10 < 1) {
            if ((iVar10 == 0) || (*DAT_004be030 != 0xb)) goto LAB_00421c78;
          }
          else {
            if (*(char *)((long)plVar13 + (long)(*(int *)((long)plVar13 + 0x1c) + iVar10) + 0x37) ==
                '\0') {
              iVar10 = iVar10 + -1;
            }
            *(int *)((long)plVar13 + 0x24) = *(int *)((long)plVar13 + 0x24) + iVar10;
            iVar10 = *(int *)((long)plVar13 + 0x1c) + iVar10;
            if (0x7e3 < iVar10) {
              iVar10 = 0;
            }
            *(int *)((long)plVar13 + 0x1c) = iVar10;
          }
        }
        uVar3 = *(uint *)((long)plVar13 + 0x14);
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        if ((1L << ((ulong)uVar1 & 0x3f) & local_100.fds_bits[(int)uVar3 / 0x40]) != 0) {
          iVar10 = 0x7e4 - (int)plVar13[6];
          iVar7 = 0x7e4 - (int)plVar13[5];
          if (iVar7 < iVar10) {
            iVar10 = iVar7;
          }
          iVar10 = FUN_004099b4(uVar3,(long)plVar13 + (long)(int)plVar13[5] + 0x81c,(long)iVar10);
          if (iVar10 < 1) {
            if ((iVar10 == 0) || (*DAT_004be030 != 0xb)) goto LAB_00421c78;
          }
          else {
            *(int *)(plVar13 + 6) = (int)plVar13[6] + iVar10;
            iVar10 = (int)plVar13[5] + iVar10;
            if (0x7e3 < iVar10) {
              iVar10 = 0;
            }
            *(int *)(plVar13 + 5) = iVar10;
          }
        }
      }
      else {
        iVar10 = (int)plVar13[4];
        uVar4 = *(uint *)((long)plVar13 + 0x24);
        pvVar17 = (void *)((long)plVar13 + (long)iVar10 + 0x38);
        uVar1 = 0x7e4U - iVar10;
        if ((int)uVar4 < (int)(0x7e4U - iVar10)) {
          uVar1 = uVar4;
        }
        if ((int)plVar13[3] == 0) {
          pvVar15 = memchr(pvVar17,0xff,(ulong)uVar1);
          if (pvVar17 == pvVar15) {
            if (1 < uVar1) goto LAB_00421b8c;
            uVar18 = 1;
            *(undefined4 *)(plVar13 + 3) = 1;
            goto LAB_00421c40;
          }
          uVar4 = (int)pvVar15 - (int)pvVar17;
          if (pvVar15 == (void *)0x0) {
            uVar4 = uVar1;
          }
          __n = (ulong)uVar4;
          pvVar15 = memchr(pvVar17,0xd,__n);
          uVar18 = __n;
          if (pvVar15 != (void *)0x0) {
            uVar18 = (long)pvVar15 + (1 - (long)pvVar17);
          }
          uVar18 = FUN_00409ad8(uVar3,pvVar17,uVar18);
          if (0 < (long)uVar18) {
            if (((long)uVar18 < (long)__n) && (*(char *)((long)pvVar17 + (uVar18 - 1)) == '\r')) {
              uVar18 = uVar18 + (*(char *)((long)pvVar17 + uVar18) == '\0' ||
                                *(char *)((long)pvVar17 + uVar18) == '\n');
            }
            goto LAB_00421c40;
          }
        }
        else {
          uVar1 = uVar1 + 1;
          pvVar17 = (void *)((long)pvVar17 + -1);
          *(undefined4 *)(plVar13 + 3) = 0;
          *(int *)(plVar13 + 4) = iVar10 + -1;
          *(uint *)((long)plVar13 + 0x24) = uVar4 + 1;
LAB_00421b8c:
          uVar18 = (ulong)uVar1;
          cVar5 = *(char *)((long)pvVar17 + 1);
          if (cVar5 == -1) {
            FUN_00409ad8(uVar3,(long)pvVar17 + 1);
          }
          else if ((9 < (byte)(cVar5 + 0x10U)) && (2 < uVar1)) {
            if ((cVar5 == -6) && (*(char *)((long)pvVar17 + 2) == '\x1f')) {
              if (6 < uVar1) {
                local_110.tv_sec =
                     (__time_t)
                     CONCAT22(CONCAT11(*(undefined1 *)((long)pvVar17 + 3),
                                       *(undefined1 *)((long)pvVar17 + 4)),
                              CONCAT11(*(undefined1 *)((long)pvVar17 + 5),
                                       *(undefined1 *)((long)pvVar17 + 6)));
                uVar18 = 7;
                ioctl(uVar3,0x5414,&local_110);
              }
            }
            else {
              uVar18 = 3;
            }
            goto LAB_00421c40;
          }
          uVar18 = 2;
LAB_00421c40:
          uVar1 = (int)plVar13[4] + (int)uVar18;
          iVar10 = *(int *)((long)plVar13 + 0x24) - (int)uVar18;
          if (0x7e3 < (int)uVar1) {
            uVar1 = 0;
          }
          *(uint *)(plVar13 + 4) = uVar1;
          *(int *)((long)plVar13 + 0x24) = iVar10;
          if (iVar10 == 0) {
            *(undefined8 *)((long)plVar13 + 0x1c) = 0;
          }
          else if ((uVar1 != 0) && (uVar3 = *(uint *)((long)plVar13 + 0x1c), uVar1 < uVar3)) {
            memmove(plVar13 + 7,(void *)((long)plVar13 + (ulong)uVar1 + 0x38),(long)iVar10);
            *(uint *)((long)plVar13 + 0x1c) = uVar3 - uVar1;
            *(undefined4 *)(plVar13 + 4) = 0;
          }
        }
        if ((-1 < (int)uVar18) || (*DAT_004be030 == 0xb)) goto LAB_004218b0;
LAB_00421c78:
        if (0 < (int)plVar13[1]) {
          FUN_00485c10();
        }
        FUN_00421584(plVar13);
      }
      plVar13 = plVar14;
    }
  }
  goto LAB_00421770;
}

