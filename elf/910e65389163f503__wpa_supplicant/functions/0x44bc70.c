// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044bc70
// address: 0x44bc70
// body: available
// range: 0x44bc70-0x44c4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044bc70(long param_1,void *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  code *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  short sVar12;
  undefined8 *puVar13;
  long lVar14;
  size_t sVar15;
  long lVar16;
  undefined1 auStack_b0 [4];
  uint local_ac;
  uint local_80;
  uint local_7c;
  
  puVar10 = *(undefined8 **)(param_1 + 0x118);
  if ((*(int *)(*(long *)(param_1 + 0xe0) + 0x100) - 1U < 2) &&
     (lVar14 = *(long *)((long)param_2 + 0x80), lVar14 != 0)) {
    lVar16 = *(long *)((long)param_2 + 0x88);
    sVar15 = lVar16 * 2 + 1;
    pvVar5 = malloc(sVar15);
    if (pvVar5 != (void *)0x0) {
      FUN_00414e3c(pvVar5,sVar15,lVar14,lVar16);
      FUN_0041654c(param_1,3,"%s%s","WPS-CRED-RECEIVED ",pvVar5);
      free(pvVar5);
    }
    FUN_0041292c(param_1,param_2);
  }
  else {
    FUN_0041654c(param_1,3,"WPS-CRED-RECEIVED ");
  }
  FUN_004162d4(2,"WPS: Received Credential attribute",*(undefined8 *)((long)param_2 + 0x80),
               *(undefined8 *)((long)param_2 + 0x88));
  if (*(int *)(*(long *)(param_1 + 0xe0) + 0x100) == 1) {
    return 0;
  }
  pvVar5 = (void *)((long)param_2 + 0x2d);
  FUN_00416304(2,"WPS: SSID",param_2,*(undefined8 *)((long)param_2 + 0x20));
  FUN_004161dc(2,"WPS: Authentication Type 0x%x",*(undefined2 *)((long)param_2 + 0x28));
  FUN_004161dc(2,"WPS: Encryption Type 0x%x",*(undefined2 *)((long)param_2 + 0x2a));
  FUN_004161dc(2,"WPS: Network Key Index %d",*(undefined1 *)((long)param_2 + 0x2c));
  FUN_004162d4(2,"WPS: Network Key",pvVar5,*(undefined8 *)((long)param_2 + 0x70));
  FUN_004161dc(2,"WPS: MAC Address %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((long)param_2 + 0x78),*(undefined1 *)((long)param_2 + 0x79),
               *(undefined1 *)((long)param_2 + 0x7a),*(undefined1 *)((long)param_2 + 0x7b),
               *(undefined1 *)((long)param_2 + 0x7c),*(undefined1 *)((long)param_2 + 0x7d));
  sVar12 = *(short *)((long)param_2 + 0x28);
  if (sVar12 == 0x22) {
    sVar12 = 0x20;
    FUN_004161dc(2,"WPS: Workaround - convert mixed-mode auth_type into WPA2PSK");
  }
  if (sVar12 != 0x20 && 1 < (ushort)(sVar12 - 1U)) {
    FUN_004161dc(2,"WPS: Ignored credentials for unsupported authentication type 0x%x",sVar12);
    return 0;
  }
  if ((sVar12 == 0x20 || sVar12 == 2) && (0x38 < *(long *)((long)param_2 + 0x70) - 8U)) {
    pcVar8 = "WPS: Reject PSK credential with invalid Network Key length %lu";
    goto LAB_0044be58;
  }
  if ((puVar10 == (undefined8 *)0x0) || ((*(uint *)(puVar10 + 0x18) >> 9 & 1) == 0)) {
    FUN_004161dc(2,"WPS: Create a new network based on the received credential");
    puVar10 = (undefined8 *)FUN_004108e4(*(undefined8 *)(param_1 + 0xe0));
    if (puVar10 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    lVar14 = *(long *)(param_1 + 0x118);
    if (lVar14 != 0) {
      uVar1 = *(undefined4 *)(lVar14 + 0x3d8);
      *(undefined4 *)(puVar10 + 0x7a) = *(undefined4 *)(lVar14 + 0x3d0);
      *(undefined4 *)(puVar10 + 0x7b) = uVar1;
    }
    FUN_00412940(param_1,puVar10);
  }
  else {
    FUN_004161dc(2,"WPS: Replace WPS network block based on the received credential");
    free((void *)puVar10[0x1b]);
    puVar10[0x1b] = 0;
    puVar10[0x1c] = 0;
    free((void *)puVar10[0x38]);
    puVar10[0x38] = 0;
    free((void *)puVar10[0x37]);
    puVar10[0x37] = 0;
    if (*(int *)(puVar10 + 0x7a) == 0) {
      *(undefined4 *)(puVar10 + 10) = 0;
      *(undefined4 *)(puVar10 + 0x7b) = 0;
    }
    *(undefined4 *)((long)puVar10 + 0x3ec) = 0;
    puVar10[0x7e] = 0;
    puVar10[0x7f] = 0;
  }
  FUN_004109d8(puVar10);
  *(undefined4 *)(puVar10 + 0x81) = *(undefined4 *)(param_1 + 0x428);
  free((void *)puVar10[3]);
  sVar15 = *(size_t *)((long)param_2 + 0x20);
  pvVar6 = malloc(sVar15);
  puVar10[3] = pvVar6;
  if (pvVar6 != (void *)0x0) {
    memcpy(pvVar6,param_2,sVar15);
    puVar10[4] = sVar15;
  }
  if (*(short *)((long)param_2 + 0x2a) == 4) {
    *(undefined4 *)((long)puVar10 + 0xb4) = 8;
  }
  else if ((*(short *)((long)param_2 + 0x2a) == 8) &&
          (*(undefined4 *)((long)puVar10 + 0xb4) = 0x10, *(int *)(param_1 + 0xe58) != 0)) {
    uVar4 = *(uint *)(param_1 + 0x3b8);
    if ((uVar4 >> 5 & 1) != 0) {
      *(undefined4 *)((long)puVar10 + 0xb4) = 0x50;
      *(uint *)(puVar10 + 0x17) = *(uint *)(puVar10 + 0x17) | 0x40;
    }
    if ((uVar4 >> 6 & 1) != 0) {
      *(uint *)((long)puVar10 + 0xb4) = *(uint *)((long)puVar10 + 0xb4) | 0x100;
      *(uint *)(puVar10 + 0x17) = *(uint *)(puVar10 + 0x17) | 0x100;
    }
    if ((uVar4 >> 7 & 1) != 0) {
      *(uint *)((long)puVar10 + 0xb4) = *(uint *)((long)puVar10 + 0xb4) | 0x200;
      *(uint *)(puVar10 + 0x17) = *(uint *)(puVar10 + 0x17) | 0x200;
    }
  }
  if (sVar12 == 2) {
    uVar7 = 0x100000001;
    *(undefined4 *)(puVar10 + 0x18) = 2;
LAB_0044bf34:
    puVar10[0x19] = uVar7;
  }
  else {
    if (sVar12 == 0x20) {
      *(undefined4 *)(puVar10 + 0x18) = 2;
      uVar7 = 0x100000002;
      goto LAB_0044bf34;
    }
    if (sVar12 == 1) {
      *(undefined4 *)(puVar10 + 0x18) = 4;
      uVar7 = 0x100000000;
      goto LAB_0044bf34;
    }
  }
  if (*(int *)(puVar10 + 0x18) == 2) {
    if (*(long *)((long)param_2 + 0x70) == 0x40) {
      iVar3 = FUN_00414b54(pvVar5,(long)puVar10 + 0x66,0x20);
      if (iVar3 != 0) {
        pcVar8 = "WPS: Invalid Network Key";
        uVar7 = 5;
        goto LAB_0044bf70;
      }
      *(undefined4 *)(puVar10 + 0x11) = 1;
    }
    else {
      if (0x37 < *(long *)((long)param_2 + 0x70) - 8U) {
        pcVar8 = "WPS: Invalid Network Key length %lu";
LAB_0044be58:
        FUN_004161dc(5,pcVar8);
        return 0xffffffff;
      }
      free((void *)puVar10[0x12]);
      sVar15 = *(size_t *)((long)param_2 + 0x70);
      pvVar6 = malloc(sVar15 + 1);
      puVar10[0x12] = pvVar6;
      if (pvVar6 == (void *)0x0) {
        return 0xffffffff;
      }
      memcpy(pvVar6,pvVar5,sVar15);
      *(undefined1 *)(puVar10[0x12] + sVar15) = 0;
      FUN_00410e34(puVar10);
    }
    *(undefined4 *)((long)puVar10 + 0x3dc) = 1;
  }
  *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x368);
  pcVar9 = *(code **)(*(long *)(param_1 + 0x240) + 0x70);
  if (((pcVar9 == (code *)0x0) ||
      (iVar3 = (*pcVar9)(*(undefined8 *)(param_1 + 0x160),&local_80), iVar3 != 0)) ||
     (puVar10[3] == 0)) goto LAB_0044c200;
  lVar14 = FUN_0041314c(param_1,(long)param_2 + 0x78,puVar10[3],puVar10[4]);
  if ((lVar14 == 0) &&
     (lVar14 = FUN_0041314c(param_1,param_1 + 0x100,puVar10[3],puVar10[4]), lVar14 == 0)) {
    pcVar8 = "WPS: The AP was not found from BSS table - use credential as-is";
LAB_0044c0e4:
    FUN_004161dc(2,pcVar8);
  }
  else {
    FUN_004161dc(2,"WPS: AP found from BSS table");
    lVar16 = FUN_00413710(lVar14,0x30);
    if ((lVar16 == 0) ||
       (iVar3 = FUN_00424318(lVar16,(ulong)*(byte *)(lVar16 + 1) + 2,auStack_b0), iVar3 != 0)) {
      lVar14 = FUN_00413720(lVar14,0x50f201);
      if (lVar14 == 0) {
        if (((*(uint *)(puVar10 + 0x19) & 1) != 0) &&
           ((*(uint *)((long)puVar10 + 0xb4) >> 3 & 1) != 0)) {
          pcVar8 = "WPS: The AP did not yet advertise WPA support - use credential as-is";
          goto LAB_0044c0e4;
        }
      }
      else {
        iVar3 = FUN_00424318(lVar14,(ulong)*(byte *)(lVar14 + 1) + 2,auStack_b0);
        if ((iVar3 == 0) && (bVar2 = false, (local_ac >> 4 & 1) != 0)) goto LAB_0044c454;
      }
    }
    else {
      if ((local_ac >> 4 & 1) != 0) {
        bVar2 = true;
LAB_0044c454:
        if (((*(uint *)((long)puVar10 + 0xb4) & 0x18) == 8) && ((local_80 >> 3 & 1) != 0)) {
          FUN_004161dc(2,"WPS: Add CCMP into the credential based on scan results");
          if (*(int *)(*(long *)(param_1 + 0xe0) + 0x24) == 1) {
            uVar4 = *(uint *)((long)puVar10 + 0xb4) | 0x10;
          }
          else {
            uVar4 = 0x10;
          }
          *(uint *)((long)puVar10 + 0xb4) = uVar4;
        }
        if (!bVar2) goto LAB_0044c200;
      }
      if (((*(uint *)(puVar10 + 0x19) & 3) == 1) && ((local_7c >> 3 & 1) != 0)) {
        FUN_004161dc(2,"WPS: Add WPA2 into the credential based on scan results");
        if (*(int *)(*(long *)(param_1 + 0xe0) + 0x24) == 1) {
          uVar4 = *(uint *)(puVar10 + 0x19) | 2;
        }
        else {
          uVar4 = 2;
        }
        *(uint *)(puVar10 + 0x19) = uVar4;
      }
    }
  }
LAB_0044c200:
  puVar11 = (undefined8 *)**(long **)(param_1 + 0xe0);
  if (puVar11 != (undefined8 *)0x0) {
    puVar13 = (undefined8 *)*puVar11;
    do {
      if (puVar10 != puVar11) {
        iVar3 = *(int *)(puVar10 + 10);
        if (*(int *)(puVar11 + 10) != 0) {
          if (*(int *)(puVar11 + 10) != iVar3) goto LAB_0044c264;
          iVar3 = memcmp(puVar11 + 5,puVar10 + 5,6);
        }
        if (((iVar3 == 0) && (sVar15 = puVar11[4], sVar15 != 0)) && (sVar15 == puVar10[4])) {
          pvVar5 = (void *)puVar10[3];
          if ((void *)puVar11[3] == (void *)0x0) {
            if (pvVar5 == (void *)0x0) goto LAB_0044c2a4;
          }
          else if ((pvVar5 != (void *)0x0) &&
                  (iVar3 = memcmp((void *)puVar11[3],pvVar5,sVar15), iVar3 == 0)) {
LAB_0044c2a4:
            if ((*(int *)((long)puVar11 + 0xcc) == *(int *)((long)puVar10 + 0xcc)) &&
               (*(uint *)(puVar11 + 0x18) == *(uint *)(puVar10 + 0x18))) {
              if ((*(uint *)(puVar11 + 0x17) == *(uint *)(puVar10 + 0x17)) ||
                 (((*(uint *)(puVar11 + 0x17) & *(uint *)(puVar10 + 0x17)) >> 4 & 1) != 0)) {
                if ((*(int *)(puVar11 + 0x81) == 0) ||
                   ((*(int *)(puVar11 + 0x81) != *(int *)(puVar10 + 0x81) ||
                    ((*(uint *)(puVar11 + 0x18) & 0xd42) == 0)))) {
                  if ((*(int *)(puVar11 + 0x19) == *(int *)(puVar10 + 0x19)) &&
                     (*(int *)((long)puVar11 + 0xb4) == *(int *)((long)puVar10 + 0xb4))) {
LAB_0044c3a4:
                    FUN_004161dc(2,"Remove duplicate network %d",*(undefined4 *)(puVar11 + 2));
                    FUN_0041294c(param_1,puVar11);
                    if (*(undefined8 **)(param_1 + 0x118) == puVar11) {
                      *(undefined8 *)(param_1 + 0x118) = 0;
                    }
                    FUN_00410970(*(undefined8 *)(param_1 + 0xe0),*(undefined4 *)(puVar11 + 2));
                  }
                }
                else {
                  pcVar8 = (char *)puVar10[0x12];
                  if (((pcVar8 == (char *)0x0) || ((char *)puVar11[0x12] == (char *)0x0)) ||
                     (iVar3 = strcmp(pcVar8,(char *)puVar11[0x12]), iVar3 == 0)) {
                    if ((*(int *)(puVar10 + 0x11) == 0) ||
                       ((*(int *)(puVar11 + 0x11) != 0 &&
                        (iVar3 = memcmp((void *)((long)puVar10 + 0x66),
                                        (void *)((long)puVar11 + 0x66),0x20), iVar3 == 0)))) {
                      if (pcVar8 == (char *)0x0) {
                        if (puVar11[0x12] == 0) goto LAB_0044c378;
                      }
                      else if (puVar11[0x12] != 0) {
LAB_0044c378:
                        FUN_004161dc(2,
                                     "WPS: Workaround - merge likely WPA/WPA2-mixed mode creds in same M8 message"
                                    );
                        uVar4 = *(uint *)((long)puVar11 + 0xb4);
                        *(uint *)(puVar10 + 0x19) =
                             *(uint *)(puVar10 + 0x19) | *(uint *)(puVar11 + 0x19);
                        *(uint *)((long)puVar10 + 0xb4) = *(uint *)((long)puVar10 + 0xb4) | uVar4;
                        goto LAB_0044c3a4;
                      }
                      pcVar8 = "WPS: M8 Creds with different passphrase/PSK type - do not merge";
                    }
                    else {
                      pcVar8 = "WPS: M8 Creds with different PSK - do not merge";
                    }
                  }
                  else {
                    pcVar8 = "WPS: M8 Creds with different passphrase - do not merge";
                  }
                  FUN_004161dc(2,pcVar8);
                }
              }
            }
          }
        }
      }
LAB_0044c264:
      if (puVar13 == (undefined8 *)0x0) break;
      puVar11 = puVar13;
      puVar13 = (undefined8 *)*puVar13;
    } while( true );
  }
  if ((*(int *)(*(long *)(param_1 + 0xe0) + 0x9c) == 0) ||
     (iVar3 = FUN_0041cfb0(*(undefined8 *)(param_1 + 0xd0)), iVar3 == 0)) {
    if (*(int *)((long)puVar10 + 0x14) != 0) {
      FUN_004104f0(*(undefined8 *)(param_1 + 0xe0));
    }
    *(undefined4 *)(param_1 + 0xe24) = 5;
    *(undefined4 *)(param_1 + 0xe2c) = *(undefined4 *)(param_1 + 0x134);
    return 0;
  }
  pcVar8 = "WPS: Failed to update configuration";
  uVar7 = 2;
LAB_0044bf70:
  FUN_004161dc(uVar7,pcVar8);
  return 0xffffffff;
}

