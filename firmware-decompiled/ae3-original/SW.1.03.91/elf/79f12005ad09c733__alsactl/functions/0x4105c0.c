// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_004105c0
// address: 0x4105c0
// body: available
// range: 0x4105c0-0x410adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004105c0(long param_1)

{
  char *pcVar1;
  bool bVar2;
  long ******pppppplVar3;
  epoll_data_t eVar4;
  long ******pppppplVar5;
  char cVar6;
  int iVar7;
  undefined4 __fd;
  undefined4 __fd_00;
  int iVar8;
  int iVar9;
  int *piVar10;
  epoll_event *__events;
  void *__buf;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  undefined8 *puVar14;
  epoll_event *peVar15;
  long ******pppppplVar16;
  int local_b0;
  uint local_a8;
  int local_a4;
  undefined8 local_98;
  long ******local_90;
  long ******pppppplStack_88;
  sigset_t local_80;
  
  local_90 = (long ******)&local_90;
  pppppplStack_88 = (long ******)&local_90;
  sigemptyset(&local_80);
  sigaddset(&local_80,2);
  sigaddset(&local_80,0xf);
  iVar7 = sigprocmask(0,&local_80,(sigset_t *)0x0);
  if ((iVar7 < 0) || (__fd = signalfd(-1,&local_80,0), (int)__fd < 0)) {
    piVar10 = __errno_location();
    if (-*piVar10 < 0) {
      return -*piVar10;
    }
    __fd = 0;
  }
  iVar7 = epoll_create(1);
  if (iVar7 < 0) {
    close(__fd);
    piVar10 = __errno_location();
    iVar8 = -*piVar10;
  }
  else {
    __fd_00 = inotify_init1(0x800);
    if ((int)__fd_00 < 0) {
      piVar10 = __errno_location();
      local_a4 = 0;
      iVar8 = -*piVar10;
    }
    else {
      local_a4 = inotify_add_watch(__fd_00,"/dev/snd/",0x100);
      if (-1 < local_a4) {
        do {
          if (param_1 == 0) {
            pcVar1 = (char *)((long)local_80.__val + 4);
            FUN_004105b0(&local_80);
            while ((iVar8 = snd_card_next(&local_80), -1 < iVar8 &&
                   (-1 < (int)(uint32_t)local_80.__val[0]))) {
              snprintf(pcVar1,0x10,"hw:%d",(uint32_t)local_80.__val[0]);
              cVar6 = FUN_0041016c(&local_90,pcVar1);
              if (cVar6 == '\0') {
                iVar8 = FUN_004101cc(pcVar1,&local_98);
                if (iVar8 < 0) goto LAB_004106b0;
                iVar8 = FUN_004102cc(&local_90,local_98,pcVar1);
                if (iVar8 < 0) goto LAB_004106b0;
              }
            }
          }
          else {
            cVar6 = FUN_0041016c(&local_90,param_1);
            if (cVar6 == '\0') {
              iVar8 = FUN_004101cc(param_1,&local_98);
              if (iVar8 < 0) goto LAB_004106b0;
              iVar8 = FUN_004102cc(&local_90,local_98,param_1);
              if (iVar8 < 0) goto LAB_004106b0;
            }
          }
          local_80.__val[0]._4_4_ = 0;
          local_80.__val[0]._0_4_ = 1;
          local_80.__val[1]._4_4_ = 0;
          local_80.__val[1]._0_4_ = __fd;
          iVar8 = epoll_ctl(iVar7,1,__fd,(epoll_event *)&local_80);
          if (iVar8 < 0) {
LAB_0041081c:
            piVar10 = __errno_location();
            iVar8 = -*piVar10;
            eVar4.u64 = local_80.__val[1];
            if (-1 < iVar8) goto LAB_0041082c;
LAB_00410ad8:
            bVar2 = false;
          }
          else {
            local_80.__val[0]._0_4_ = 1;
            local_80.__val[1]._0_4_ = __fd_00;
            iVar8 = epoll_ctl(iVar7,1,__fd_00,(epoll_event *)&local_80);
            eVar4.u64._4_4_ = local_80.__val[1]._4_4_;
            eVar4.fd = (undefined4)local_80.__val[1];
            if (iVar8 < 0) goto LAB_0041081c;
            for (pppppplVar16 = local_90; local_80.__val[1] = (ulong)(pppppplVar16 + -3),
                &local_90 != (long *******)pppppplVar16; pppppplVar16 = (long ******)*pppppplVar16)
            {
              local_80.__val[0]._0_4_ = 1;
              iVar8 = FUN_00410384(iVar7,1,&local_80,local_80.__val[1]);
              if (iVar8 < 0) goto LAB_00410ad8;
              eVar4 = (epoll_data_t)local_80.__val[1];
            }
LAB_0041082c:
            local_a8 = 0;
            for (pppppplVar16 = local_90; &local_90 != (long *******)pppppplVar16;
                pppppplVar16 = (long ******)*pppppplVar16) {
              local_a8 = local_a8 + *(int *)(pppppplVar16 + -1);
            }
            local_80.__val[1] = (ulong)eVar4;
            __events = calloc((ulong)local_a8,0x10);
            if (__events == (epoll_event *)0x0) {
              bVar2 = false;
              iVar8 = -0xc;
            }
            else {
              iVar8 = 0;
              while( true ) {
                iVar9 = epoll_wait(iVar7,__events,local_a8,200);
                if (iVar9 < 0) break;
                if (iVar9 != 0) {
                  local_b0 = 0;
                  peVar15 = __events;
                  do {
                    if ((peVar15->data).fd == __fd) goto LAB_00410a30;
                    if (__fd_00 == (peVar15->data).fd) {
                      bVar2 = false;
                      __buf = calloc(1,0x10f);
                      if (__buf == (void *)0x0) {
                        iVar8 = -0xc;
                        goto LAB_00410a34;
                      }
                      while( true ) {
                        uVar11 = read(__fd_00,__buf,0x10f);
                        if ((long)uVar11 < 0) break;
                        if (uVar11 == 0) {
                          iVar8 = 0;
                          goto LAB_004108e8;
                        }
                        for (uVar13 = 0; uVar13 < uVar11;
                            uVar13 = uVar13 + (ulong)*(uint *)((long)__buf + uVar13 + 0xc) + 0x10) {
                          if ((*(uint *)((long)__buf + uVar13 + 4) >> 8 & 1) != 0) {
                            pcVar1 = (char *)((long)__buf + uVar13 + 0x10);
                            pcVar12 = strstr(pcVar1,"controlC");
                            if (pcVar1 == pcVar12) {
                              bVar2 = true;
                            }
                          }
                        }
                      }
                      piVar10 = __errno_location();
                      iVar8 = *piVar10;
                      if (iVar8 == 0xb) {
                        iVar8 = 0;
                      }
LAB_004108e8:
                      free(__buf);
                      if ((iVar8 < 0) || (bVar2)) goto LAB_00410a34;
                    }
                    else {
                      puVar14 = (peVar15->data).ptr;
                      if ((peVar15->events & 1) != 0) {
                        FUN_00410454(*puVar14,puVar14[1]);
                      }
                      if ((peVar15->events >> 3 & 1) != 0) {
                        FUN_00410384(iVar7,2,0,puVar14);
                        FUN_00410270(puVar14);
                      }
                    }
                    peVar15 = peVar15 + 1;
                    local_b0 = local_b0 + 1;
                  } while (local_b0 < iVar9);
                }
              }
              iVar8 = iVar9;
LAB_00410a30:
              bVar2 = false;
LAB_00410a34:
              free(__events);
            }
          }
          for (pppppplVar16 = local_90; &local_90 != (long *******)pppppplVar16;
              pppppplVar16 = (long ******)*pppppplVar16) {
            FUN_00410384(iVar7,2,0,pppppplVar16 + -3);
          }
          epoll_ctl(iVar7,2,__fd_00,(epoll_event *)0x0);
          epoll_ctl(iVar7,2,__fd,(epoll_event *)0x0);
          if (!bVar2) goto LAB_004106b0;
          local_80.__val[0]._0_4_ = 1;
          local_80.__val[0]._4_4_ = 0;
          local_80.__val[1]._0_4_ = 0;
          local_80.__val[1]._4_4_ = 0;
          nanosleep((timespec *)&local_80,(timespec *)0x0);
        } while( true );
      }
      piVar10 = __errno_location();
      iVar8 = -*piVar10;
    }
LAB_004106b0:
    pppppplVar5 = (long ******)*local_90;
    pppppplVar16 = local_90;
    while (pppppplVar3 = pppppplVar5, &local_90 != (long *******)pppppplVar16) {
      FUN_00410270();
      pppppplVar5 = (long ******)*pppppplVar3;
      pppppplVar16 = pppppplVar3;
    }
    if (0 < local_a4) {
      inotify_rm_watch(__fd_00,local_a4);
    }
    close(__fd_00);
    close(iVar7);
    close(__fd);
  }
  return iVar8;
}

