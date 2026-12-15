// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00466858
// address: 0x466858
// body: available
// range: 0x466858-0x466993 inclusive
// range: 0x466998-0x466a13 inclusive
// range: 0x466a18-0x466acb inclusive
// range: 0x466ad0-0x466b53 inclusive
// range: 0x466b58-0x466f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466858(undefined1 *param_1,undefined1 *param_2,long *param_3,undefined8 *param_4)

{
  short *psVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  uint *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  int *piVar20;
  undefined8 uVar21;
  uint uVar22;
  ulong uVar23;
  uint *puVar24;
  ulong uVar25;
  int *piVar26;
  uint local_1150 [1024];
  long local_a8;
  long local_98;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined2 local_3f;
  undefined1 local_3d;
  undefined8 *local_38;
  undefined4 local_30;
  undefined1 **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  *param_3 = 0;
  *param_4 = 0;
  uVar13 = (ulong)local_38 >> 0x20;
  local_38 = (undefined8 *)((ulong)local_38 & 0xffffffff00000000);
  do {
    iVar12 = DAT_00528928;
    bVar11 = DAT_00528928 != 0;
    if (bVar11) break;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x528928,0x10);
    if (bVar6) {
      DAT_00528928 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (bVar11) {
    local_38 = (undefined8 *)CONCAT44((int)uVar13,iVar12);
    FUN_00463408();
  }
  if (((DAT_00528930 == (int *)0x0) ||
      (iVar12 = FUN_0046b9c8(), piVar26 = DAT_00528930, iVar12 == 0)) || (iVar12 != *DAT_00528930))
  {
    uVar13 = FUN_00402940(0x10,3,0);
    uVar25 = uVar13 & 0xffffffff;
    if (-1 < (int)uVar13) {
      local_84 = 0xc;
      local_78 = 0;
      local_80 = 0x10;
      iVar12 = FUN_004027d0(uVar13,&local_80);
      if ((iVar12 == 0) && (iVar12 = FUN_00402870(uVar25,&local_80,&local_84), iVar12 == 0)) {
        uVar10 = local_80._4_4_;
        local_4c = 0x16;
        local_4a = 0x301;
        local_50 = 0x14;
        local_44 = 0;
        local_48 = FUN_0043c3e8(0);
        local_70 = 0x10;
        local_58 = 0x1000;
        lVar8 = tpidr_el0;
        local_60 = (undefined1 *)local_1150;
        local_3f = 0;
        local_40 = 0;
        local_3d = 0;
        local_68 = 0;
        do {
          lVar14 = FUN_004028d0(uVar25,&local_50,0x14,0,&local_70,0xc);
          if (lVar14 != -1) {
            if (-1 < lVar14) {
              lVar8 = tpidr_el0;
              piVar20 = (int *)0x0;
              bVar11 = false;
              bVar6 = false;
              local_98 = 0;
              local_a8 = 0x20;
              goto LAB_00466b28;
            }
            break;
          }
        } while (*(int *)((undefined *)0x80 + lVar8) == 4);
        piVar20 = (int *)0x0;
LAB_00466e78:
        piVar26 = (int *)0x0;
        FUN_00437fd0(piVar20);
      }
      else {
        piVar26 = (int *)0x0;
      }
      goto LAB_00466908;
    }
    goto LAB_00466ca8;
  }
  piVar20 = DAT_00528930 + 1;
  do {
    cVar5 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar11) {
      *piVar20 = *piVar20 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  do {
    iVar12 = DAT_00528928;
    cVar5 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(0x528928,0x10);
    if (bVar11) {
      DAT_00528928 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar12 < 2) {
    uVar21 = *(undefined8 *)(piVar26 + 4);
    *param_1 = (char)piVar26[2];
    *param_2 = *(undefined1 *)((long)piVar26 + 9);
    *param_4 = uVar21;
    *param_3 = (long)(piVar26 + 6);
    return;
  }
  piVar20 = (int *)0x0;
  goto LAB_00466c58;
LAB_00466b28:
  do {
    do {
      local_38 = &local_70;
      local_18 = 0;
      uStack_10 = 0;
      local_28 = &local_60;
      local_8 = 0;
      local_30 = 0xc;
      local_20 = 1;
      while (uVar13 = FUN_00402a80(uVar25,&local_38,0), uVar13 == 0xffffffffffffffff) {
        if (*(int *)((undefined *)0x80 + lVar8) != 4) goto LAB_00466e78;
      }
      if (((long)uVar13 < 1) || ((local_8 >> 5 & 1) != 0)) goto LAB_00466e78;
    } while (((long)uVar13 < 0x10) ||
            ((uVar18 = (ulong)local_1150[0], local_1150[0] < 0x10 || (uVar13 < uVar18))));
    iVar12 = local_70._4_4_;
    bVar7 = false;
    bVar9 = true;
    puVar19 = local_1150;
    do {
      if (((iVar12 == 0) && (uVar10 == puVar19[3])) && (puVar19[2] == local_48)) {
        if ((short)puVar19[1] == 0x14) {
          bVar3 = (byte)puVar19[4];
          if ((bVar3 & 0xf7) == 2) {
            uVar17 = uVar18 - 0x18;
            if (uVar17 < 4) {
LAB_00466f08:
              puVar24 = (uint *)0x0;
            }
            else {
              uVar4 = (ushort)puVar19[6];
              uVar22 = (uint)uVar4;
              if ((uVar4 < 4) || (uVar17 < uVar4)) goto LAB_00466f08;
              puVar15 = puVar19 + 6;
              puVar24 = (uint *)0x0;
              while( true ) {
                psVar1 = (short *)((long)puVar15 + 2);
                uVar23 = (ulong)(uVar22 + 3) & 0x1fffc;
                puVar2 = puVar15 + 1;
                uVar17 = uVar17 - uVar23;
                if (*psVar1 == 1) {
                  puVar24 = puVar15 + 1;
                  goto LAB_00466d70;
                }
                puVar15 = (uint *)((long)puVar15 + uVar23);
                if (*psVar1 == 2) {
                  puVar24 = puVar2;
                }
                if (uVar17 < 4) break;
                uVar22 = (uint)(ushort)*puVar15;
                if ((uVar22 < 4) || (uVar17 < (ushort)*puVar15)) break;
              }
              if (puVar24 != (uint *)0x0) {
LAB_00466d70:
                if (bVar3 == 2) {
                  if (*puVar24 != 0x100007f) {
                    bVar11 = bVar9;
                  }
                }
                else if (((*puVar24 == 0) && (puVar24[1] == 0)) && (puVar24[2] == 0)) {
                  if (puVar24[3] != 0x1000000) {
                    bVar6 = bVar9;
                  }
                }
                else {
                  bVar6 = true;
                }
              }
            }
            if (local_98 == 0 || local_a8 == local_98) {
              local_a8 = local_a8 * 2;
              piVar20 = (int *)FUN_00438090(piVar20,(local_a8 + 1) * 0x18);
            }
            if (piVar20 == (int *)0x0) goto LAB_00466e78;
            lVar14 = local_98 + 1;
            *(byte *)(piVar20 + local_98 * 6 + 6) =
                 (*(byte *)((long)puVar19 + 0x12) & 0x24) != 0 |
                 (*(byte *)((long)puVar19 + 0x12) >> 4 & 1) << 1;
            *(undefined1 *)((long)piVar20 + local_98 * 0x18 + 0x19) =
                 *(undefined1 *)((long)puVar19 + 0x11);
            piVar20[local_98 * 6 + 7] = puVar19[5];
            if (bVar3 == 2) {
              uVar22 = *puVar24;
              piVar20[local_98 * 6 + 8] = 0;
              piVar20[local_98 * 6 + 9] = 0;
              piVar20[lVar14 * 6 + 4] = -0x10000;
              piVar20[local_98 * 6 + 0xb] = uVar22;
              local_98 = lVar14;
            }
            else {
              uVar21 = *(undefined8 *)(puVar24 + 2);
              *(undefined8 *)(piVar20 + local_98 * 6 + 8) = *(undefined8 *)puVar24;
              *(undefined8 *)(piVar20 + local_98 * 6 + 10) = uVar21;
              local_98 = lVar14;
            }
          }
        }
        else {
          if ((short)puVar19[1] == 3) {
            bVar7 = bVar9;
          }
        }
      }
      uVar18 = (ulong)((int)uVar18 + 3) & 0xfffffffc;
      uVar13 = uVar13 - uVar18;
      puVar19 = (uint *)((long)puVar19 + uVar18);
    } while (((0xf < uVar13) && (uVar18 = (ulong)*puVar19, 0xf < *puVar19)) && (uVar18 <= uVar13));
  } while (!bVar7);
  if ((bool)(bVar6 & piVar20 != (int *)0x0)) {
    iVar12 = FUN_0046b9c8();
    *(bool *)(piVar20 + 2) = bVar11;
    *piVar20 = iVar12;
    piVar20[1] = 2;
    *(long *)(piVar20 + 4) = local_98;
    *(undefined1 *)((long)piVar20 + 9) = 1;
    piVar26 = piVar20;
  }
  else {
    piVar26 = (int *)0x526290;
    FUN_00437fd0(piVar20);
    do {
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0x526294,0x10);
      if (bVar7) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_00526294 = DAT_00526294 + 2;
      }
      DAT_00526298 = bVar11;
      DAT_00526299 = bVar6;
    } while (cVar5 != '\0');
  }
LAB_00466908:
  uVar21 = 0x39;
  CallSupervisor(0);
  if (piVar26 == (int *)0x0) {
LAB_00466ca8:
    do {
      iVar12 = DAT_00528928;
      cVar5 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(0x528928,0x10);
      if (bVar11) {
        DAT_00528928 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar12 < 2) goto LAB_00466c74;
    piVar26 = (int *)0x0;
    piVar20 = (int *)0x0;
  }
  else {
    do {
      iVar12 = DAT_00528928;
      cVar5 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(0x528928,0x10);
      if (bVar11) {
        DAT_00528928 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    piVar20 = DAT_00528930;
    DAT_00528930 = piVar26;
    if (iVar12 < 2) goto LAB_0046693c;
  }
LAB_00466c58:
  uVar21 = 0x62;
  CallSupervisor(0);
  if (piVar26 != (int *)0x0) {
LAB_0046693c:
    uVar16 = *(undefined8 *)(piVar26 + 4);
    *param_1 = (char)piVar26[2];
    *param_2 = *(undefined1 *)((long)piVar26 + 9);
    *param_4 = uVar16;
    *param_3 = (long)(piVar26 + 6);
    if ((piVar20 != (int *)0x0) && (piVar20[1] != 0)) {
      piVar26 = piVar20 + 1;
      do {
        iVar12 = *piVar26;
        cVar5 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(piVar26,0x10);
        if (bVar11) {
          *piVar26 = iVar12 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar12 == 1) {
        FUN_00437fd0(uVar21,piVar20);
      }
    }
    return;
  }
LAB_00466c74:
  *param_1 = 1;
  *param_2 = 1;
  return;
}

