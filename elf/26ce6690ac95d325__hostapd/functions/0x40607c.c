// 功能：功能未能确认；可见对 getopt、openlog 的调用。
// rea decompile_all
// name: FUN_0040607c
// address: 0x40607c
// body: available
// range: 0x40607c-0x406a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40634c to 0x405500 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_0040607c(int param_1,char **param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  group *pgVar6;
  void *pvVar7;
  int *piVar8;
  long *plVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  ulong uVar18;
  size_t sVar19;
  ulong uVar20;
  void *__ptr;
  long *plVar21;
  char *local_b8;
  int local_ac;
  void *local_a8;
  char *pcStack_a0;
  code *local_98;
  undefined1 *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 *******local_58;
  undefined8 *******pppppppuStack_50;
  char *local_48;
  char *local_40;
  __gid_t local_38;
  undefined4 uStack_34;
  void *local_30;
  ulong local_28;
  undefined8 uStack_20;
  undefined8 *******local_18;
  undefined8 *******pppppppuStack_10;
  undefined8 local_8;
  
  iVar3 = FUN_00429634();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = 0;
  local_98 = FUN_0040fd58;
  local_90 = &LAB_0040c3a0;
  local_78 = FUN_0040dc18;
  local_88 = FUN_0043607c;
  local_80 = FUN_00435fa8;
  local_70 = FUN_00407050;
  local_68 = 0;
  local_60 = 0xffffffff;
  local_58 = &local_58;
  local_48 = (char *)0x0;
  local_40 = (char *)0x0;
  uVar18 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = (void *)0x0;
  pvVar16 = (void *)0x0;
  local_28 = 0;
  uStack_20 = 0;
  uVar17 = 0;
  local_18 = &local_18;
  __ptr = (void *)0x0;
  local_8 = 0;
  local_b8 = (char *)0x0;
  bVar2 = false;
  local_ac = 0;
  local_a8 = (void *)0x0;
  pcVar10 = (char *)0x0;
  pppppppuStack_50 = local_58;
  pppppppuStack_10 = local_18;
LAB_00406180:
  iVar4 = getopt(param_1,param_2,"b:Bde:f:hi:KP:sSTtu:vg:G:");
  pcVar5 = optarg;
  if (iVar4 < 0) {
    if (((optind == param_1) && (local_48 == (char *)0x0)) && (uVar17 == 0)) goto LAB_004061bc;
    FUN_00428238(&LAB_00406b50);
    if (pcVar10 == (char *)0x0) {
      FUN_00428214();
    }
    else {
      FUN_00428208(pcVar10);
    }
    local_68 = (ulong)(param_1 - optind);
    if (local_68 != 0 || uVar17 != 0) {
      if (local_68 + uVar17 >> 0x3d == 0) {
        local_30 = (void *)FUN_00429770((local_68 + uVar17) * 8);
        if (local_30 != (void *)0x0) goto LAB_004064e4;
      }
      else {
        local_30 = (void *)0x0;
      }
      pcVar10 = "malloc failed";
      goto LAB_004064c8;
    }
LAB_004064e4:
    DAT_004a1ff8 = (void *)0x0;
    DAT_004a2000 = 0;
    FUN_00428a3c(&LAB_00406c28);
    iVar4 = thunk_FUN_00459d48();
    if (iVar4 != 0) {
      pcVar10 = "Failed to register EAP methods";
      goto LAB_0040650c;
    }
    iVar4 = FUN_00425cb0();
    if (iVar4 != 0) {
      pcVar10 = "Failed to initialize event loop";
      goto LAB_0040650c;
    }
    local_8 = CONCAT44(local_8._4_4_,1);
    FUN_0045cdd4(local_b8);
    FUN_0042639c(1,FUN_00406b64,&local_98);
    FUN_0042639c(10,&DAT_00406b4c,&local_98);
    FUN_00426434(FUN_00406c04,&local_98);
    openlog("hostapd",0,0x18);
    bVar12 = false;
    uVar20 = DAT_004a2000;
    while (*(long *)("BEACON-REQ-TX-STATUS %02x:%02x:%02x:%02x:%02x:%02x %u ack=%d" +
                    ((uVar20 + 1) - DAT_004a2000) * 8 + 0x38) != 0) {
      bVar12 = true;
      uVar20 = uVar20 + 1;
    }
    if (bVar12) {
      DAT_004a2000 = uVar20;
    }
    if (DAT_004a2000 == 0) {
      pcVar10 = "No drivers enabled";
LAB_0040650c:
      FUN_00427ff0(5,pcVar10);
    }
    else if (DAT_004a2000 >> 0x3d == 0) {
      DAT_004a1ff8 = (void *)FUN_00429770(DAT_004a2000 << 3);
      if (DAT_004a1ff8 != (void *)0x0) {
        FUN_00425ee4(10,0,FUN_00406ba4,&local_98,0);
        for (uVar20 = 0; pvVar7 = local_30, uVar20 < local_68; uVar20 = uVar20 + 1) {
          if (uVar20 < uVar18) {
            lVar15 = *(long *)((long)pvVar16 + uVar20 * 8);
          }
          else {
            lVar15 = 0;
          }
          pcVar5 = param_2[(long)optind + uVar20];
          FUN_00427ff0(5,"Configuration file: %s",pcVar5);
          plVar9 = (long *)FUN_0040de08(&local_98,pcVar5);
          plVar21 = plVar9;
          if (plVar9 != (long *)0x0) {
            if (lVar15 != 0) {
              FUN_0042977c(**(undefined8 **)plVar9[3],lVar15,0x11);
            }
            *plVar9 = (long)&local_98;
            for (iVar4 = 0; iVar3 != iVar4; iVar4 = iVar4 + 1) {
              iVar1 = *(int *)(*(long *)(*(long *)plVar9[8] + 0x10) + 0x48);
              if (iVar1 != 0) {
                *(int *)(*(long *)(*(long *)plVar9[8] + 0x10) + 0x48) = iVar1 + -1;
              }
            }
            if ((*(char *)**(undefined8 **)plVar9[3] == '\0') &&
               (iVar4 = FUN_00414484(*(undefined8 *)plVar9[8]), iVar4 == 0)) {
              FUN_00427ff0(5,"Interface name not specified in %s, nor by \'-i\' parameter",pcVar5);
              plVar21 = (long *)0x0;
              FUN_0040f104(plVar9);
            }
          }
          *(long **)((long)pvVar7 + uVar20 * 8) = plVar21;
          lVar15 = *(long *)((long)local_30 + uVar20 * 8);
          if (lVar15 == 0) {
            pcVar5 = "Failed to initialize interface";
LAB_004067b4:
            FUN_00427ff0(5,pcVar5);
            goto LAB_004063fc;
          }
          if (bVar2) {
            *(byte *)(lVar15 + 0x48) = *(byte *)(lVar15 + 0x48) | 8;
          }
        }
        for (uVar20 = 0; uVar20 != uVar17; uVar20 = uVar20 + 1) {
          pcVar11 = *(char **)((long)local_a8 + uVar20 * 8);
          FUN_00427ff0(3,"BSS config: %s",pcVar11);
          pcVar5 = strchr(pcVar11,0x3a);
          if (pcVar5 == (char *)0x0) {
            FUN_00427ff0(5,"Invalid BSS config identifier \'%s\'",pcVar11);
            goto LAB_004063fc;
          }
          *pcVar5 = '\0';
          lVar15 = FUN_0040f1dc(&local_98,pcVar11,pcVar5 + 1,iVar3);
          if (lVar15 == 0) goto LAB_004063fc;
          for (uVar13 = 0; local_68 != uVar13; uVar13 = uVar13 + 1) {
            if (*(long *)((long)local_30 + uVar13 * 8) == lVar15) goto LAB_004068dc;
          }
          if ((local_68 + 1 >> 0x3d != 0) ||
             (pvVar7 = realloc(local_30,(local_68 + 1) * 8), pvVar7 == (void *)0x0)) {
            FUN_0040f104(lVar15);
            goto LAB_004063fc;
          }
          *(long *)((long)pvVar7 + local_68 * 8) = lVar15;
          local_68 = local_68 + 1;
          local_30 = pvVar7;
LAB_004068dc:
        }
        uVar17 = 0;
        local_28 = local_68;
        do {
          if (local_68 <= uVar17) {
            FUN_00436424(&local_98);
            if (local_ac == 0) {
LAB_00406934:
              FUN_00426490();
              uVar14 = 0;
              goto LAB_00406938;
            }
            iVar3 = FUN_00429400(__ptr);
            if (iVar3 == 0) {
              iVar3 = FUN_00425ce8();
              if (iVar3 == 0) goto LAB_00406934;
              piVar8 = __errno_location();
              pcVar5 = strerror(*piVar8);
              pcVar11 = "eloop_sock_requeue: %s";
            }
            else {
              piVar8 = __errno_location();
              pcVar5 = strerror(*piVar8);
              pcVar11 = "daemon: %s";
            }
            FUN_00427ff0(5,pcVar11,pcVar5);
            pcVar5 = "Failed to start eloop";
            goto LAB_004067b4;
          }
          iVar3 = FUN_00407050(*(undefined8 *)((long)local_30 + uVar17 * 8));
          if ((iVar3 != 0) ||
             (iVar3 = FUN_0040eb14(*(undefined8 *)((long)local_30 + uVar17 * 8)), iVar3 != 0)) {
LAB_004063fc:
            uVar14 = 1;
LAB_00406938:
            FUN_00436728(&local_98);
            for (uVar17 = 0; uVar17 < local_68; uVar17 = uVar17 + 1) {
              lVar15 = *(long *)((long)local_30 + uVar17 * 8);
              if (lVar15 != 0) {
                *(byte *)(lVar15 + 0x48) =
                     *(byte *)(lVar15 + 0x48) & 0xf8 |
                     *(byte *)(lVar15 + 0x48) & 3 |
                     (byte)(((uint)*(undefined8 *)(lVar15 + 0x858) >> 0xc & 1) << 2);
                FUN_0040f104(*(undefined8 *)((long)local_30 + uVar17 * 8));
              }
            }
            free(local_30);
            if ((int)local_8 != 0) {
              FUN_00426024(FUN_00406ba4,&local_98,0);
            }
            iVar3 = (int)local_8;
            lVar15 = 0;
            while ((*(long *)((long)&PTR_PTR_00477ed8 + lVar15) != 0 &&
                   (DAT_004a1ff8 != (void *)0x0))) {
              if (*(long *)((long)DAT_004a1ff8 + lVar15) != 0) {
                (**(code **)(*(long *)((long)&PTR_PTR_00477ed8 + lVar15) + 0xe0))();
              }
              lVar15 = lVar15 + 8;
            }
            free(DAT_004a1ff8);
            DAT_004a1ff8 = (void *)0x0;
            FUN_0045cf10();
            if (iVar3 != 0) {
              FUN_00426734();
            }
            closelog();
            FUN_00459a34();
            FUN_00429484(__ptr);
            free(__ptr);
            if (pcVar10 != (char *)0x0) {
              FUN_00428210();
            }
            free(local_a8);
            for (uVar17 = 0; uVar17 != uVar18; uVar17 = uVar17 + 1) {
              free(*(void **)((long)pvVar16 + uVar17 * 8));
            }
            free(pvVar16);
            FUN_0042963c();
            return uVar14;
          }
          uVar17 = uVar17 + 1;
        } while( true );
      }
    }
    else {
      DAT_004a1ff8 = (void *)0x0;
    }
    pcVar10 = "Failed to initialize global context";
LAB_004064c8:
    FUN_00427ff0(5,pcVar10);
    return 0xffffffff;
  }
  if (iVar4 == 100) {
    iVar3 = iVar3 + 1;
    if (0 < DAT_004a17e0) {
      DAT_004a17e0 = DAT_004a17e0 + -1;
    }
    goto LAB_00406180;
  }
  if (iVar4 < 0x65) {
    if (iVar4 == 0x4b) {
      DAT_004a2114 = DAT_004a2114 + 1;
      goto LAB_00406180;
    }
    if (0x4b < iVar4) {
      if (iVar4 != 0x53) {
        if (iVar4 == 0x62) {
          uVar17 = uVar17 + 1;
          if (uVar17 >> 0x3d != 0) goto LAB_004063fc;
          pvVar7 = realloc(local_a8,uVar17 * 8);
          if (pvVar7 == (void *)0x0) goto LAB_004063fc;
          *(char **)((long)pvVar7 + (uVar17 * 8 - 8)) = optarg;
          local_a8 = pvVar7;
        }
        else {
          if (iVar4 != 0x50) goto LAB_004061bc;
          free(__ptr);
          __ptr = (void *)FUN_00429514(optarg);
        }
        goto LAB_00406180;
      }
      goto LAB_004061c0;
    }
    if (iVar4 == 0x42) {
      local_ac = local_ac + 1;
      goto LAB_00406180;
    }
    if (iVar4 == 0x47) {
      pgVar6 = getgrnam(optarg);
      if (pgVar6 == (group *)0x0) {
        FUN_00427ff0(5,"Unknown group \'%s\'",pcVar5);
        return 0xffffffff;
      }
      local_38 = pgVar6->gr_gid;
      goto LAB_00406180;
    }
  }
  else {
    if (iVar4 == 0x67) {
      free(local_48);
      local_48 = strdup(pcVar5);
      if (local_48 == (char *)0x0) {
        return 0xffffffff;
      }
      pcVar5 = strrchr(local_48,0x2f);
      if (pcVar5 == (char *)0x0) {
        FUN_00427ff0(5,"No \'/\' in the global control interface file");
        free(local_48);
        return 0xffffffff;
      }
      local_40 = pcVar5 + 1;
      *pcVar5 = '\0';
      goto LAB_00406180;
    }
    if (0x67 < iVar4) {
      if (iVar4 == 0x74) {
        DAT_004a2110 = DAT_004a2110 + 1;
        goto LAB_00406180;
      }
      if (iVar4 == 0x76) {
        fputs("hostapd v2.7\nUser space daemon for IEEE 802.11 AP management,\nIEEE 802.1X/WPA/WPA2/EAP/RADIUS Authenticator\nCopyright (c) 2002-2018, Jouni Malinen <j@w1.fi> and contributors\n"
              ,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (iVar4 != 0x69) goto LAB_004061bc;
      if (optarg != (char *)0x0) {
        pcVar5 = strtok_r(optarg,",",&pcStack_a0);
        sVar19 = uVar18 << 3;
        while (pcVar5 != (char *)0x0) {
          if (uVar18 + 1 >> 0x3d != 0) {
LAB_004062b0:
            for (uVar17 = 0; uVar17 != uVar18; uVar17 = uVar17 + 1) {
              free(*(void **)((long)pvVar16 + uVar17 * 8));
            }
            uVar18 = 0;
            free(pvVar16);
            pvVar16 = (void *)0x0;
            goto LAB_004063fc;
          }
          pvVar7 = realloc(pvVar16,sVar19 + 8);
          if (pvVar7 == (void *)0x0) goto LAB_004062b0;
          pcVar5 = strdup(pcVar5);
          *(char **)((long)pvVar7 + sVar19) = pcVar5;
          pvVar16 = pvVar7;
          if (pcVar5 == (char *)0x0) goto LAB_004062b0;
          pcVar5 = strtok_r((char *)0x0,",",&pcStack_a0);
          uVar18 = uVar18 + 1;
          sVar19 = sVar19 + 8;
        }
        goto LAB_00406180;
      }
      goto LAB_004063fc;
    }
    if (iVar4 == 0x65) {
      local_b8 = optarg;
      goto LAB_00406180;
    }
    if (iVar4 == 0x66) {
      pcVar10 = optarg;
      goto LAB_00406180;
    }
  }
LAB_004061bc:
  FUN_00407018();
LAB_004061c0:
  bVar2 = true;
  goto LAB_00406180;
}

