// 功能：功能未能确认；可见对 inet_addr、openlog 的调用。
// rea decompile_all
// name: FUN_0042becc
// address: 0x42becc
// body: available
// range: 0x42becc-0x42c97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42c374 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0042becc(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  in_addr iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  void *__ptr;
  long lVar12;
  char *pcVar13;
  uint *puVar14;
  int *piVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  int unaff_w26;
  undefined4 *puVar19;
  int unaff_w28;
  undefined4 local_30c;
  uint local_2cc;
  uint local_2c8;
  int local_2c4;
  char *local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  char *local_2a8;
  undefined *local_2a0;
  long local_298;
  long local_290;
  pollfd pStack_288;
  short local_27a;
  undefined1 auStack_278 [2];
  char local_276;
  int local_274;
  in_addr local_268;
  undefined1 auStack_25c [604];
  
  local_2a0 = &DAT_004a211f;
  local_298 = 0;
  local_2cc = 0x14;
  local_2c8 = 3;
  local_2c4 = 3;
  local_290 = 0;
  DAT_004be298 = &DAT_0049e3a0;
  DAT_004be2a8 = "/usr/share/udhcpc/default.script";
  local_2c0 = "udhcp 1.29.3";
  uVar2 = FUN_0047c6f8(param_2,"^CV:H:h:F:i:np:qRr:s:T:+t:+SA:+O:*ox:*fBba::v","clientid-none",
                       &local_2c0,&local_2b8,&local_2b8,&local_2b0,&DAT_004be298,&DAT_004be2a0,
                       &local_2a8,&DAT_004be2a8,&local_2c8,&local_2c4,&local_2cc,&local_298,
                       &local_290,&local_2a0);
  if ((uVar2 & 0xc) != 0) {
    FUN_00408420("option -h NAME is deprecated, use -x hostname:NAME");
    DAT_004be2c8 = FUN_0042afe0(0xc,local_2b8,0);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    DAT_004be2d0 = FUN_0042afe0(0x51,local_2b0,3);
    *(undefined1 *)(DAT_004be2d0 + 2) = 1;
  }
  if ((uVar2 >> 10 & 1) == 0) {
    iVar3.s_addr = 0;
  }
  else {
    iVar3.s_addr = inet_addr(local_2a8);
  }
  uVar4 = FUN_0048653c(local_2a0);
  while (local_298 != 0) {
    uVar10 = FUN_00480a0c(&local_298);
    uVar11 = FUN_0040a420(uVar10,0,0);
    if ((*DAT_004be030 != 0) || (0xfe < (uint)uVar11)) {
      uVar11 = FUN_0042e358(uVar10,&DAT_004a266c);
      uVar11 = (ulong)(byte)(&DAT_004a261b)[(uVar11 & 0xffffffff) * 2];
    }
    uVar16 = uVar11 >> 3 & 0x1fffffff;
    (&DAT_004be274)[uVar16] = (byte)(1 << (ulong)((uint)uVar11 & 7)) | (&DAT_004be274)[uVar16];
  }
  uVar17 = uVar2 & 0x20000;
  if ((uVar2 >> 0x11 & 1) == 0) {
    while( true ) {
      bVar1 = (&DAT_004a261b)[(ulong)uVar17 * 2];
      if (bVar1 == 0) break;
      if (((byte)(&DAT_004a261a)[(ulong)uVar17 * 2] >> 4 & 1) != 0) {
        (&DAT_004be274)[bVar1 >> 3] = (byte)(1 << (ulong)(bVar1 & 7)) | (&DAT_004be274)[bVar1 >> 3];
      }
      uVar17 = uVar17 + 1;
    }
  }
  while (local_290 != 0) {
    FUN_00480a0c(&local_290);
    __ptr = (void *)FUN_00408bb4();
    FUN_0042e7cc(__ptr,&DAT_004be2b0,&DAT_004a261a,&DAT_004a266c);
    free(__ptr);
  }
  iVar5 = FUN_0042dfd4(DAT_004be298,&DAT_004be270,0,&DAT_004be268);
  if (iVar5 != 0) {
    return 1;
  }
  if (((uVar2 & 1) == 0) && (lVar12 = FUN_0042e5ec(DAT_004be2b0,0x3d), lVar12 == 0)) {
    DAT_004be2b8 = FUN_0042afe0(0x3d,&DAT_004abdba,7);
    *(undefined1 *)(DAT_004be2b8 + 2) = 1;
    lVar12 = DAT_004be2b8;
    puVar19 = (undefined4 *)(DAT_004be2b8 + 3);
    *(uint *)(DAT_004be2b8 + 3) = CONCAT22(_DAT_004be26a,_DAT_004be268);
    *(uint *)(lVar12 + 5) = CONCAT22(_DAT_004be26c,_DAT_004be26a);
  }
  else {
    puVar19 = (undefined4 *)0x0;
  }
  if (*local_2c0 != '\0') {
    DAT_004be2c0 = FUN_0042afe0(0x3c,local_2c0,0);
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    openlog(DAT_004be028,1,0x18);
    DAT_004bdd40 = DAT_004bdd40 | 2;
  }
  FUN_00486050();
  uVar9 = 0;
  uVar18 = 0;
  uVar17 = 0;
  FUN_00481c88(DAT_004be2a0);
  FUN_00408420("started, v1.29.3");
  FUN_0042df08();
  uVar6 = FUN_0040a264();
  srand(uVar6);
  DAT_004bdfb4 = 0;
  FUN_0042ba48(0,"deconfig");
  FUN_0042b614(2);
switchD_0042c6dc_caseD_2:
  do {
    while( true ) {
      FUN_0042df58(&pStack_288,DAT_004bdd48);
      iVar5 = uVar9 - uVar17;
      if (0 < iVar5) break;
LAB_0042c25c:
      iVar5 = FUN_0042dfd4(DAT_004be298,&DAT_004be270,0,&DAT_004be268);
      if (iVar5 != 0) goto LAB_0042c5cc;
      if (puVar19 != (undefined4 *)0x0) {
        *puVar19 = CONCAT22(_DAT_004be26a,_DAT_004be268);
        *(uint *)((long)puVar19 + 2) = CONCAT22(_DAT_004be26c,_DAT_004be26a);
      }
      switch(DAT_004bdfb4) {
      case 0:
        if ((local_2c4 == 0) || ((int)uVar18 < local_2c4)) {
          if (uVar18 == 0) {
            unaff_w28 = rand();
          }
          FUN_0042b218(unaff_w28,iVar3.s_addr);
          goto LAB_0042c3fc;
        }
LAB_0042c484:
        FUN_0042ba48(0,"leasefail");
        if ((uVar2 >> 0x15 & 1) == 0) {
          if ((uVar2 >> 6 & 1) != 0) {
            FUN_00408420("no lease, failing");
            local_30c = 1;
            goto LAB_0042c420;
          }
        }
        else {
          FUN_00408420("no lease, forking to background");
          FUN_0042b5c4();
          uVar2 = uVar2 & 0xffd7ffff | 0x80000;
        }
        uVar9 = local_2cc;
        goto LAB_0042c4b8;
      case 1:
        if (2 < (int)uVar18) {
          FUN_0042b614(2);
          DAT_004bdfb4 = 0;
          goto LAB_0042c484;
        }
        FUN_0042b288(unaff_w28,unaff_w26,iVar3.s_addr);
LAB_0042c3fc:
        uVar9 = local_2c8;
        uVar18 = uVar18 + 1;
        goto LAB_0042c4bc;
      case 2:
        DAT_004bdfb4 = 3;
        DAT_004be2d8 = 0;
        FUN_0042b614(1);
      case 3:
      case 5:
switchD_0042c2b4_caseD_3:
        if (((int)uVar9 < 0x3d) ||
           (iVar5 = FUN_0042b37c(unaff_w28,unaff_w26,iVar3.s_addr), iVar5 < 0)) {
          DAT_004bdfb4 = 4;
switchD_0042c2b4_caseD_4:
          FUN_0042b614(2);
          if (0 < (int)uVar9) {
            FUN_0042b37c(unaff_w28,0,iVar3.s_addr);
            goto LAB_0042c4f8;
          }
          FUN_00408420("lease lost, entering init state");
          FUN_0042ba48(0,"deconfig");
          DAT_004bdfb4 = 0;
          DAT_004be2d8 = 0;
LAB_0042c4b8:
          uVar18 = 0;
        }
        else {
LAB_0042c4f8:
          uVar9 = (int)uVar9 >> 1;
        }
        goto LAB_0042c4bc;
      case 4:
        goto switchD_0042c2b4_caseD_4;
      default:
        uVar17 = 0;
LAB_0042c5b0:
        uVar9 = 0x7fffffff;
      }
    }
    iVar7 = FUN_0040a2bc();
    iVar8 = iVar5 * 1000;
    if (0x20c49a < iVar5) {
      iVar8 = 0x7fffffff;
    }
    iVar5 = poll(&pStack_288,2,iVar8);
    if (-1 < iVar5) {
      if (iVar5 == 0) goto LAB_0042c25c;
      iVar5 = FUN_0042dfa8();
      if (iVar5 == 0xc) {
        FUN_0042be34(unaff_w26,iVar3.s_addr);
        goto LAB_0042c5b0;
      }
      if (iVar5 == 0xf) {
        FUN_00408420("received %s","SIGTERM");
        goto LAB_0042c5cc;
      }
      if (iVar5 == 10) {
        DAT_004be2d8 = 0;
        FUN_00408420("performing DHCP renew");
        switch(DAT_004bdfb4) {
        case 2:
          FUN_0042b614(1);
        case 3:
        case 4:
          DAT_004bdfb4 = 5;
          break;
        case 5:
          FUN_0042ba48(0,"deconfig");
        case 1:
        case 6:
          FUN_0042b614(2);
          DAT_004bdfb4 = 0;
        }
        if (DAT_004bdfb4 == 5) {
          if ((int)local_2cc < (int)uVar9) {
            uVar9 = local_2cc;
          }
          goto switchD_0042c2b4_caseD_3;
        }
        uVar9 = 0;
        goto LAB_0042c4b8;
      }
      if (local_27a != 0) {
        if (DAT_004bdfb0 == 1) {
          iVar5 = FUN_0042db4c();
        }
        else {
          iVar5 = FUN_0042b404(auStack_278,DAT_004bdd48);
        }
        if (iVar5 == -1) {
          FUN_00408420("read error: %m, reopening socket");
          sleep(local_2c8);
          FUN_0042b614(DAT_004bdfb0);
        }
        iVar8 = FUN_0040a2bc();
        uVar17 = iVar8 + (uVar17 - iVar7);
        if ((((-1 < iVar5) && (local_274 == unaff_w28)) && (local_276 == '\x06')) &&
           (iVar5 = memcmp(auStack_25c,&DAT_004be268,6), iVar5 == 0)) {
          pcVar13 = (char *)FUN_0042e3e8(auStack_278,0x35);
          uVar6 = DAT_004bdfb4;
          if (pcVar13 == (char *)0x0) {
            FUN_00408420("no message type option, ignoring packet");
          }
          else {
            switch(DAT_004bdfb4) {
            case 0:
              if (*pcVar13 == '\x02') {
                piVar15 = (int *)FUN_0042e4c0(auStack_278,0x36);
                if (piVar15 == (int *)0x0) {
                  FUN_00408420("no server ID, using 0.0.0.0");
                  unaff_w26 = 0;
                }
                else {
                  unaff_w26 = *piVar15;
                }
                DAT_004bdfb4 = 1;
                iVar3.s_addr = local_268.s_addr;
                uVar9 = uVar6;
                uVar18 = uVar6;
LAB_0042c4bc:
                uVar17 = 0;
              }
              break;
            case 1:
            case 3:
            case 4:
            case 5:
              if (*pcVar13 == '\x05') {
                puVar14 = (uint *)FUN_0042e4c0(auStack_278,0x33);
                if (puVar14 == (uint *)0x0) {
                  uVar9 = 0xe10;
                  FUN_00408420("no lease time with ACK, using 1 hour lease");
                }
                else {
                  uVar17 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
                  uVar9 = uVar17 >> 0x10 | uVar17 << 0x10;
                  if (uVar9 < 0x10) {
                    uVar9 = 0x10;
                  }
                }
                if (((uVar2 >> 0x16 & 1) == 0) ||
                   (iVar5 = FUN_0042e190(local_268.s_addr,0,0,&DAT_004be268,DAT_004be298,uVar4),
                   iVar5 != 0)) {
                  pcVar13 = inet_ntoa(local_268);
                  FUN_00408420("lease of %s obtained, lease time %u",pcVar13,uVar9);
                  iVar3.s_addr = local_268.s_addr;
                  uVar9 = uVar9 >> 1;
                  iVar5 = FUN_0040a2bc();
                  pcVar13 = "renew";
                  if (DAT_004bdfb4 == 1) {
                    pcVar13 = "bound";
                  }
                  FUN_0042ba48(auStack_278,pcVar13);
                  iVar8 = FUN_0040a2bc();
                  uVar17 = iVar8 - iVar5;
                  if (uVar9 < uVar17) {
                    uVar17 = 0;
                    uVar9 = 0;
                  }
                  DAT_004bdfb4 = 2;
                  FUN_0042b614(0);
                  if ((uVar2 >> 8 & 1) != 0) {
LAB_0042c5cc:
                    local_30c = 0;
                    if ((uVar2 >> 9 & 1) != 0) {
                      FUN_0042be34(unaff_w26,iVar3.s_addr);
                    }
LAB_0042c420:
                    if (DAT_004be488 == 0) {
                      return local_30c;
                    }
                    unlink(DAT_004be2a0);
                    return local_30c;
                  }
                  uVar6 = uVar2 & 0xffffffbf;
                  if ((uVar2 >> 0x13 & 1) == 0) {
                    FUN_0042b5c4();
                    uVar6 = uVar2 & 0xffd7ffbf | 0x80000;
                  }
                }
                else {
                  FUN_00408420("offered address is in use (got ARP reply), declining");
                  FUN_0042b30c(unaff_w26,local_268.s_addr);
                  if (DAT_004bdfb4 != 1) {
                    FUN_0042ba48(0,"deconfig");
                  }
                  FUN_0042b614(2);
                  DAT_004bdfb4 = 0;
                  uVar18 = 0;
                  iVar3.s_addr = 0;
                  DAT_004be2d8 = 0;
                  uVar17 = 0;
                  uVar9 = local_2cc;
                  uVar6 = uVar2;
                }
                uVar2 = uVar6;
              }
              else if ((*pcVar13 == '\x06') &&
                      ((unaff_w26 == 0 ||
                       ((piVar15 = (int *)FUN_0042e4c0(auStack_278,0x36), piVar15 != (int *)0x0 &&
                        (*piVar15 == unaff_w26)))))) {
                FUN_00408420("received %s","DHCP NAK");
                FUN_0042ba48(auStack_278,&DAT_004a2313);
                if (DAT_004bdfb4 != 1) {
                  FUN_0042ba48(0,"deconfig");
                }
                FUN_0042b614(2);
                sleep(3);
                DAT_004bdfb4 = 0;
                uVar9 = 0;
                uVar18 = 0;
                uVar17 = 0;
                DAT_004be2d8 = 0;
                iVar3.s_addr = 0;
              }
            }
          }
        }
      }
      goto switchD_0042c6dc_caseD_2;
    }
    if (*DAT_004be030 != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8(&DAT_004a2196);
    }
    iVar5 = FUN_0040a2bc();
    uVar17 = iVar5 + (uVar17 - iVar7);
  } while( true );
}

