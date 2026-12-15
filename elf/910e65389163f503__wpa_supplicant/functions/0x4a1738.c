// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004a1738
// address: 0x4a1738
// body: available
// range: 0x4a1738-0x4a1dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004a1738(long param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  long local_8;
  
  iVar4 = 0;
  plVar13 = (long *)**(long **)(param_1 + 0xe0);
  local_8 = 0;
  for (; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
    if (*(int *)(plVar13 + 0x68) == 0) {
      iVar3 = FUN_004a0284(param_1,plVar13);
      if (iVar3 == 0) goto LAB_004a17f8;
      if (iVar4 == 0 || iVar3 < iVar4) {
        iVar4 = iVar3;
      }
    }
  }
  if (0 < iVar4) {
    FUN_0041654c(param_1,2,
                 "Postpone network selection by %d seconds since all networks are disabled",iVar4);
    FUN_0041bce8(&LAB_004a262c,param_1,0);
    FUN_0041bba8(iVar4,0,&LAB_004a262c,param_1,0);
    return 0;
  }
LAB_004a17f8:
  if (*(int *)(param_1 + 0xb9c) != 0) {
    return 0;
  }
  *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) & 0x7f;
  lVar6 = FUN_004a1314(param_1,&local_8);
  if (lVar6 == 0) {
    FUN_0041654c(param_1,2,"No suitable network found");
    for (lVar6 = 0; (int)lVar6 < *(int *)(*(long *)(param_1 + 0xe0) + 0x10); lVar6 = lVar6 + 1) {
      for (lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0xe0) + 8) + lVar6 * 8); lVar9 != 0;
          lVar9 = *(long *)(lVar9 + 8)) {
        iVar4 = FUN_0049bbe4(param_1,lVar9);
        if (iVar4 == 0) {
          iVar4 = *(int *)(lVar9 + 0x338);
          if ((iVar4 == 1) && ((*(uint *)(lVar9 + 0xc0) & 0x14) == 0)) {
            uVar7 = FUN_004151ec(*(undefined8 *)(lVar9 + 0x18),*(undefined8 *)(lVar9 + 0x20));
            FUN_0041654c(param_1,3,
                         "IBSS RSN not supported in the build - cannot use the profile for SSID \'%s\'"
                         ,uVar7);
          }
          else if (iVar4 - 1U < 2 || iVar4 == 5) goto LAB_004a1cc4;
        }
      }
    }
    lVar9 = 0;
LAB_004a1cc4:
    local_8 = lVar9;
    if (lVar9 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x338);
      iVar4 = FUN_004348a0(param_1);
      if (iVar4 == 2) {
        return 2;
      }
      if (iVar4 == 1) {
        return 0;
      }
      if (((*(int *)(param_1 + 0xc58) == 0) && (*(int *)(param_1 + 0xc68) == 0)) &&
         (*(int *)(param_1 + 0xc5c) == 0)) {
        if ((*(int *)(param_1 + 0xe24) < 1) && (iVar4 = FUN_0044e1d0(param_1), iVar4 == 0)) {
          iVar4 = FUN_004a6958(param_1);
          if (iVar4 != 0) {
            FUN_004a00e4(param_1,uVar2,0);
          }
          FUN_004166e8(param_1,3,"CTRL-EVENT-NETWORK-NOT-FOUND ");
          return 0;
        }
        FUN_0041654c(param_1,2,"Use shorter wait during WPS processing");
        uVar2 = 500000;
      }
      else {
        uVar2 = 250000;
      }
      FUN_004a00e4(param_1,0,uVar2);
      return 0;
    }
    FUN_0041654c(param_1,2,"Setup a new network");
    FUN_0049d118(param_1,0,local_8);
    goto LAB_004a1a7c;
  }
  if (((*(int *)(param_1 + 0x10c) == 0) && (5 < *(uint *)(param_1 + 0x268))) &&
     (*(long *)(param_1 + 0x118) != 0)) {
    if (local_8 == *(long *)(param_1 + 0x118)) {
      iVar4 = FUN_0049b940(param_1);
      if (iVar4 != 0) goto LAB_004a1a7c;
      lVar9 = *(long *)(*(long *)(param_1 + 0x118) + 0x18);
      if (((lVar9 != 0) &&
          (lVar9 = FUN_0041314c(param_1,param_1 + 0x100,lVar9,
                                *(undefined8 *)(*(long *)(param_1 + 0x118) + 0x20)), lVar9 != 0)) ||
         (lVar9 = FUN_00413540(param_1,param_1 + 0x100), lVar9 != 0)) {
        if (lVar6 == lVar9) goto LAB_004a1a7c;
        if (*(uint *)(lVar6 + 0x28) <= *(uint *)(lVar9 + 0x28)) {
          FUN_0041654c(param_1,2,"Considering within-ESS reassociation");
          FUN_0041654c(param_1,2,
                       "Current BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u"
                       ,*(undefined1 *)(lVar9 + 0x30),*(undefined1 *)(lVar9 + 0x31),
                       *(undefined1 *)(lVar9 + 0x32),*(undefined1 *)(lVar9 + 0x33),
                       *(undefined1 *)(lVar9 + 0x34),*(undefined1 *)(lVar9 + 0x35),
                       *(undefined4 *)(lVar9 + 0x68),*(undefined4 *)(lVar9 + 0x78),
                       *(undefined4 *)(lVar9 + 0x9c),*(undefined4 *)(lVar9 + 0x98));
          FUN_0041654c(param_1,2,
                       "Selected BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u"
                       ,*(undefined1 *)(lVar6 + 0x30),*(undefined1 *)(lVar6 + 0x31),
                       *(undefined1 *)(lVar6 + 0x32),*(undefined1 *)(lVar6 + 0x33),
                       *(undefined1 *)(lVar6 + 0x34),*(undefined1 *)(lVar6 + 0x35),
                       *(undefined4 *)(lVar6 + 0x68),*(undefined4 *)(lVar6 + 0x78),
                       *(undefined4 *)(lVar6 + 0x9c),*(undefined4 *)(lVar6 + 0x98));
          if ((*(int *)(*(long *)(param_1 + 0x118) + 0x50) == 0) ||
             (iVar4 = memcmp((void *)(lVar6 + 0x30),(void *)(*(long *)(param_1 + 0x118) + 0x28),6),
             iVar4 != 0)) {
            uVar5 = *(uint *)(lVar9 + 0x98);
            uVar1 = *(uint *)(lVar6 + 0x98);
            if (uVar1 <= uVar5 + 5000) {
              if (*(int *)(lVar6 + 0x68) < 0xfa1) {
                uVar8 = 0;
              }
              else {
                uVar8 = (uint)(*(int *)(lVar9 + 0x68) < 4000);
              }
              iVar4 = *(int *)(lVar9 + 0x78);
              if ((iVar4 < 0) && ((int)(*(int *)(lVar6 + 0x78) + uVar8 * 2) < iVar4)) {
                pcVar10 = "Skip roam - Current BSS has better signal level";
              }
              else {
                if (uVar5 <= uVar1 + 5000) {
                  if (iVar4 < 0) {
                    if (iVar4 < -0x55) {
                      uVar11 = 1;
                    }
                    else if (iVar4 < -0x50) {
                      uVar11 = 2;
                    }
                    else if (iVar4 < -0x4b) {
                      uVar11 = 3;
                    }
                    else {
                      uVar11 = (-0x47 < iVar4) + 4;
                    }
                    dVar14 = (double)(int)uVar1;
                    dVar15 = (double)(int)uVar5;
                    if (dVar15 <= dVar14 * 1.5) {
                      if (dVar15 <= dVar14 * 1.2) {
                        if (dVar15 <= dVar14 * 1.1) {
                          if ((int)uVar1 < (int)uVar5) {
                            uVar11 = uVar11 + 1;
                          }
                        }
                        else {
                          uVar11 = uVar11 + 2;
                        }
                      }
                      else {
                        uVar11 = uVar11 + 5;
                      }
                    }
                    else {
                      uVar11 = uVar11 + 10;
                    }
                  }
                  else {
                    uVar11 = 2;
                  }
                  uVar12 = uVar11;
                  if (uVar8 != 0) {
                    dVar14 = (double)(int)uVar5;
                    dVar15 = (double)(int)uVar1;
                    if (dVar14 * 1.5 < dVar15) {
                      uVar5 = 5;
                    }
                    else if (dVar14 * 1.2 < dVar15) {
                      uVar5 = 4;
                    }
                    else {
                      uVar5 = (dVar14 * 1.1 < dVar15) + 2;
                    }
                    uVar12 = uVar11 - uVar5;
                    if (uVar12 == 0 || uVar11 < uVar5) {
                      uVar12 = 0;
                    }
                  }
                  iVar4 = iVar4 - *(int *)(lVar6 + 0x78);
                  iVar3 = -iVar4;
                  if (-1 < iVar4) {
                    iVar3 = iVar4;
                  }
                  if (iVar3 < (int)uVar12) {
                    FUN_0041654c(param_1,2,
                                 "Skip roam - too small difference in signal level (%d < %d)");
                    goto LAB_004a1a7c;
                  }
                  FUN_0041654c(param_1,2,
                               "Allow reassociation due to difference in signal level (%d >= %d)");
                  goto LAB_004a1978;
                }
                pcVar10 = "Skip roam - Current BSS has better estimated throughput";
              }
              FUN_0041654c(param_1,2,pcVar10);
LAB_004a1a7c:
              if (param_2 != 0) {
                FUN_004a0158(param_1);
              }
              return 0;
            }
            pcVar10 = "Allow reassociation - selected BSS has better estimated throughput";
          }
          else {
            pcVar10 = "Allow reassociation - selected BSS has preferred BSSID";
          }
          FUN_0041654c(param_1,2,pcVar10);
        }
      }
      goto LAB_004a1978;
    }
  }
  else {
LAB_004a1978:
    if (*(long *)(param_1 + 0x118) == local_8) goto LAB_004a19ac;
  }
  if (3 < *(uint *)(param_1 + 0x268)) {
    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
    FUN_0049a8c8(param_1,3);
  }
LAB_004a19ac:
  iVar4 = FUN_004a14cc(param_1,lVar6,local_8);
  if (iVar4 < 0) {
    FUN_0041654c(param_1,2,"Connect failed");
    return -1;
  }
  if (param_2 == 0) {
    return 1;
  }
  FUN_004a0158(param_1);
  return param_2;
}

