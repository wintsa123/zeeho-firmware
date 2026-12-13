// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003489f8
// address: 0x3489f8
// body: available
// range: 0x3489f8-0x349c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x349b60 to 0x336dcc FUN_00336dcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x349be0 to 0x334348 FUN_00334348 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003489f8(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ushort *puVar11;
  undefined8 uVar12;
  char cVar13;
  undefined8 uVar14;
  long lVar15;
  int *piVar16;
  ushort uVar17;
  int iVar18;
  ulong uVar19;
  short sVar20;
  ushort *puVar21;
  int iVar22;
  long local_68;
  int local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  ushort *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  puVar21 = *(ushort **)(param_2 + 0x20);
  piVar16 = (int *)*param_1;
  uVar3 = *puVar21;
  iVar2 = *(int *)(param_2 + 0x48);
  if ((ushort)(uVar3 - 0x94) < 2) {
    puVar21 = puVar21 + 1;
  }
  else {
    uVar3 = 0x84;
  }
  lVar10 = FUN_003338f0(puVar21);
  sVar20 = *(short *)(lVar10 + -4);
  uVar17 = *puVar21;
  if (sVar20 == 0x79) {
    lVar15 = param_1[2];
    lVar1 = param_1[3];
    local_10 = *(int *)(lVar1 + ((lVar10 + -4) - lVar15 >> 1) * 4);
    if (local_10 == 0) {
      iVar22 = 0;
      local_58 = 0;
    }
    else {
      iVar22 = *(int *)(lVar1 + (lVar10 - lVar15 >> 1) * 4);
      local_58 = *(int *)(lVar1 + ((lVar10 + 2) - lVar15 >> 1) * 4);
      if (iVar22 == 0x27) {
        sVar20 = 0x7a;
      }
      else {
        sVar20 = 0x79;
        if (iVar22 == 0x28) {
          sVar20 = 0x7b;
        }
      }
    }
  }
  else {
    iVar22 = 0;
    local_58 = 0;
    local_10 = 0;
  }
  local_40 = puVar21 + puVar21[1];
  bVar7 = puVar21[puVar21[1]] == 0x78;
  if ((uVar17 == 0x88) || (uVar17 == 0x8d)) {
    if ((ushort)(puVar21[2] - 0x7e) < 4) {
      bVar7 = true;
    }
    else {
      bVar7 = *(long *)(param_2 + 0x40) != 0;
    }
  }
  if (uVar17 == 0x86 || uVar17 == 0x8b) {
    uVar19 = (ulong)puVar21[2] << 1;
  }
  else {
    uVar19 = 0;
  }
  if (uVar17 == 0x88) {
    uVar17 = 0x88;
    if ((ushort)(puVar21[puVar21[1]] - 0x7a) < 2) {
      uVar17 = 0x8d;
    }
    if (bVar7) goto LAB_00348b84;
    local_8 = 0;
LAB_00348b38:
    local_c = 0;
  }
  else {
    if (bVar7) {
LAB_00348b84:
      local_8 = 0;
      puVar11 = puVar21;
      do {
        puVar11 = puVar11 + puVar11[1];
        local_8 = local_8 + 1;
      } while (*puVar11 == 0x78);
    }
    else {
      local_8 = 0;
    }
    if (uVar17 != 0x82) goto LAB_00348b38;
    local_c = *(uint *)(param_2 + 0x40) & 1;
    *(int *)(param_2 + 0x40) = (int)*(uint *)(param_2 + 0x40) >> 1;
  }
  uVar8 = (uint)(sVar20 != 0x79);
  if (iVar22 != 0 && uVar8 != 0) {
    FUN_00336dec(piVar16,0x20,1,0,0x99,0);
    FUN_00336dcc(*param_1,1);
    if (iVar22 == 0x27) {
      FUN_00336c58(piVar16,0x60,0x9b,(long)local_10,1,0,0x40);
    }
    else {
      FUN_00336dec(piVar16,0x20,0x9b,(long)local_10,1,0);
    }
  }
  if (sVar20 == 0x7a) {
    if (uVar3 == 0x94) {
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dcc(*param_1,1);
      uVar14 = 0;
      goto LAB_00348c84;
    }
LAB_00348ffc:
    local_30 = 0;
LAB_00348ff0:
    local_38 = 0;
LAB_00348ff4:
    local_18 = 0;
  }
  else {
    if (sVar20 == 0x7b) {
      if (uVar3 == 0x95) {
LAB_00348e88:
        local_38 = FUN_00335874(piVar16);
        if (iVar22 != 0) {
LAB_00348e98:
          FUN_00336c58(piVar16,0x60,0x9b,(long)local_10,0x9b,(long)local_10,0x40,1);
        }
      }
      else {
        FUN_00336dec(piVar16,0x20,2,0,0x99,0);
        if (iVar22 != 0) {
          uVar14 = FUN_00338c68(piVar16,1,1,0,0x40,0);
          FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x30));
          if (uVar17 != 0x82) {
LAB_00348e7c:
            FUN_00336dcc(*param_1,1);
            goto LAB_00348e88;
          }
          local_38 = FUN_00335874(piVar16);
          goto LAB_00348e98;
        }
        if (uVar17 < 0x89 && uVar17 != 0x82) {
          uVar14 = FUN_00338b04(piVar16,0x18);
LAB_00348f5c:
          FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x30));
          goto LAB_00348e88;
        }
        if ((uVar17 == 0x82) && (-1 < *(int *)(param_2 + 0x40))) {
          FUN_00336dec(piVar16,0x20,1,0,0x9b,(long)iVar2);
          uVar14 = FUN_00338c68(piVar16,1,2,0,0x81,(long)((-2 - *(int *)(param_2 + 0x40)) * 8));
          goto LAB_00348f5c;
        }
        uVar14 = FUN_00338c68(piVar16,1,2);
        FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x30));
        if (uVar17 != 0x82) goto LAB_00348e7c;
        local_38 = FUN_00335874(piVar16);
      }
      local_30 = 0;
      goto LAB_00348ff4;
    }
    if (uVar3 != 0x94) {
      if (iVar22 != 0x29) goto LAB_00348ffc;
      FUN_00336dec(piVar16,0x20,0x9b,(long)local_10,0x40,1);
      local_30 = FUN_00335874(piVar16);
      goto LAB_00348ff0;
    }
    FUN_00336dec(piVar16,0x20,1,0,0x99,0);
    FUN_00336dcc(*param_1,1);
    uVar14 = 1;
LAB_00348c84:
    local_18 = FUN_00338c68(piVar16,uVar14,1,0,0x40,0);
    local_38 = 0;
    local_30 = 0;
  }
  iVar18 = (int)uVar19;
  if (iVar18 != 0) {
    if (*(int *)(param_1 + 0xd) == 0) {
      if (*(char *)(param_1[5] + (uVar19 >> 1)) != '\0') goto LAB_00348d6c;
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dec(piVar16,0x20,3,0,0x99,8);
      FUN_00336dcc(*param_1,2);
      FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar19 * 8,1,0);
      uVar14 = 3;
      iVar5 = *(int *)((long)param_1 + 0x44);
    }
    else {
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dec(piVar16,0x20,3,0,0x99,8);
      FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)(param_1 + 0xd),1,0);
      FUN_00336dec(piVar16,0x20,1,0,0x99,0x10);
      FUN_00336dcc(*param_1,3);
      FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar19 * 8,3,0);
      iVar5 = *(int *)((long)param_1 + 0x44);
      uVar14 = 1;
    }
    FUN_00336dec(piVar16,0x20,0x9b,(long)iVar5 + uVar19 * 8 + 8,uVar14,0);
  }
LAB_00348d6c:
  if (uVar17 == 0x82) {
    if (-1 < *(int *)(param_2 + 0x40)) {
      FUN_00336dec(piVar16,0x20,0x19,0,0x9b,(long)iVar2);
      uVar14 = FUN_00338b04(piVar16,0x19);
      FUN_0033583c(piVar16,param_1 + 0x2f,uVar14);
      uVar6 = *(int *)(param_2 + 0x40) - 1;
      FUN_00336c58(piVar16,0x60,0x19,0,0x19,0,0x40,
                   -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3);
    }
    local_50 = FUN_00338b04(piVar16,0x18);
LAB_00348df0:
    local_48 = 0;
    local_28 = 0;
LAB_00349484:
    local_20 = 0;
  }
  else {
    if ((uVar17 != 0x88) && (uVar17 != 0x8d)) {
      if (!bVar7) goto LAB_00349494;
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dcc(*param_1,1);
      if (4 < (int)local_8) {
        lVar10 = FUN_003344bc(param_1,-(ulong)(local_8 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)local_8 << 3);
        if (lVar10 == 0) {
          return;
        }
        FUN_003389d4(piVar16,0x18,0x81,lVar10);
        local_20 = lVar10 + 8;
        FUN_003358ec(param_1,lVar10);
        local_50 = 0;
        local_48 = 0;
        local_28 = 0;
        goto LAB_00349100;
      }
      if (local_8 == 4) {
        local_28 = FUN_00338c68(piVar16,3,1,0,0x40,0x10);
      }
      else {
        local_28 = 0;
      }
      local_48 = FUN_00338c68(piVar16,3,1,0,0x40,8);
      local_50 = 0;
      goto LAB_00349484;
    }
    if (!bVar7) {
LAB_00349494:
      local_50 = 0;
      goto LAB_00348df0;
    }
    FUN_00336dec(piVar16,0x20,1,0,0x99,0);
    FUN_00336dcc(*param_1,1);
    local_48 = FUN_00338c68(piVar16,0,1,0,0x40,8);
    local_50 = 0;
    local_28 = 0;
    local_20 = 0;
    local_8 = 2;
  }
LAB_00349100:
  FUN_00343adc(param_1,*(undefined8 *)(param_2 + 0x10));
  if (*piVar16 != 0) {
    return;
  }
  lVar10 = *(long *)(param_2 + 0x18);
  if (lVar10 != 0) {
    uVar14 = FUN_00335874(piVar16);
    FUN_00334364(lVar10,uVar14);
  }
  if ((uVar17 == 0x88) || (local_68 = 0, uVar17 == 0x8d)) {
    uVar4 = puVar21[2];
    lVar10 = *(long *)(param_2 + 0x40);
    if ((ushort)(uVar4 - 0x7e) < 4) {
      if ((-1 < *(int *)(lVar10 + 0x30)) && (uVar4 == 0x7e || uVar4 == 0x80)) {
        FUN_00336dec(piVar16,0x20,0x19,0,0x9b,(long)*(int *)(lVar10 + 0x34));
        uVar14 = FUN_00338b04(piVar16,0x19);
        FUN_0033583c(piVar16,param_1 + 0x2f,uVar14);
        FUN_00336dec(piVar16,0x20,1,0,0x99,0xfffffffffffffff0);
        uVar6 = *(int *)(lVar10 + 0x30) - 1;
        FUN_00336c58(piVar16,0x60,0x19,0,0x19,0,0x40,
                     -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3);
        FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)(lVar10 + 0x34),1,0);
      }
      local_68 = FUN_00338b04(piVar16,0x18);
      uVar14 = *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x28);
    }
    else {
      if (lVar10 == 0) {
        local_68 = 0;
        goto LAB_00349258;
      }
      local_68 = FUN_00338b04(piVar16,0x18);
      uVar14 = *(undefined8 *)(param_2 + 0x40);
    }
    uVar12 = FUN_00335874(piVar16);
    FUN_00334364(uVar14,uVar12);
  }
LAB_00349258:
  if (bVar7) {
    local_60 = 8;
    lVar10 = 8;
    if (local_c == 0) {
      lVar10 = 0;
    }
    if (uVar3 != 0x84) {
      uVar8 = 1;
    }
    iVar5 = uVar8 + (iVar22 == 0x28);
    do {
      uVar4 = *local_40;
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      if (uVar4 == 0x78) {
        puVar11 = local_40 + 2;
        local_40 = local_40 + local_40[1];
        if (uVar17 != 0x88 && uVar17 != 0x8d) {
          if (uVar17 == 0x82) {
            lVar15 = lVar10;
LAB_003494c4:
            uVar14 = 0x99;
          }
          else {
            if (iVar2 == 0) {
              lVar15 = 0;
              goto LAB_003494c4;
            }
            lVar15 = (long)iVar2;
            uVar14 = 0x9b;
          }
          FUN_00336dec(piVar16,0x20,2,0,uVar14,lVar15);
        }
        FUN_00344b00(param_1,puVar11,local_40,param_2);
        if (*piVar16 != 0) {
          return;
        }
        if (uVar17 != 0x83) goto LAB_003494d4;
        FUN_0033915c(param_1,iVar2,param_2);
      }
      else {
LAB_003494d4:
        if (uVar17 == 0x82) {
          FUN_003374e0(param_1,sVar20,*(undefined4 *)(param_2 + 0x40),iVar2,1,local_c);
        }
      }
      if (iVar22 == 0x28) {
        FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)local_10);
      }
      if (iVar18 == 0) {
        iVar9 = iVar5;
LAB_00349500:
        if (uVar17 != 0x82) {
LAB_00349508:
          iVar9 = iVar9 + 1;
          goto LAB_003493ac;
        }
        if (iVar9 != 0) goto LAB_003493ac;
      }
      else {
        iVar9 = iVar5 + 1;
        if (*(int *)(param_1 + 0xd) == 0) {
          iVar9 = iVar5;
        }
        if (*(char *)(param_1[5] + (uVar19 >> 1)) != '\0') goto LAB_00349500;
        iVar9 = iVar9 + 2;
        if (uVar17 != 0x82) goto LAB_00349508;
LAB_003493ac:
        FUN_00339724(param_1,iVar9);
      }
      if (iVar22 == 0x28) {
        FUN_00336c58(piVar16,0x62,0x99,0,3,0,0x40,1);
      }
      if (uVar8 != 0) {
        if (sVar20 == 0x79) {
          uVar14 = 0x40;
        }
        else {
          uVar14 = 2;
        }
        FUN_00336dec(piVar16,0x20,0x99,(ulong)(iVar22 == 0x28) << 3,uVar14,0);
      }
      if (iVar18 == 0) {
        iVar9 = iVar5;
      }
      else {
        iVar9 = FUN_00337694(param_1,iVar5,uVar19,iVar2);
      }
      if (uVar17 != 0x82) {
        FUN_00336dec(piVar16,0x20,0x99,(long)(iVar9 << 3),0x40,(long)local_60);
      }
      if ((sVar20 == 0x7a && iVar18 != 0) && (*(char *)(param_1[5] + (uVar19 >> 1)) != '\0')) {
        FUN_00336dec(piVar16,0x20,0x9b,
                     (long)*(int *)((long)param_1 + 0x44) + (ulong)(iVar18 + 1) * 8,2,0);
      }
      uVar14 = FUN_00338b04(piVar16,0x18);
      FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x28));
      if (uVar17 != 0x82) {
        if ((int)local_8 < 5) {
          if (local_60 == 0x10) {
            uVar14 = FUN_00335874(piVar16);
            FUN_00334348(local_28,uVar14);
            if (local_8 == 4) {
              local_48 = FUN_00338c68(piVar16,3,1,0,0x40,0x18);
            }
          }
          else {
            uVar14 = FUN_00335874(piVar16);
            FUN_00334348(local_48,uVar14);
            if (local_8 == 3 && local_60 == 8) {
              local_28 = FUN_00338c68(piVar16,3,1,0,0x40,0x10);
            }
          }
        }
        else {
          FUN_003358ec(param_1,local_20);
          local_20 = local_20 + 8;
        }
        local_60 = local_60 + 8;
      }
      FUN_00343adc(param_1,*(undefined8 *)(param_2 + 0x10));
      if (*piVar16 != 0) {
        return;
      }
      lVar15 = *(long *)(param_2 + 0x18);
      if (lVar15 != 0) {
        uVar14 = FUN_00335874(piVar16);
        FUN_00334364(lVar15,uVar14);
      }
    } while (*local_40 == 0x78);
    if (local_68 != 0) {
      if ((puVar21[2] == 0x7f || puVar21[2] == 0x81) &&
         (lVar10 = *(long *)(param_2 + 0x40), -1 < *(int *)(lVar10 + 0x30))) {
        FUN_00336dec(piVar16,0x20,0x19,0,0x9b,(long)*(int *)(lVar10 + 0x34));
        uVar14 = FUN_00338b04(piVar16,0x19);
        FUN_0033583c(piVar16,param_1 + 0x2f,uVar14);
        FUN_00336dec(piVar16,0x20,1,0,0x99,0xfffffffffffffff0);
        uVar8 = *(int *)(lVar10 + 0x30) - 1;
        FUN_00336c58(piVar16,0x60,0x19,0,0x19,0,0x40,
                     -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar8 << 3);
        FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)(lVar10 + 0x34),1,0);
      }
      uVar14 = FUN_00335874(piVar16);
      FUN_00334348(local_68,uVar14);
    }
    if (iVar2 == 0) {
      FUN_00336dcc(*param_1,1);
    }
  }
  if (iVar18 == 0) {
    if ((uVar17 & 0xfffb) == 0x89 || uVar17 == 0x83) {
      FUN_00336dec(piVar16,0x20,0x9b,(long)iVar2,0x99,0);
      FUN_00336dcc(*param_1,1);
      goto LAB_00349800;
    }
    if (uVar17 != 0x82) goto LAB_00349800;
    if (*(int *)(param_2 + 0x40) < 0) {
      if ((sVar20 == 0x7a) || ((puVar21[puVar21[1]] == 0x78 && (sVar20 != 0x7b)))) {
        local_c = local_c + 1;
        goto LAB_00349a0c;
      }
      if (local_c != 0) goto LAB_00349a0c;
    }
    else {
      if (sVar20 == 0x79) {
        iVar18 = (puVar21[puVar21[1]] == 0x78) + 1;
      }
      else {
        iVar18 = 2;
      }
      local_c = local_c + *(int *)(param_2 + 0x40) + iVar18;
LAB_00349a0c:
      FUN_00336dcc(*param_1,local_c);
    }
    uVar14 = FUN_00335874(piVar16);
    FUN_00334348(local_50,uVar14);
    if (-1 < (int)*(uint *)(param_2 + 0x40)) {
      uVar14 = 0x99;
      lVar10 = (long)(int)(~*(uint *)(param_2 + 0x40) << 3);
      goto LAB_00349984;
    }
    if (sVar20 != 0x7b) goto LAB_00349800;
    FUN_00336dec(piVar16,0x20,1,0,0x99,8);
    FUN_00336dcc(*param_1,2);
    FUN_00336dec(piVar16,0x20,0x9b,(long)iVar2,1,0);
    if (iVar22 != 0x29) goto LAB_00349ad8;
  }
  else {
    if (*(char *)(param_1[5] + (uVar19 >> 1)) == '\0') {
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dcc(*param_1,1);
      lVar10 = 0;
      uVar14 = 1;
LAB_00349984:
      lVar15 = (long)iVar2;
    }
    else {
      FUN_00336dec(piVar16,0x20,1,0,0x99,0);
      FUN_00336dec(piVar16,0x20,3,0,0x99,8);
      FUN_00336dcc(*param_1,2);
      FUN_00336dec(piVar16,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar19 * 8,1,0);
      lVar10 = 0;
      uVar14 = 3;
      lVar15 = (long)*(int *)((long)param_1 + 0x44) + uVar19 * 8 + 8;
    }
    FUN_00336dec(piVar16,0x20,0x9b,lVar15,uVar14,lVar10);
LAB_00349800:
    if (iVar22 != 0x29) {
      if (sVar20 == 0x7a) {
        FUN_00336dec(piVar16,0x20,2,0,0x99,0);
        if (uVar3 != 0x94) {
          FUN_00336dcc(*param_1,1);
        }
        uVar14 = FUN_00338c68(piVar16,1,2,0,0x40,0);
        FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x30));
        if (uVar3 != 0x94) {
          return;
        }
        FUN_00336dec(piVar16,0x20,2,0,0x99,8);
        uVar14 = FUN_00338b04(piVar16,0x18);
        FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x38));
        uVar14 = FUN_00335874(piVar16);
        FUN_00334348(local_18,uVar14);
      }
      else {
        if (sVar20 != 0x7b) {
          if (uVar3 != 0x94) {
            return;
          }
          FUN_00336dec(piVar16,0x20,2,0,0x99,0);
          uVar14 = FUN_00338b04(piVar16,0x18);
          FUN_00334348(uVar14,*(undefined8 *)(param_2 + 0x38));
          local_30 = FUN_00335874(piVar16);
          goto LAB_00349bc8;
        }
LAB_00349ad8:
        FUN_00336dec(piVar16,0x20,1,0,0x99,0);
        if (uVar17 != 0x82) {
          FUN_00336dcc(*param_1,1);
        }
        uVar14 = FUN_00338c68(piVar16,1,1,0,0x40,0);
        FUN_00334348(uVar14,local_38);
        if (uVar17 == 0x82) {
          cVar13 = (uVar3 == 0x95) + '\x01';
          goto LAB_00349b44;
        }
        if (uVar3 != 0x95) {
          return;
        }
      }
      cVar13 = '\x01';
LAB_00349b44:
      FUN_00336dcc(*param_1,cVar13);
      return;
    }
  }
  FUN_00336c58(piVar16,0x60,1,0,0x9b,(long)local_10,0x40);
  FUN_00336dec(piVar16,0x20,0x9b,(long)local_10,1,0);
  local_18 = FUN_00338c68(piVar16,5,1,0,0x40,(long)local_58);
LAB_00349bc8:
  FUN_00334348(local_18,local_30);
  return;
}

