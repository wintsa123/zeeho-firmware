// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040e0bc
// address: 0x40e0bc
// body: available
// range: 0x40e0bc-0x40e7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040e0bc(long *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  char *pcVar15;
  long *plVar16;
  ulong uVar17;
  ushort uVar18;
  undefined1 uVar19;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 auStack_28 [32];
  size_t local_8;
  
  plVar16 = *(long **)param_1[8];
  if (param_2 != 0) goto LAB_0040e1f0;
  FUN_00427ff0(2,"Completing interface initialization");
  if (*(char *)(param_1[3] + 0x25) == '\0') {
    iVar6 = 0;
LAB_0040e4d0:
    if ((param_1[0x112] != 0) && (iVar7 = FUN_00461ba0(param_1), iVar7 != 0)) {
      FUN_00427ff0(5,"Failed to prepare rates table.");
      FUN_00428a48(plVar16,0,1,4,"Failed to prepare rates table.");
      goto LAB_0040e1f0;
    }
    if ((*(int *)(plVar16[1] + 0x1c) < 0) || (iVar7 = FUN_004142f4(plVar16), iVar7 == 0)) {
      if ((*(int *)(plVar16[1] + 0x20) < 0) || (iVar7 = FUN_00414314(plVar16), iVar7 == 0)) {
        puVar12 = (undefined4 *)((long)plVar16 + 0x1d);
        for (uVar17 = 0; uVar17 < (ulong)param_1[7]; uVar17 = uVar17 + 1) {
          lVar14 = uVar17 * 8;
          lVar11 = ((undefined8 *)param_1[8])[uVar17];
          if (uVar17 != 0) {
            *(undefined4 *)(lVar11 + 0x1d) = *puVar12;
            *(undefined4 *)(lVar11 + 0x1f) = *(undefined4 *)((long)puVar12 + 2);
          }
          iVar7 = FUN_0040d07c(lVar11,uVar17 == 0);
          if (iVar7 != 0) goto LAB_0040e668;
          iVar7 = FUN_0040c628(*(long *)(lVar11 + 0x10) + 0x3d0);
          if (iVar7 != 0) {
            puVar12 = (undefined4 *)(lVar11 + 0x1d);
          }
        }
        plVar16 = *(long **)param_1[8];
        iVar7 = 0;
        do {
          lVar11 = param_1[3] + (long)iVar7 * 0x10;
          iVar9 = FUN_00414424(plVar16,iVar7,*(undefined4 *)(lVar11 + 0x94),
                               *(undefined4 *)(lVar11 + 0x98),*(undefined4 *)(lVar11 + 0x9c),
                               *(undefined4 *)(lVar11 + 0xa0));
          if (iVar9 != 0) {
            FUN_00427ff0(2,"Failed to set TX queue parameters for queue %d.",iVar7);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 4);
        FUN_0045daa8(param_1);
        if (*(int *)(*plVar16 + 0x87c) != 0) {
          lVar11 = **(long **)plVar16[1];
          if (*(int *)(lVar11 + 0x228) == 1) {
            iVar7 = FUN_0040c7c4(plVar16,*(undefined8 *)(lVar11 + 0x230),
                                 *(undefined4 *)(lVar11 + 0x238));
            if (iVar7 != 0) {
              pcVar15 = "Failed to set accept acl";
              goto LAB_0040e604;
            }
          }
          else if ((*(int *)(lVar11 + 0x228) == 0) &&
                  (iVar7 = FUN_0040c7c4(plVar16,*(undefined8 *)(lVar11 + 0x240),
                                        *(undefined4 *)(lVar11 + 0x248)), iVar7 != 0)) {
            pcVar15 = "Failed to set deny acl";
LAB_0040e604:
            FUN_00427ff0(2,pcVar15);
          }
        }
        iVar7 = FUN_00414464(plVar16);
        if (-1 < iVar7) {
          if ((((uint)param_1[0x10b] >> 2 & 1) != 0) && (iVar6 == 0)) {
            FUN_00427ff0(2,"%s: Wait for CAC to complete","hostapd_setup_interface_complete_sync");
            return 0;
          }
LAB_0040e254:
          FUN_0040e020(param_1,6);
          FUN_00428244(*(undefined8 *)(*(long *)param_1[8] + 0x948),3,"AP-ENABLED ");
          if ((code *)plVar16[0x15e] != (code *)0x0) {
            (*(code *)plVar16[0x15e])(plVar16[0x15f]);
          }
          FUN_00427ff0(2,"%s: Setup of interface done.",*(undefined8 *)(*(long *)param_1[8] + 0x10))
          ;
          lVar11 = *param_1;
          if ((lVar11 != 0) && (*(long *)(lVar11 + 0x70) != 0)) {
            *(long *)(lVar11 + 0x70) = *(long *)(lVar11 + 0x70) + -1;
          }
          uVar17 = 0;
          do {
            if ((ulong)param_1[7] <= uVar17) {
              return 0;
            }
            plVar16 = *(long **)(param_1[8] + uVar17 * 8);
            uVar8 = FUN_0045e5f4(plVar16);
            lVar11 = plVar16[1];
            lVar14 = plVar16[2];
            bVar2 = false;
            if (*(int *)(lVar11 + 300) != 0) {
              bVar2 = *(int *)(lVar14 + 0x400) == 0;
            }
            bVar3 = false;
            if (*(int *)(lVar11 + 0x144) != 0) {
              bVar3 = *(int *)(lVar14 + 0x404) == 0;
            }
            local_29 = 0;
            if ((*(byte *)(lVar14 + 0x64c) >> 1 & 1) != 0) {
              uVar4 = 0x1f;
              if ((uVar8 & 0x100) == 0) {
                uVar4 = 0xf;
              }
              if (*(int *)(lVar14 + 0x3bc) == 0) {
                uVar18 = uVar4 | 0x80;
              }
              else {
                uVar18 = uVar4 | 0xa0;
                if ((*(int *)(lVar14 + 0x3c0) != 0) &&
                   (((uint)*(undefined8 *)(*plVar16 + 0x858) >> 0x16 & 1) != 0)) {
                  uVar18 = uVar4 | 0xe0;
                }
              }
              if (bVar2 != false) {
                uVar4 = uVar18 | 0x900;
                uVar18 = uVar18 | 0x1900;
                if (bVar3 == false) {
                  uVar18 = uVar4;
                }
              }
              iVar6 = FUN_0042a70c(*(undefined4 *)(*plVar16 + 0x8b0),*(undefined4 *)(lVar11 + 0x130)
                                   ,*(undefined1 *)(lVar11 + 0x14c),&local_2a,&local_2b);
              if (iVar6 != 5) {
                if (bVar2 == false && bVar3 == false) {
LAB_0040e768:
                  iVar6 = 0;
LAB_0040e76c:
                  uVar19 = 0;
                }
                else {
                  lVar11 = plVar16[1];
                  if (*(int *)(lVar11 + 0x130) == 0) {
                    if (bVar3 != false) {
                      local_29 = *(undefined1 *)(lVar11 + 0x14d);
                      goto LAB_0040e768;
                    }
                    iVar6 = 0;
LAB_0040e77c:
                    FUN_0042a9b8(*(int *)(*plVar16 + 0x8b0) + *(int *)(plVar16[1] + 0x130) * 10,
                                 &local_29);
                    goto LAB_0040e76c;
                  }
                  if (bVar3 == false) {
                    iVar6 = 1;
                    goto LAB_0040e77c;
                  }
                  cVar1 = *(char *)(lVar11 + 0x14c);
                  if (cVar1 == '\0') {
                    iVar6 = 1;
                  }
                  else if (cVar1 == '\x01') {
                    iVar6 = 2;
                  }
                  else if (cVar1 == '\x02') {
                    iVar6 = 3;
                  }
                  else {
                    iVar6 = (uint)(cVar1 == '\x03') << 2;
                  }
                  local_29 = *(undefined1 *)(lVar11 + 0x14d);
                  if (iVar6 != 4) goto LAB_0040e76c;
                  uVar19 = *(undefined1 *)(lVar11 + 0x14e);
                }
                local_8 = *(size_t *)(plVar16[2] + 0x128);
                memcpy(auStack_28,(void *)(plVar16[2] + 0x108),local_8);
                lVar11 = FUN_00428cc0(0x12);
                if (lVar11 != 0) {
                  puVar12 = (undefined4 *)FUN_00428e7c(lVar11,6);
                  *puVar12 = *(undefined4 *)((long)plVar16 + 0x1d);
                  *(undefined4 *)((long)puVar12 + 2) = *(undefined4 *)((long)plVar16 + 0x1f);
                  puVar13 = (undefined1 *)FUN_00428e7c(lVar11,4);
                  *puVar13 = (char)uVar18;
                  puVar13[1] = (char)(uVar18 >> 8);
                  *(undefined2 *)(puVar13 + 2) = 0;
                  FUN_0040c890(lVar11,local_2a);
                  FUN_0040c890(lVar11,local_2b);
                  uVar5 = FUN_0042b2ec(*(undefined4 *)(*plVar16 + 0x8b0),bVar2,bVar3);
                  FUN_0040c890(lVar11,uVar5);
                  FUN_0040c890(lVar11,6);
                  FUN_0040c890(lVar11,3);
                  FUN_0040c890(lVar11,iVar6);
                  FUN_0040c890(lVar11,local_29);
                  FUN_0040c890(lVar11,uVar19);
                  lVar14 = plVar16[1];
                  FUN_0042488c(plVar16,(long)plVar16 + 0x1d,auStack_28,lVar11,
                               *(undefined8 *)(lVar14 + 0x168),*(undefined8 *)(lVar14 + 0x170),
                               *(undefined4 *)(lVar14 + 0x178));
                  FUN_00428e10(lVar11);
                }
              }
            }
            uVar17 = uVar17 + 1;
          } while( true );
        }
        FUN_00427ff0(5,"%s: Failed to commit driver configuration",
                     "hostapd_setup_interface_complete_sync");
        goto LAB_0040e1f0;
      }
      pcVar15 = "Could not set fragmentation threshold for kernel driver";
    }
    else {
      pcVar15 = "Could not set RTS threshold for kernel driver";
    }
  }
  else {
    uVar5 = FUN_00461f5c(plVar16);
    *(undefined4 *)(param_1 + 0x116) = uVar5;
    uVar10 = FUN_00461f38(*(undefined4 *)(param_1[3] + 0x3c));
    FUN_00427ff0(2,"Mode: %s  Channel: %d  Frequency: %d MHz",uVar10,
                 *(undefined1 *)(param_1[3] + 0x25),(int)param_1[0x116]);
    if (((uint)param_1[0x10b] >> 2 & 1) == 0) {
      iVar6 = FUN_00462fa4(param_1);
      if (iVar6 < 1) {
        if (iVar6 == 0) {
          return 0;
        }
        goto LAB_0040e1f0;
      }
LAB_0040e158:
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00463b10(param_1);
      if (iVar6 < 1) {
        if (iVar6 != 0) goto LAB_0040e1f0;
        goto LAB_0040e158;
      }
      FUN_00427ff0(2,"Proceed with AP/channel setup");
      if (iVar6 == 1) goto LAB_0040e254;
    }
    lVar11 = plVar16[1];
    iVar7 = FUN_00414274(plVar16,*(undefined4 *)(lVar11 + 0x3c),(int)param_1[0x116],
                         *(undefined1 *)(lVar11 + 0x25),*(undefined4 *)(lVar11 + 300),
                         *(undefined4 *)(lVar11 + 0x144),*(undefined4 *)(lVar11 + 0x130),
                         *(undefined1 *)(lVar11 + 0x14c),*(undefined1 *)(lVar11 + 0x14d),
                         *(undefined1 *)(lVar11 + 0x14e));
    if (iVar7 == 0) goto LAB_0040e4d0;
    pcVar15 = "Could not set channel for kernel driver";
  }
  FUN_00427ff0(5,pcVar15);
LAB_0040e1f0:
  FUN_00427ff0(5,"Interface initialization failed");
  FUN_0040e020(param_1,1);
  FUN_00428244(plVar16[0x129],3,"AP-DISABLED ");
  if ((*param_1 == 0) || (*(long *)(*param_1 + 0x70) == 0)) {
    if (plVar16[0x15e] != 0) {
      FUN_00425ee4(0,0,&LAB_0040ccc0,param_1,0);
    }
  }
  else {
    FUN_00426724();
  }
  return 0xffffffff;
LAB_0040e668:
  do {
    plVar16 = *(long **)(param_1[8] + lVar14);
    lVar14 = lVar14 + -8;
    FUN_0040db5c(plVar16);
    FUN_0040d75c(plVar16);
    bVar2 = uVar17 != 0;
    uVar17 = uVar17 - 1;
  } while (bVar2);
  goto LAB_0040e1f0;
}

