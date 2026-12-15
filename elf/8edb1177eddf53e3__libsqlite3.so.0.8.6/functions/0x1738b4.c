// 功能：功能未能确认；可见对 memcpy、sqlite3_backup_step 的调用。
// rea decompile_all
// name: FUN_001738b4
// address: 0x1738b4
// body: available
// range: 0x1738b4-0x179f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_001738b4(long *param_1)

{
  undefined1 *__dest;
  char *pcVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  bool bVar7;
  byte bVar8;
  ushort uVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  double dVar19;
  ulong *puVar20;
  char *pcVar21;
  undefined4 *puVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong *puVar28;
  long *plVar29;
  long lVar30;
  undefined8 uVar31;
  undefined1 uVar32;
  undefined1 *puVar34;
  undefined1 *puVar33;
  void *__src;
  int *piVar35;
  char *pcVar36;
  long *plVar37;
  long lVar38;
  uint uVar39;
  int *piVar40;
  char *pcVar41;
  char *pcVar42;
  undefined8 uVar43;
  ulong uVar44;
  undefined8 *puVar45;
  int extraout_w9;
  byte *extraout_x9;
  long extraout_x10;
  long extraout_x11;
  long extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 *extraout_x12;
  byte *pbVar46;
  byte *extraout_x13;
  long extraout_x14;
  ulong extraout_x15;
  undefined *puVar47;
  undefined *extraout_x15_00;
  ulong *extraout_x18;
  long extraout_x18_00;
  undefined8 *extraout_x18_01;
  long extraout_x18_02;
  long *extraout_x18_03;
  long *extraout_x18_04;
  byte *pbVar48;
  ulong uVar49;
  ulong *puVar50;
  undefined1 *puVar51;
  undefined8 *puVar52;
  ushort uVar53;
  uint uVar54;
  void *pvVar55;
  undefined8 *puVar56;
  int *piVar57;
  double *pdVar58;
  code *pcVar59;
  undefined2 uVar60;
  byte *pbVar61;
  long lVar62;
  uint *puVar63;
  ulong uVar64;
  undefined8 *puVar65;
  double dVar66;
  undefined1 auVar67 [16];
  long local_130;
  long local_128;
  undefined8 *local_118;
  uint local_10c;
  uint local_100;
  uint local_fc;
  uint local_f8;
  byte *local_f0;
  long local_d8;
  ulong local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_b0;
  int local_ac;
  undefined8 local_a8;
  ulong *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined2 local_74;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  ulong *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  puVar50 = (ulong *)*param_1;
  pbVar48 = (byte *)param_1[0xd];
  puVar65 = (undefined8 *)param_1[0xe];
  cVar3 = *(char *)((long)puVar50 + 0x5e);
  FUN_00129db0();
  local_f0 = pbVar48;
  if ((int)param_1[7] == 7) {
    local_100 = 0;
    local_fc = 0;
    goto LAB_00173edc;
  }
  uVar49 = puVar50[0x2b];
  param_1[9] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(puVar50 + 0x46) = 0;
  if ((int)uVar49 == 0) {
    if (puVar50[0x35] == 0) {
      local_10c = 0xffffffff;
    }
    else {
      local_10c = (uint)puVar50[0x37];
      uVar39 = 0;
      if (local_10c != 0) {
        uVar39 = *(uint *)((long)param_1 + 0xdc) / local_10c;
      }
      local_10c = local_10c - (*(uint *)((long)param_1 + 0xdc) - uVar39 * local_10c);
    }
    uVar49 = 0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    pbVar48 = pbVar48 + (long)*(int *)((long)param_1 + 0x34) * 0x18;
LAB_00173968:
    puVar52 = local_58;
    bVar8 = *pbVar48;
    local_fc = local_fc + 1;
    if (0xa9 < bVar8) goto switchD_00173994_caseD_56;
    uVar39 = (uint)bVar8;
    switch(bVar8) {
    case 0:
      iVar17 = *(int *)(pbVar48 + 4);
      pvVar55 = *(void **)(pbVar48 + 0x10);
      if (iVar17 == 0) {
        if ((int)puVar50[0x18] < 1) {
          iVar17 = FUN_0011a6a4(pvVar55);
          uVar26 = FUN_0011ee84(puVar50,0,(int)puVar50[0x51] + *(int *)((long)puVar50 + 0x284));
          uVar49 = uVar26 & 0xffffffff;
          uVar18 = (uint)uVar26;
          if (uVar18 == 0) {
            puVar52 = (undefined8 *)FUN_00125068(puVar50,(long)iVar17 + 0x21);
            if (puVar52 != (undefined8 *)0x0) {
              *puVar52 = puVar52 + 4;
              memcpy(puVar52 + 4,pvVar55,(long)(iVar17 + 1));
              if (*(char *)((long)puVar50 + 0x5f) == '\0') {
                *(int *)((long)puVar50 + 0x284) = *(int *)((long)puVar50 + 0x284) + 1;
              }
              else {
                *(undefined1 *)((long)puVar50 + 0x5f) = 0;
                *(undefined1 *)((long)puVar50 + 0x67) = 1;
              }
              puVar52[3] = puVar50[0x4f];
              puVar50[0x4f] = (ulong)puVar52;
              puVar52[1] = puVar50[0x52];
              puVar52[2] = puVar50[0x53];
            }
            break;
          }
        }
        else {
          uVar18 = 5;
          FUN_00149b78(param_1,"cannot open savepoint - SQL statements in progress");
        }
        goto LAB_00174638;
      }
      puVar52 = (undefined8 *)puVar50[0x4f];
      iVar15 = 0;
      while( true ) {
        if (puVar52 == (undefined8 *)0x0) {
          uVar18 = 1;
          FUN_00149b78(param_1,"no such savepoint: %s",pvVar55);
          goto LAB_00174638;
        }
        iVar11 = FUN_00112fe0(*puVar52,pvVar55);
        if (iVar11 == 0) break;
        iVar15 = iVar15 + 1;
        puVar52 = (undefined8 *)puVar52[3];
      }
      if ((0 < (int)puVar50[0x18]) && (iVar17 == 1)) {
        uVar18 = 5;
        FUN_00149b78(param_1,"cannot release savepoint - SQL statements in progress");
        goto LAB_00174638;
      }
      if (puVar52[3] == 0) {
        bVar7 = *(char *)((long)puVar50 + 0x67) != '\0';
      }
      else {
        bVar7 = false;
      }
      bVar2 = bVar7;
      if (iVar17 != 1) {
        bVar2 = false;
      }
      if (bVar2) {
        uVar26 = FUN_00149c14(param_1,1);
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 != 0) goto LAB_00174040;
        *(undefined1 *)((long)puVar50 + 0x5f) = 1;
        uVar26 = FUN_00163984(param_1);
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 5) {
          *(int *)((long)param_1 + 0x34) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
          *(undefined1 *)((long)puVar50 + 0x5f) = 0;
          goto LAB_00173c04;
        }
        *(undefined1 *)((long)puVar50 + 0x67) = 0;
        uVar49 = (ulong)*(uint *)(param_1 + 7);
      }
      else {
        iVar15 = (*(int *)((long)puVar50 + 0x284) - iVar15) + -1;
        uVar39 = 0;
        if (iVar17 == 2) {
          uVar39 = *(uint *)((long)puVar50 + 0x2c);
          for (lVar38 = 0; (int)lVar38 < (int)puVar50[5]; lVar38 = lVar38 + 1) {
            lVar30 = *(long *)(puVar50[4] + lVar38 * 0x20 + 8);
            if ((lVar30 != 0) && (uVar18 = FUN_0015ecb4(lVar30,0x204,~uVar39 & 1), uVar18 != 0))
            goto LAB_00174638;
            uVar49 = 0;
          }
          uVar39 = uVar39 & 1;
        }
        lVar38 = 0;
        while ((int)lVar38 < (int)puVar50[5]) {
          uVar26 = FUN_0015e774(*(undefined8 *)(puVar50[4] + lVar38 * 0x20 + 8),iVar17,iVar15);
          uVar49 = uVar26 & 0xffffffff;
          uVar18 = (uint)uVar26;
          lVar38 = lVar38 + 1;
          if (uVar18 != 0) goto LAB_00174638;
        }
        if (uVar39 != 0) {
          FUN_00114e10(puVar50,0);
          FUN_0012dd74(puVar50);
          *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
        }
      }
      while( true ) {
        uVar18 = (uint)uVar49;
        if ((undefined8 *)puVar50[0x4f] == puVar52) break;
        puVar50[0x4f] = ((undefined8 *)puVar50[0x4f])[3];
        FUN_001269e8(puVar50);
        *(int *)((long)puVar50 + 0x284) = *(int *)((long)puVar50 + 0x284) + -1;
      }
      if (iVar17 == 1) {
        puVar50[0x4f] = puVar52[3];
        FUN_001269e8(puVar50,puVar52);
        if (!bVar7) {
          *(int *)((long)puVar50 + 0x284) = *(int *)((long)puVar50 + 0x284) + -1;
        }
      }
      else {
        puVar50[0x52] = puVar52[1];
        puVar50[0x53] = puVar52[2];
      }
      bVar7 = (bool)(bVar7 ^ 1);
      if (iVar17 == 2) {
        bVar7 = true;
      }
      if (!bVar7) goto joined_r0x00179508;
      uVar26 = FUN_0011ee84(puVar50,iVar17,iVar15);
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      break;
    case 1:
      goto switchD_00173994_caseD_1;
    case 2:
      local_68 = (ulong *)((ulong)local_68._4_4_ << 0x20);
      if ((*(int *)(pbVar48 + 8) != 0) && (((uint)puVar50[6] >> 0x14 & 1) != 0)) {
        uVar18 = 8;
        goto LAB_00174638;
      }
      lVar38 = *(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8);
      if (lVar38 != 0) {
        uVar26 = FUN_0015a940(lVar38,*(int *)(pbVar48 + 8),&local_68);
        uVar49 = uVar26 & 0xffffffff;
        uVar18 = (uint)uVar26;
        if (uVar18 != 0) {
          if ((uVar18 & 0xff) != 5) goto LAB_00174638;
          *(int *)((long)param_1 + 0x34) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
          goto LAB_00173c04;
        }
        if (((*(int *)(pbVar48 + 8) != 0) && (*(char *)((long)param_1 + 0xc1) < '\0')) &&
           ((*(char *)((long)puVar50 + 0x5f) == '\0' || (1 < *(int *)((long)puVar50 + 0xbc))))) {
          if ((int)param_1[8] == 0) {
            iVar17 = (int)puVar50[0x51] + 1;
            *(int *)(puVar50 + 0x51) = iVar17;
            *(int *)(param_1 + 8) = *(int *)((long)puVar50 + 0x284) + iVar17;
          }
          uVar26 = FUN_0011ee84(puVar50,0,(int)param_1[8] + -1);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 == 0) {
            plVar29 = *(long **)(lVar38 + 8);
            lVar30 = param_1[8];
            FUN_001299f4(lVar38);
            lVar25 = *plVar29;
            if ((*(int *)(lVar25 + 0x80) < (int)lVar30) && (*(char *)(lVar25 + 10) != '\0')) {
              uVar49 = FUN_00126104(lVar25,(int)lVar30);
              uVar49 = uVar49 & 0xffffffff;
            }
            FUN_0011d968(lVar38);
          }
          param_1[0xb] = puVar50[0x52];
          param_1[0xc] = puVar50[0x53];
        }
      }
      uVar18 = (uint)uVar49;
      if ((*(short *)(pbVar48 + 2) == 0) ||
         ((*(int *)(pbVar48 + 0xc) == (int)local_68 &&
          (*(int *)(*(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 0x18) + 4) ==
           *(int *)(pbVar48 + 0x10))))) goto joined_r0x00179508;
      FUN_001269e8(puVar50,param_1[0x12]);
      lVar38 = FUN_00125e54(puVar50,"database schema has changed");
      uVar39 = *(uint *)(pbVar48 + 4);
      param_1[0x12] = lVar38;
      if (**(int **)(puVar50[4] +
                     (-(ulong)(uVar39 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar39 << 5) + 0x18) !=
          (int)local_68) {
        FUN_0012dce0(puVar50);
      }
      uVar18 = 0x11;
      *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xfc | 1;
      goto LAB_00174638;
    case 3:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      lVar30 = *(long *)(lVar38 + 0x30);
      if (*(char *)(lVar30 + 0x58) == '\0') {
        lVar62 = *(long *)(lVar30 + 0x38);
        *(undefined8 *)(lVar30 + 0x38) = *(undefined8 *)(lVar62 + 8);
        lVar25 = *(long *)(lVar30 + 0x40);
        *(undefined8 *)(lVar62 + 8) = 0;
        if (lVar25 == 0) {
          do {
            lVar62 = *(long *)(lVar62 + 8);
            FUN_001269e8(puVar50);
          } while (lVar62 != 0);
        }
        uVar39 = 0x65;
        if (*(long *)(lVar30 + 0x38) != 0) {
          uVar39 = 0;
        }
        uVar49 = (ulong)uVar39;
      }
      else if (*(char *)(lVar30 + 0x59) == '\0') {
        local_68 = (ulong *)((ulong)local_68._4_4_ << 0x20);
        uVar26 = FUN_0012b570(*(undefined8 *)(lVar30 + 0x18),&local_68);
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 0) {
          uVar39 = 0;
          if ((int)local_68 != 0) {
            uVar39 = 0x65;
          }
          uVar49 = (ulong)uVar39;
        }
      }
      else {
        uVar26 = FUN_0012b434(*(undefined8 *)(lVar30 + 0x10));
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 0) {
          uVar39 = 0;
          if (*(long *)(*(long *)(lVar30 + 0x10) + 0x18) == 0) {
            uVar39 = 0x65;
          }
          uVar49 = (ulong)uVar39;
        }
      }
      goto LAB_00177180;
    case 4:
    case 5:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      uVar49 = (**(code **)(pbVar48 + 0x10))
                         (*(undefined8 *)(lVar38 + 0x30),*(undefined4 *)(pbVar48 + 0xc));
      uVar49 = uVar49 & 0xffffffff;
LAB_00177180:
      *(undefined4 *)(lVar38 + 0x20) = 0;
      uVar18 = (uint)uVar49;
      if (uVar18 == 0) {
        *(undefined1 *)(lVar38 + 2) = 0;
        *(int *)((long)param_1 + (ulong)*(ushort *)(pbVar48 + 2) * 4 + 0xcc) =
             *(int *)((long)param_1 + (ulong)*(ushort *)(pbVar48 + 2) * 4 + 0xcc) + 1;
switchD_00173994_caseD_b:
        pbVar48 = local_f0 + (long)*(int *)(pbVar48 + 8) * 0x18 + -0x18;
      }
      else {
        if (uVar18 != 0x65) goto LAB_00174638;
        *(undefined1 *)(lVar38 + 2) = 1;
LAB_0017729c:
        uVar49 = 0;
      }
LAB_001771b4:
      if ((int)puVar50[0x2b] != 0) goto LAB_00179da8;
      if (local_10c <= local_fc) {
        if ((code *)puVar50[0x35] != (code *)0x0) {
          local_10c = (uint)puVar50[0x37];
          uVar39 = 0;
          if (local_10c != 0) {
            uVar39 = local_fc / local_10c;
          }
          local_10c = local_10c + uVar39 * local_10c;
          iVar17 = (*(code *)puVar50[0x35])(puVar50[0x36]);
          if (iVar17 != 0) {
            uVar18 = 9;
            goto LAB_00174638;
          }
        }
      }
      break;
    case 6:
      local_68 = (ulong *)0xffffffff00000000;
      local_60 = (double *)CONCAT44(local_60._4_4_,0xffffffff);
      uVar18 = FUN_001636e8(puVar50,*(undefined4 *)(pbVar48 + 4),*(undefined4 *)(pbVar48 + 8),
                            (long)&local_68 + 4,&local_60);
      if (uVar18 != 0) {
        if (uVar18 != 5) goto LAB_00174638;
        local_68 = (ulong *)CONCAT44(local_68._4_4_,1);
      }
      iVar17 = *(int *)(pbVar48 + 0xc);
      lVar38 = 0;
      do {
        lVar30 = lVar38 * 4;
        lVar25 = lVar38 * 7;
        lVar38 = lVar38 + 1;
        FUN_001278a0(puVar65 + (long)iVar17 * 7 + lVar25,(long)*(int *)((long)&local_68 + lVar30));
      } while (lVar38 != 3);
      uVar49 = 0;
      break;
    case 7:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar30 = *(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8);
      puVar52 = (undefined8 *)**(undefined8 **)(lVar30 + 8);
      bVar8 = *(byte *)((long)puVar52 + 9);
      uVar14 = (uint)bVar8;
      uVar18 = (uint)bVar8;
      uVar39 = *(uint *)(pbVar48 + 0xc);
      if (*(uint *)(pbVar48 + 0xc) == 0xffffffff) {
        uVar39 = uVar18;
      }
      if (*(byte *)((long)puVar52 + 0x14) < 3) {
        if (*(long *)puVar52[10] != 0) {
          if (0 < (long)puVar52[0xc]) {
            uVar39 = uVar18;
          }
        }
      }
      else {
        uVar39 = uVar18;
      }
      if (*(char *)((long)puVar52 + 0x13) == '\0') {
        pcVar36 = (char *)puVar52[0x1a];
      }
      else {
        pcVar36 = "";
      }
      uVar54 = (uint)bVar8;
      if (uVar39 == 5) {
        iVar17 = FUN_0011a6a4(pcVar36);
        if (((iVar17 != 0) && (iVar17 = FUN_001142c4(puVar52), iVar17 != 0)) && (uVar54 != 5))
        goto LAB_00178bb0;
        uVar39 = uVar54;
LAB_00178c7c:
        uVar14 = uVar54;
        if ((int)uVar49 == 0) {
          uVar14 = uVar39;
        }
      }
      else {
        if ((uVar39 == uVar18) || (uVar54 != 5)) goto LAB_00178c7c;
LAB_00178bb0:
        if ((*(char *)((long)puVar50 + 0x5f) == '\0') || (1 < *(int *)((long)puVar50 + 0xbc))) {
          pcVar36 = "out of";
          if (uVar39 == 5) {
            pcVar36 = "into";
          }
          uVar18 = 1;
          FUN_00149b78(param_1,"cannot change %s wal mode from within a transaction",pcVar36);
          goto LAB_00174638;
        }
        if (uVar54 != 5) {
          if (uVar54 == 4) {
            FUN_00159f38(puVar52,2);
          }
          if ((int)uVar49 != 0) goto LAB_00179ea8;
LAB_00178c64:
          uVar49 = FUN_0015b02c(lVar30,(uVar39 == 5) + '\x01');
          uVar49 = uVar49 & 0xffffffff;
          goto LAB_00178c7c;
        }
        if (puVar52[0x24] == 0) {
          local_68 = (ulong *)((ulong)local_68 & 0xffffffff00000000);
          uVar26 = FUN_0012ab4c(puVar52,1);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 == 0) {
            uVar26 = FUN_00112bc4(*puVar52,puVar52[0x25],0,&local_68);
            uVar49 = uVar26 & 0xffffffff;
            if ((int)uVar26 == 0) {
              if ((int)local_68 != 0) {
                uVar26 = FUN_0012af5c(puVar52);
                uVar49 = uVar26 & 0xffffffff;
                if ((int)uVar26 != 0) goto LAB_00179ea8;
              }
              if (puVar52[0x24] != 0) goto LAB_00178c88;
              goto LAB_00178c58;
            }
          }
        }
        else {
LAB_00178c88:
          uVar26 = FUN_0012ab4c(puVar52,4);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 == 0) {
            uVar26 = FUN_00161c5c(puVar52[0x24],puVar50,*(undefined1 *)((long)puVar52 + 0xf),
                                  *(undefined4 *)((long)puVar52 + 0xbc),puVar52[0x22]);
            puVar52[0x24] = 0;
            uVar49 = uVar26 & 0xffffffff;
            FUN_00124ab4(puVar52);
            if ((int)uVar26 == 0) {
LAB_00178c58:
              FUN_00159f38(puVar52,uVar39);
              goto LAB_00178c64;
            }
            if (*(char *)(puVar52 + 1) != '\0') goto LAB_00179ea8;
          }
          FUN_001140f4(puVar52,1);
        }
      }
LAB_00179ea8:
      uVar18 = (uint)uVar49;
      iVar17 = FUN_00159f38(puVar52,uVar14);
      *(undefined2 *)(lVar38 + 8) = 0xa02;
      if (iVar17 == 6) {
        puVar47 = (undefined *)0x0;
      }
      else {
        puVar47 = (&PTR_s_delete_001b8600_7_001c9720)[iVar17];
      }
      *(undefined **)(lVar38 + 0x10) = puVar47;
      uVar12 = FUN_0011a6a4();
      *(undefined4 *)(lVar38 + 0xc) = uVar12;
      *(undefined1 *)(lVar38 + 10) = 1;
      FUN_00139838(lVar38,cVar3);
      goto joined_r0x00179508;
    case 8:
      plVar29 = param_1 + 0x12;
      if (*(char *)((long)puVar50 + 0x5f) == '\0') {
        uVar18 = 1;
        FUN_00127314(plVar29,puVar50,"cannot VACUUM from within a transaction");
      }
      else {
        if ((int)puVar50[0x17] < 2) {
          uVar26 = puVar50[6];
          uVar39 = *(uint *)((long)puVar50 + 0x2c);
          uVar12 = *(undefined4 *)((long)puVar50 + 0x74);
          uVar27 = puVar50[0xf];
          uVar44 = puVar50[0xd];
          uVar18 = *(uint *)(pbVar48 + 4);
          *(uint *)((long)puVar50 + 0x2c) = uVar39 | 6;
          *(uint *)(puVar50 + 6) = (uint)uVar26 & 0xffffaf7f | 0x201;
          uVar64 = -(ulong)(uVar18 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar18 << 5;
          *(undefined1 *)(puVar50 + 0xd) = 0;
          uVar31 = *(undefined8 *)(puVar50[4] + uVar64);
          pdVar58 = *(double **)(puVar50[4] + uVar64 + 8);
          cVar5 = *(char *)(*(long *)pdVar58[1] + 0x10);
          uVar24 = puVar50[5];
          uVar18 = (uint)uVar24;
          uVar23 = FUN_0018d4a4(puVar50,plVar29,"ATTACH\'\'AS vacuum_db");
          uVar49 = uVar23 & 0xffffffff;
          if ((int)uVar23 == 0) {
            lVar38 = puVar50[4] +
                     (-(ulong)(uVar18 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar18 << 5);
            puVar28 = *(ulong **)(lVar38 + 8);
            FUN_00160e1c(puVar28);
            FUN_001299f4(pdVar58);
            iVar17 = *(int *)((long)pdVar58[1] + 0x30);
            iVar15 = *(int *)((long)pdVar58[1] + 0x34);
            FUN_0011d968(pdVar58);
            FUN_00129b14(puVar28,*(undefined4 *)(*(long *)(puVar50[4] + uVar64 + 0x18) + 0x74));
            uVar16 = FUN_00129b78(pdVar58,0);
            FUN_00129b78(puVar28,uVar16);
            FUN_00129bf8(puVar28,0x21);
            uVar23 = FUN_0018d4a4(puVar50,plVar29,"BEGIN");
            uVar49 = uVar23 & 0xffffffff;
            if ((int)uVar23 == 0) {
              uVar23 = FUN_0015a940(pdVar58,2,0);
              uVar49 = uVar23 & 0xffffffff;
              if ((int)uVar23 == 0) {
                plVar37 = (long *)pdVar58[1];
                if (*(char *)(*plVar37 + 9) == '\x05') {
                  *(undefined4 *)((long)puVar50 + 0x6c) = 0;
                }
                iVar17 = iVar17 - iVar15;
                iVar15 = FUN_00129f18(puVar28,(int)plVar37[6],iVar17,0);
                if ((iVar15 == 0) &&
                   (((cVar5 != '\0' ||
                     (iVar15 = FUN_00129f18(puVar28,*(undefined4 *)((long)puVar50 + 0x6c),iVar17,0),
                     iVar15 == 0)) && (*(char *)((long)puVar50 + 0x61) == '\0')))) {
                  iVar15 = (int)*(char *)((long)puVar50 + 100);
                  if (*(char *)((long)puVar50 + 100) < '\0') {
                    iVar15 = FUN_0010ee4c(pdVar58);
                  }
                  FUN_0010edd8(puVar28,iVar15);
                  local_130._0_1_ = (undefined1)uVar24;
                  *(undefined1 *)((long)puVar50 + 0xb4) = (undefined1)local_130;
                  uVar24 = FUN_00112870(puVar50,plVar29,
                                        "SELECT sql FROM \"%w\".sqlite_master WHERE type=\'table\'AND name<>\'sqlite_sequence\' AND coalesce(rootpage,1)>0"
                                        ,uVar31);
                  uVar49 = uVar24 & 0xffffffff;
                  if ((int)uVar24 == 0) {
                    uVar24 = FUN_00112870(puVar50,plVar29,
                                          "SELECT sql FROM \"%w\".sqlite_master WHERE type=\'index\'"
                                          ,uVar31);
                    uVar49 = uVar24 & 0xffffffff;
                    if ((int)uVar24 == 0) {
                      *(undefined1 *)((long)puVar50 + 0xb4) = 0;
                      uVar24 = FUN_00112870(puVar50,plVar29,
                                            "SELECT\'INSERT INTO vacuum_db.\'||quote(name)||\' SELECT*FROM\"%w\".\'||quote(name)FROM vacuum_db.sqlite_master WHERE type=\'table\'AND coalesce(rootpage,1)>0"
                                            ,uVar31);
                      uVar49 = uVar24 & 0xffffffff;
                      *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) & 0xfffffffb
                      ;
                      if ((int)uVar24 == 0) {
                        uVar24 = FUN_00112870(puVar50,plVar29,
                                              "INSERT INTO vacuum_db.sqlite_master SELECT*FROM \"%w\".sqlite_master WHERE type IN(\'view\',\'trigger\') OR(type=\'table\'AND rootpage=0)"
                                              ,uVar31);
                        uVar49 = uVar24 & 0xffffffff;
                        if ((int)uVar24 == 0) {
                          pbVar61 = &DAT_001adfcd;
                          do {
                            bVar8 = pbVar61[-1];
                            FUN_00129d40(pdVar58,bVar8,&local_c8);
                            uVar24 = FUN_0015afac(puVar28,bVar8,*pbVar61 + (uint)local_c8);
                            uVar49 = uVar24 & 0xffffffff;
                            if ((int)uVar24 != 0) goto LAB_001790c8;
                            pbVar61 = pbVar61 + 2;
                          } while (pbVar61 != &DAT_001adfd7);
                          FUN_001299f4(pdVar58);
                          FUN_001299f4(puVar28);
                          if (**(long **)(*(long *)pdVar58[1] + 0x48) == 0) {
LAB_0017901c:
                            local_68 = (ulong *)0x0;
                            local_58 = (undefined8 *)0x0;
                            local_38 = 0;
                            uStack_30 = 0;
                            local_28 = 0;
                            local_48 = *puVar28;
                            local_50 = (undefined8 *)0x1;
                            local_60 = pdVar58;
                            local_40 = puVar28;
                            sqlite3_backup_step(&local_68,0x7fffffff);
                            uVar24 = sqlite3_backup_finish(&local_68);
                            uVar49 = uVar24 & 0xffffffff;
                            if ((int)uVar24 == 0) {
                              *(ushort *)((long)pdVar58[1] + 0x26) =
                                   *(ushort *)((long)pdVar58[1] + 0x26) & 0xfffd;
                            }
                            else if (*(char *)(*(long *)local_60[1] + 0x10) == '\0') {
                              FUN_00124954();
                            }
                          }
                          else {
                            local_68 = (ulong *)((long)*(int *)(puVar28[1] + 0x30) *
                                                (ulong)*(uint *)(puVar28[1] + 0x3c));
                            uVar24 = FUN_00112b58(*(long **)(*(long *)pdVar58[1] + 0x48),0xb,
                                                  &local_68);
                            uVar49 = uVar24 & 0xffffffff;
                            if (((int)uVar24 == 0xc) || ((int)uVar24 == 0)) goto LAB_0017901c;
                          }
                          FUN_0011d968(puVar28);
                          FUN_0011d968(pdVar58);
                          if ((int)uVar49 == 0) {
                            uVar24 = FUN_00160e1c(puVar28);
                            uVar49 = uVar24 & 0xffffffff;
                            if ((int)uVar24 == 0) {
                              uVar16 = FUN_0010ee4c(puVar28);
                              FUN_0010edd8(pdVar58,uVar16);
                              uVar49 = FUN_00129f18(pdVar58,*(undefined4 *)(puVar28[1] + 0x30),
                                                    iVar17,1);
                              uVar49 = uVar49 & 0xffffffff;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  uVar49 = 7;
                }
              }
            }
          }
          else {
            lVar38 = 0;
          }
LAB_001790c8:
          uVar18 = (uint)uVar49;
          *(undefined1 *)((long)puVar50 + 0xb4) = 0;
          *(uint *)((long)puVar50 + 0x2c) = uVar39 & 0xffff;
          *(uint *)(puVar50 + 6) = (uint)uVar26;
          *(undefined4 *)((long)puVar50 + 0x74) = uVar12;
          *(int *)(puVar50 + 0xf) = (int)uVar27;
          *(char *)(puVar50 + 0xd) = (char)uVar44;
          FUN_00129f18(pdVar58,0xffffffff,0xffffffff,1);
          *(undefined1 *)((long)puVar50 + 0x5f) = 1;
          if (lVar38 != 0) {
            FUN_00162d1c(*(undefined8 *)(lVar38 + 8));
            *(undefined8 *)(lVar38 + 8) = 0;
            *(undefined8 *)(lVar38 + 0x18) = 0;
          }
          FUN_0012dd74(puVar50);
          goto joined_r0x00179508;
        }
        uVar18 = 1;
        FUN_00127314(plVar29,puVar50,"cannot VACUUM - SQL statements in progress");
      }
      goto LAB_00174638;
    case 9:
      lVar30 = param_1[0xf];
      lVar25 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      lVar38 = (long)*(int *)(pbVar48 + 0xc);
      puVar56 = *(undefined8 **)(lVar25 + 0x30);
      puVar52 = puVar65 + lVar38 * 7 + 0xe;
      plVar29 = (long *)*puVar56;
      uVar43 = puVar65[lVar38 * 7 + 7];
      uVar31 = puVar65[lVar38 * 7];
      lVar62 = *plVar29;
      for (lVar38 = 0; (int)lVar38 < (int)uVar43; lVar38 = lVar38 + 1) {
        *(undefined8 **)(lVar30 + lVar38 * 8) = puVar52;
        puVar52 = puVar52 + 7;
      }
      uVar18 = (**(code **)(lVar62 + 0x40))(puVar56,uVar31,*(undefined8 *)(pbVar48 + 0x10));
      FUN_001272b4(param_1,plVar29 + 2);
      if (uVar18 == 0) {
        uVar49 = (**(code **)(lVar62 + 0x50))(puVar56);
        *(undefined1 *)(lVar25 + 2) = 0;
        uVar49 = uVar49 & 0xffffffff;
        goto LAB_001768d0;
      }
      goto LAB_00174638;
    case 10:
      if (*(char *)((long)puVar50 + 0x61) != '\0') goto LAB_00173edc;
      plVar29 = *(long **)(*(long *)(pbVar48 + 0x10) + 0x10);
      if (plVar29 == (long *)0x0) {
        uVar18 = 6;
        goto LAB_00174638;
      }
      if (*plVar29 == 0) {
        uVar18 = 6;
        goto LAB_00174638;
      }
      pcVar59 = *(code **)(*plVar29 + 0x68);
      if (pcVar59 != (code *)0x0) {
        iVar17 = *(int *)(pbVar48 + 8);
        iVar15 = *(int *)(pbVar48 + 0xc);
        uVar32 = *(undefined1 *)((long)puVar50 + 0x66);
        lVar30 = param_1[0xf];
        for (lVar38 = 0; (int)lVar38 < iVar17; lVar38 = lVar38 + 1) {
          *(undefined8 **)(lVar30 + lVar38 * 8) = puVar65 + (long)iVar15 * 7 + lVar38 * 7;
        }
        *(char *)((long)puVar50 + 0x66) = (char)*(undefined2 *)(pbVar48 + 2);
        uVar18 = (*pcVar59)(plVar29,iVar17,lVar30,&local_68);
        *(undefined1 *)((long)puVar50 + 0x66) = uVar32;
        FUN_001272b4(param_1,plVar29 + 2);
        if ((uVar18 == 0) && (*(int *)(pbVar48 + 4) != 0)) {
          puVar50[7] = (ulong)local_68;
        }
        if (((uVar18 & 0xff) == 0x13) && (*(char *)(*(long *)(pbVar48 + 0x10) + 0x1c) != '\0')) {
          sVar10 = *(short *)(pbVar48 + 2);
          if (sVar10 != 4) {
            if (sVar10 == 5) {
              sVar10 = 2;
            }
            *(char *)((long)param_1 + 0xbe) = (char)sVar10;
            goto LAB_00174638;
          }
        }
        else {
          *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
          if (uVar18 != 0) goto LAB_00174638;
        }
        uVar49 = 0;
      }
      break;
    case 0xb:
      goto switchD_00173994_caseD_b;
    case 0xc:
      iVar17 = *(int *)(pbVar48 + 4);
      *(undefined2 *)(puVar65 + (long)iVar17 * 7 + 1) = 4;
      puVar65[(long)iVar17 * 7] = (long)((int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555);
      goto LAB_001739d8;
    case 0xd:
      iVar17 = *(int *)(pbVar48 + 4);
      puVar65[(long)iVar17 * 7] = (long)(*(int *)(pbVar48 + 0xc) + -1);
      *(undefined2 *)(puVar65 + (long)iVar17 * 7 + 1) = 4;
      uVar39 = *(uint *)(pbVar48 + 8);
      goto LAB_00173a4c;
    case 0xe:
      lVar38 = (long)*(int *)(pbVar48 + 4);
      *(undefined2 *)(puVar65 + lVar38 * 7 + 1) = 4;
      uVar31 = puVar65[lVar38 * 7];
      puVar65[lVar38 * 7] = (long)((int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555);
      pbVar48 = local_f0 + (long)(int)uVar31 * 0x18;
      break;
    case 0xf:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if (((*(ushort *)(puVar52 + 1) >> 2 & 1) == 0) &&
         (FUN_0013fc98(puVar52,0x43,cVar3), (*(ushort *)(puVar52 + 1) >> 2 & 1) == 0)) {
        if (*(int *)(pbVar48 + 8) != 0) goto LAB_001739d8;
        uVar18 = 0x14;
        goto LAB_00174638;
      }
      *(ushort *)(puVar52 + 1) = *(ushort *)(puVar52 + 1) & 0x3e00 | 4;
      break;
    case 0x10:
      if ((int)local_f8 < 0) {
        pbVar48 = local_f0 + (long)*(int *)(pbVar48 + 4) * 0x18 + -0x18;
      }
      else if (local_f8 == 0) {
        pbVar48 = local_f0 + (long)*(int *)(pbVar48 + 8) * 0x18 + -0x18;
      }
      else {
        pbVar48 = local_f0 + (long)*(int *)(pbVar48 + 0xc) * 0x18 + -0x18;
      }
      break;
    case 0x11:
      if (param_1[0x1f] == 0) {
        if (*(int *)(param_1[0xd] + 4) != *(int *)(pbVar48 + 4)) goto LAB_00174b74;
      }
      else {
        lVar38 = *(long *)(param_1[0x1f] + 0x30);
        uVar26 = ((long)pbVar48 - param_1[0xd] >> 3) * -0x5555555555555555;
        uVar27 = uVar26 >> 3 & 0x1fffffff;
        uVar39 = (uint)uVar26 & 7;
        bVar8 = *(byte *)(lVar38 + uVar27);
        if (((int)(uint)bVar8 >> uVar39 & 1U) == 0) {
          *(byte *)(lVar38 + uVar27) = (byte)(1 << (ulong)uVar39) | bVar8;
LAB_00174b74:
          *(undefined4 *)(pbVar48 + 4) = *(undefined4 *)(param_1[0xd] + 4);
          break;
        }
      }
      goto LAB_001739d8;
    case 0x12:
      uVar39 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,*(undefined4 *)(pbVar48 + 0xc)
                           );
      goto LAB_00173a4c;
    case 0x13:
      iVar17 = *(int *)(pbVar48 + 8);
      if ((*(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1) & 1) == 0) {
        iVar15 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,0);
        FUN_001278a0(puVar65 + (long)iVar17 * 7,iVar15 == 0);
      }
      else {
        FUN_001275c4(puVar65 + (long)iVar17 * 7);
      }
      break;
    case 0x14:
      uVar18 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,*(int *)(pbVar48 + 0xc) == 0);
LAB_00174bd0:
      if (uVar18 == 0) goto LAB_001739d8;
      break;
    case 0x15:
      if (*(char *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 2) != '\0') {
        FUN_001275c4(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7);
        goto LAB_001739d8;
      }
      break;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      *(undefined1 *)(lVar38 + 2) = 0;
      pdVar58 = (double *)(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7);
      if (*(char *)(lVar38 + 4) == '\0') {
        local_68 = *(ulong **)(lVar38 + 0x38);
        bVar4 = *(byte *)(*(long *)(lVar38 + 0x30) + 3);
        uVar32 = 1;
        if ((bVar8 & 1) != 0) {
          uVar32 = 0xff;
        }
        local_58._0_3_ = CONCAT12(uVar32,(short)*(undefined4 *)(pbVar48 + 0x10));
        uVar31 = local_58;
        local_58._7_1_ = SUB81(puVar52,7);
        local_58._0_7_ = (uint7)(uint6)uVar31;
        local_60 = pdVar58;
        uVar18 = FUN_0015ef98(*(long *)(lVar38 + 0x30),&local_68,0,0,&local_c8);
        if (uVar18 != 0) goto LAB_00174638;
        if ((bVar4 & 2) == 0) goto LAB_001761a0;
        bVar7 = true;
        if (local_58._6_1_ != '\0') goto LAB_00176210;
      }
      else {
        if (((ulong)pdVar58[1] & 0xe) == 2) {
          FUN_0012ed2c(pdVar58,0);
        }
        lVar30 = FUN_0011dc10(pdVar58);
        if ((*(ushort *)(pdVar58 + 1) >> 2 & 1) == 0) {
          if ((*(ushort *)(pdVar58 + 1) >> 3 & 1) == 0) goto LAB_001739d8;
          if ((double)lVar30 <= *pdVar58) {
            if (((double)lVar30 < *pdVar58) && ((bVar8 & 1) == 0)) {
              uVar39 = bVar8 + 1;
            }
          }
          else if ((bVar8 & 1) != 0) {
            uVar39 = uVar39 - 1;
          }
        }
        uVar18 = FUN_0015ef98(*(undefined8 *)(lVar38 + 0x30),0,lVar30,0,&local_c8);
        *(long *)(lVar38 + 0x50) = lVar30;
        if (uVar18 != 0) goto LAB_00174638;
LAB_001761a0:
        bVar7 = false;
LAB_00176210:
        *(undefined1 *)(lVar38 + 3) = 0;
        *(undefined4 *)(lVar38 + 0x20) = 0;
        if ((int)uVar39 < 0x18) {
          if ((0 < (int)(uint)local_c8) || (((uint)local_c8 == 0 && (uVar39 == 0x16)))) {
            local_c8 = (undefined8 *)((ulong)local_c8._4_4_ << 0x20);
            uVar18 = FUN_0015f684(*(undefined8 *)(lVar38 + 0x30),0);
            goto LAB_00176248;
          }
          uVar39 = (uint)(**(char **)(lVar38 + 0x30) != '\0');
LAB_0017625c:
          local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,uVar39);
        }
        else if (((int)(uint)local_c8 < 0) || (((uint)local_c8 == 0 && (uVar39 == 0x19)))) {
          local_c8 = (undefined8 *)((ulong)local_c8._4_4_ << 0x20);
          uVar18 = FUN_0015fb4c(*(undefined8 *)(lVar38 + 0x30),0);
LAB_00176248:
          if (uVar18 != 0) {
            if (uVar18 == 0x65) {
              uVar39 = 1;
              goto LAB_0017625c;
            }
            goto LAB_00174638;
          }
        }
        else {
          local_c8 = (undefined8 *)((ulong)local_c8._4_4_ << 0x20);
        }
      }
      uVar49 = (ulong)local_c8 & 0xffffffff;
      if ((uint)local_c8 != 0) goto LAB_00176910;
      if (bVar7) {
        pbVar48 = pbVar48 + 0x18;
      }
      break;
    case 0x1a:
      if ((*(byte *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 5) >> 3 & 1) == 0)
      goto switchD_00173994_caseD_1b;
      break;
    case 0x1b:
    case 0x1c:
    case 0x1d:
switchD_00173994_caseD_1b:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      pdVar58 = (double *)(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7);
      if (*(int *)(pbVar48 + 0x10) < 1) {
        if ((((*(ushort *)(pdVar58 + 1) >> 0xe & 1) != 0) &&
            (iVar17 = FUN_00137c3c(pdVar58), iVar17 != 0)) ||
           (puVar52 = (undefined8 *)FUN_001257b0(*(undefined8 *)(lVar38 + 0x38)),
           puVar52 == (undefined8 *)0x0)) goto LAB_00173edc;
        FUN_0011cef8(*(undefined8 *)(lVar38 + 0x38),*(undefined4 *)((long)pdVar58 + 0xc),pdVar58[2],
                     puVar52);
        puVar56 = puVar52;
      }
      else {
        local_68 = *(ulong **)(lVar38 + 0x38);
        local_58 = (undefined8 *)CONCAT62(local_58._2_6_,(short)*(int *)(pbVar48 + 0x10));
        puVar52 = &local_68;
        puVar56 = (undefined8 *)0x0;
        local_60 = pdVar58;
      }
      *(undefined1 *)((long)puVar52 + 0x12) = 0;
      if (*pbVar48 == 0x1b) {
        lVar30 = 0;
        do {
          if ((ulong)*(ushort *)(puVar52 + 2) * 0x38 == lVar30) goto LAB_0017634c;
          lVar25 = puVar52[1] + lVar30;
          lVar30 = lVar30 + 0x38;
        } while ((*(ushort *)(lVar25 + 8) & 1) == 0);
        uVar39 = 1;
      }
      else {
LAB_0017634c:
        uVar39 = 0;
      }
      uVar26 = FUN_0015ef98(*(undefined8 *)(lVar38 + 0x30),puVar52,0,0,&local_c8);
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (puVar56 != (undefined8 *)0x0) {
        FUN_001269a0(puVar50,puVar56);
      }
      if (uVar18 == 0) {
        *(undefined1 *)(lVar38 + 3) = 0;
        *(undefined4 *)(lVar38 + 0x20) = 0;
        *(uint *)(lVar38 + 0x24) = (uint)local_c8;
        *(bool *)(lVar38 + 2) = (uint)local_c8 != 0;
        uVar18 = (uint)local_c8;
        if (*pbVar48 == 0x1d) goto LAB_00174bd0;
        uVar39 = (uint)local_c8 | uVar39;
        goto LAB_00173a4c;
      }
      goto LAB_00174638;
    case 0x1e:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      uVar9 = *(ushort *)(puVar52 + 1);
      if ((uVar9 >> 2 & 1) == 0) {
        FUN_0013fc98(puVar52,0x43,cVar3);
        uVar53 = *(ushort *)(puVar52 + 1);
        *(ushort *)(puVar52 + 1) = uVar9;
        if ((uVar53 >> 2 & 1) == 0) goto LAB_001739d8;
      }
    case 0x1f:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      local_68 = (ulong *)((ulong)local_68 & 0xffffffff00000000);
      uVar31 = puVar65[(long)*(int *)(pbVar48 + 0xc) * 7];
      uVar49 = FUN_0015ef98(*(undefined8 *)(lVar38 + 0x30),0,uVar31,0,&local_68);
      *(undefined2 *)(lVar38 + 2) = 0;
      uVar49 = uVar49 & 0xffffffff;
      *(undefined4 *)(lVar38 + 0x20) = 0;
      *(undefined8 *)(lVar38 + 0x50) = uVar31;
      *(int *)(lVar38 + 0x24) = (int)local_68;
      if ((int)local_68 != 0) {
        if (*(int *)(pbVar48 + 8) != 0) goto LAB_001739d8;
        uVar49 = FUN_00142210(0x153ea);
        uVar49 = uVar49 & 0xffffffff;
      }
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0x20:
    case 0x83:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      local_68 = (ulong *)((ulong)local_68._4_4_ << 0x20);
      if (uVar39 == 0x83) {
        *(undefined4 *)(lVar38 + 0x24) = 0xffffffff;
        if (**(char **)(lVar38 + 0x30) == '\0') break;
      }
      uVar18 = FUN_00142c7c(*(char **)(lVar38 + 0x30),&local_68);
      uVar49 = (ulong)local_68 & 0xffffffff;
      *(char *)(lVar38 + 2) = (char)local_68;
      *(undefined1 *)(lVar38 + 3) = 0;
      *(undefined4 *)(lVar38 + 0x20) = 0;
      if (uVar18 != 0) goto LAB_00174638;
      if (0 < *(int *)(pbVar48 + 8)) goto LAB_001768d0;
      uVar49 = 0;
      break;
    case 0x21:
      pcVar36 = *(char **)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 0x30);
      uVar18 = FUN_00142af0(pcVar36);
      if (uVar18 != 0) {
        bVar7 = uVar18 == 0x10;
LAB_00176c1c:
        if (bVar7) goto LAB_00176910;
        goto LAB_00174638;
      }
      uVar26 = FUN_00142a80(pcVar36);
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      if ((*pcVar36 == '\0') && (*(char *)(*(long *)(pcVar36 + 0x88) + 8) != '\0')) {
        uVar26 = (ulong)*(ushort *)(*(long *)(pcVar36 + 0x88) + 0x16);
        for (uVar39 = 0; (int)uVar39 < (int)pcVar36[0x54]; uVar39 = uVar39 + 1 & 0xff) {
          uVar26 = uVar26 * *(ushort *)(*(long *)(pcVar36 + (long)(int)uVar39 * 8 + 0x90) + 0x16);
        }
        if ((-1 < (long)uVar26) && (sVar10 = FUN_0011b4a4(), (int)sVar10 < *(int *)(pbVar48 + 0xc)))
        goto LAB_00176910;
      }
      break;
    case 0x22:
    case 0x23:
      *(int *)((long)param_1 + 0xd4) = *(int *)((long)param_1 + 0xd4) + 1;
    case 0x24:
      pcVar21 = *(char **)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      pcVar36 = *(char **)(pcVar21 + 0x30);
      if (*pcVar21 == '\x01') {
        if (pcVar36[0x58] != '\0') {
          uVar18 = FUN_0012c69c(pcVar36);
          bVar8 = pcVar36[0x5b];
          pcVar1 = pcVar36 + 0x60;
          lVar38 = (long)(int)(bVar8 - 1) * 0x68;
          pcVar41 = pcVar36 + lVar38 + 0x60;
          while (pcVar1 + lVar38 + (ulong)(uint)bVar8 * -0x68 != pcVar41) {
            uVar39 = FUN_00123b3c(pcVar41);
            pcVar41 = pcVar41 + -0x68;
            if (uVar18 != 0) {
              uVar39 = uVar18;
            }
            uVar18 = uVar39;
          }
          if (uVar18 == 0) {
            uVar31 = *(undefined8 *)(*(long *)(pcVar36 + 0x70) + 0x20);
            if (pcVar36[0x5c] == '\x01') {
              pcVar59 = FUN_00143de8;
            }
            else {
              pcVar59 = FUN_00143c90;
              if (pcVar36[0x5c] == '\x02') {
                pcVar59 = FUN_00143f60;
              }
            }
            bVar8 = pcVar36[0x5b];
            pcVar41 = pcVar36 + 0xa0;
            pcVar42 = pcVar41 + (ulong)bVar8 * 0x68;
            for (; pcVar42 != pcVar41; pcVar41 = pcVar41 + 0x68) {
              *(code **)pcVar41 = pcVar59;
            }
            if (bVar8 < 2) {
              lVar38 = 0;
LAB_00176fd8:
              local_128 = 0;
              pcVar41 = pcVar1;
              while( true ) {
                if ((int)(uint)(byte)pcVar36[0x5b] <= (int)local_128) break;
                iVar17 = *(int *)(pcVar41 + 0x38);
                uVar18 = 0;
                if (iVar17 != 0) {
                  iVar15 = 0;
                  local_d8 = 0;
                  for (lVar30 = 0x10; lVar30 < iVar17; lVar30 = lVar30 << 4) {
                    iVar15 = iVar15 + 1;
                  }
                  local_d0 = 0;
                  if (iVar17 < 0x11) {
                    uVar18 = FUN_0012b6ec(pcVar41,iVar17,&local_d0,&local_d8);
                  }
                  else {
                    local_d8 = FUN_001261f8(0x10);
                    uVar18 = 7;
                    if (local_d8 != 0) {
                      uVar18 = 0;
                    }
                    uVar39 = 0;
                    for (iVar17 = 0; iVar17 < *(int *)(pcVar41 + 0x38); iVar17 = iVar17 + 0x10) {
                      if (uVar18 != 0) goto LAB_00176e44;
                      iVar11 = *(int *)(pcVar41 + 0x38) - iVar17;
                      local_c8 = (undefined8 *)0x0;
                      if (0x10 < iVar11) {
                        iVar11 = 0x10;
                      }
                      uVar18 = FUN_0012b6ec(pcVar41,iVar11,&local_d0,&local_c8);
                      if (uVar18 == 0) {
                        local_130 = local_d8;
                        uVar18 = FUN_001264e4(pcVar41,local_c8,&local_68);
                        iVar13 = 1;
                        for (iVar11 = 1; iVar11 < iVar15; iVar11 = iVar11 + 1) {
                          iVar13 = iVar13 << 4;
                        }
                        for (iVar11 = 1; uVar18 == 0 && iVar11 < iVar15; iVar11 = iVar11 + 1) {
                          uVar18 = 0;
                          if (iVar13 != 0) {
                            uVar18 = (int)uVar39 / iVar13;
                          }
                          uVar14 = uVar18 & 0xf;
                          if (-1 < (int)-uVar18) {
                            uVar14 = -(-uVar18 & 0xf);
                          }
                          lVar30 = *(long *)(local_130 + 0x18) + (long)(int)uVar14 * 0x50;
                          if (*(long *)(lVar30 + 0x48) == 0) {
                            lVar25 = FUN_001261f8(0x10);
                            if (lVar25 == 0) {
                              uVar18 = 7;
                            }
                            else {
                              uVar18 = FUN_001264e4(pcVar41,lVar25,lVar30 + 0x48);
                              if (uVar18 == 0) goto LAB_00176f4c;
                            }
                          }
                          else {
LAB_00176f4c:
                            uVar18 = 0;
                            local_130 = *(long *)(*(long *)(lVar30 + 0x48) + 8);
                            iVar13 = iVar13 / 0x10;
                          }
                        }
                        if (uVar18 == 0) {
                          *(ulong **)
                           (*(long *)(local_130 + 0x18) + (long)(int)(uVar39 & 0xf) * 0x50 + 0x48) =
                               local_68;
                        }
                        else {
                          FUN_00123ba4();
                        }
                        uVar39 = uVar39 + 1;
                      }
                    }
                  }
                  if (uVar18 == 0) {
                    if (lVar38 == 0) {
                      lVar38 = local_d8;
                    }
                    else {
                      uVar18 = FUN_001264e4(pcVar41,local_d8,
                                            *(long *)(lVar38 + 0x18) + local_128 * 0x50 + 0x48);
                    }
                  }
                  else {
LAB_00176e44:
                    FUN_00123c58(local_d8);
                  }
                }
                pcVar41 = pcVar41 + 0x68;
                local_128 = local_128 + 1;
                if (uVar18 != 0) goto LAB_00176dec;
              }
              if (pcVar36[0x59] == '\0') {
                uVar26 = FUN_0012c388(pcVar1,lVar38,0);
                *(long *)(pcVar36 + 0x18) = lVar38;
LAB_00177018:
                uVar49 = uVar26 & 0xffffffff;
                uVar18 = (uint)uVar26;
                if (uVar18 == 0) {
                  pcVar21[2] = '\0';
                  break;
                }
                goto LAB_001770d4;
              }
              iVar17 = (byte)pcVar36[0x5b] - 1;
              if ((*(long *)(pcVar36 + (long)iVar17 * 0x68 + 0x78) != 0) ||
                 (uVar18 = FUN_001257fc(pcVar36 + (long)iVar17 * 0x68 + 0x60), uVar18 == 0)) {
                lVar30 = FUN_0012584c(uVar31,0x50);
                *(long *)(pcVar36 + 0x10) = lVar30;
                if (lVar30 != 0) {
                  uVar18 = FUN_001264e4(pcVar36 + (long)iVar17 * 0x68 + 0x60,lVar38,lVar30 + 0x48);
                  if (uVar18 != 0) goto LAB_001770d4;
                  plVar29 = *(long **)(lVar30 + 0x48);
                  *(undefined4 *)(plVar29 + 4) = 1;
                  *(long *)(*plVar29 + 0x60) = *(long *)(*plVar29 + 0x60) - (long)(int)plVar29[3];
                  for (lVar25 = 0; (int)lVar25 < (int)((byte)pcVar36[0x5b] - 1); lVar25 = lVar25 + 1
                      ) {
                    plVar29 = *(long **)(*(long *)(lVar38 + 0x18) + lVar25 * 0x50 + 0x48);
                    if (plVar29 != (long *)0x0) {
                      *(undefined4 *)(plVar29 + 4) = 1;
                      *(long *)(*plVar29 + 0x60) =
                           *(long *)(*plVar29 + 0x60) - (long)(int)plVar29[3];
                    }
                  }
                  lVar25 = 0;
                  while ((int)lVar25 < (int)(uint)(byte)pcVar36[0x5b]) {
                    lVar62 = lVar25 * 0x50;
                    lVar25 = lVar25 + 1;
                    uVar18 = FUN_0012c358(*(long *)(lVar38 + 0x18) + lVar62,1);
                    if (uVar18 != 0) goto LAB_001770d4;
                  }
                  uVar26 = FUN_0012c25c(lVar30,2);
                  goto LAB_00177018;
                }
                uVar18 = 7;
              }
            }
            else {
              lVar38 = FUN_001261f8();
              if (lVar38 != 0) goto LAB_00176fd8;
              uVar18 = 7;
LAB_00176dec:
              FUN_00123c58(lVar38);
LAB_001770d4:
              lVar38 = 0;
            }
            FUN_00123c58(lVar38);
          }
          goto LAB_00174638;
        }
        if (*(long *)(pcVar36 + 0x38) == 0) {
          pcVar21[2] = '\x01';
          goto LAB_00176910;
        }
        uVar26 = FUN_00128948(pcVar36 + 0x60,pcVar36 + 0x38);
        uVar49 = uVar26 & 0xffffffff;
        uVar18 = (uint)uVar26;
        if (uVar18 != 0) goto LAB_00174638;
        pcVar21[2] = '\0';
      }
      else {
        uVar18 = FUN_00142af0(pcVar36);
        if (uVar18 == 0) {
          uVar49 = 0;
          uVar18 = FUN_00142a80(pcVar36);
        }
        else {
          uVar49 = 1;
          if (uVar18 == 0x10) {
            uVar18 = 0;
          }
        }
        if ((*(short *)(pbVar48 + 2) != 0) && (*pcVar36 == '\0')) {
          *pcVar36 = '\x02';
          pcVar36[4] = '\x01';
          pcVar36[5] = '\0';
          pcVar36[6] = '\0';
          pcVar36[7] = '\0';
        }
        pcVar21[3] = '\0';
        pcVar21[0x20] = '\0';
        pcVar21[0x21] = '\0';
        pcVar21[0x22] = '\0';
        pcVar21[0x23] = '\0';
        if (uVar18 != 0) goto LAB_00174638;
        pcVar21[2] = (char)uVar49;
LAB_001768d0:
        if ((int)uVar49 != 0) {
LAB_00176910:
          uVar49 = 0;
          goto LAB_001739d8;
        }
      }
      break;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      local_c8 = *(undefined8 **)(lVar38 + 0x38);
      local_b8._0_3_ = CONCAT12(-(uVar39 < 0x27),(short)*(undefined4 *)(pbVar48 + 0x10));
      lVar38 = *(long *)(lVar38 + 0x30);
      local_c0 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      FUN_00114920(lVar38);
      if ((ulong)*(uint *)(lVar38 + 0x40) - 1 < 0x7fffffff) {
        local_60 = (double *)((ulong)local_60 & 0xffffffffffff0000);
        local_48 = local_48 & 0xffffffff00000000;
        local_40 = puVar50;
        uVar26 = FUN_00160498(lVar38,0,(ulong)*(uint *)(lVar38 + 0x40),&local_68);
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 != 0) goto LAB_001777b0;
        iVar17 = FUN_001437c4(local_60._4_4_,local_58,&local_c8,0);
        FUN_00127ac4(&local_68);
      }
      else {
        uVar49 = FUN_00142210(0x13931);
        uVar49 = uVar49 & 0xffffffff;
LAB_001777b0:
        iVar17 = 0;
      }
      uVar18 = (uint)uVar49;
      iVar15 = iVar17 + 1;
      if ((*pbVar48 & 1) != 0) {
        iVar15 = -iVar17;
      }
      if (uVar18 != 0) goto LAB_00174638;
      if (0 < iVar15) goto LAB_001739d8;
      break;
    case 0x29:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if ((*(ushort *)(puVar52 + 1) >> 4 & 1) == 0) {
LAB_001782fc:
        FUN_001275c4(puVar52);
        goto switchD_00173994_caseD_b;
      }
      plVar29 = (long *)puVar52[2];
      if ((*(ushort *)((long)plVar29 + 0x32) >> 1 & 1) == 0) {
        if ((*(ushort *)((long)plVar29 + 0x32) & 1) == 0) {
          lVar38 = FUN_001194cc(plVar29[2]);
          plVar29[2] = lVar38;
        }
        *(ushort *)((long)plVar29 + 0x32) = *(ushort *)((long)plVar29 + 0x32) | 3;
      }
      puVar56 = (undefined8 *)plVar29[2];
      if (puVar56 == (undefined8 *)0x0) goto LAB_001782fc;
      uVar31 = *puVar56;
      lVar38 = puVar56[1];
      plVar29[2] = lVar38;
      if (lVar38 == 0) {
        plVar37 = (long *)*plVar29;
        while (plVar37 != (long *)0x0) {
          plVar37 = (long *)*plVar37;
          FUN_001269e8(plVar29[1]);
        }
        *plVar29 = 0;
        plVar29[2] = 0;
        plVar29[3] = 0;
        plVar29[5] = 0;
        *(undefined4 *)(plVar29 + 6) = 0x10000;
      }
      FUN_001278a0(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7,uVar31);
      goto LAB_001771b4;
    case 0x2a:
      iVar17 = *(int *)(pbVar48 + 0xc);
      iVar15 = *(int *)(pbVar48 + 0x10);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if (((*(ushort *)(puVar52 + 1) >> 4 & 1) == 0) &&
         (iVar11 = FUN_00127c54(puVar52), iVar11 != 0)) goto LAB_00173edc;
      if (iVar15 != 0) {
        lVar30 = puVar52[2];
        lVar38 = puVar65[(long)iVar17 * 7];
        if (iVar15 != *(int *)(lVar30 + 0x34)) {
          lVar25 = *(long *)(lVar30 + 0x10);
          if (lVar25 != 0) {
            local_118 = (undefined8 *)(lVar30 + 0x28);
            if ((*(ushort *)(lVar30 + 0x32) & 1) == 0) {
              lVar25 = FUN_001194cc(lVar25);
            }
            puVar56 = &local_c8;
            for (puVar45 = *(undefined8 **)(lVar30 + 0x28); puVar45 != (undefined8 *)0x0;
                puVar45 = (undefined8 *)puVar45[1]) {
              local_118 = puVar45 + 1;
              if (puVar45[2] == 0) goto LAB_001783b4;
              FUN_00113f3c(puVar45[2],puVar56,&local_68);
              puVar45[2] = 0;
              lVar25 = FUN_00113ed8(local_c8,lVar25);
            }
            puVar45 = (undefined8 *)FUN_00125170(lVar30);
            *local_118 = puVar45;
            if (puVar45 != (undefined8 *)0x0) {
              *puVar45 = 0;
              puVar45[1] = 0;
LAB_001783b4:
              uVar31 = FUN_00114020(lVar25);
              puVar45[2] = uVar31;
            }
            *(undefined8 *)(lVar30 + 0x10) = 0;
            *(undefined8 *)(lVar30 + 0x18) = 0;
            *(ushort *)(lVar30 + 0x32) = *(ushort *)(lVar30 + 0x32) | 1;
          }
          *(int *)(lVar30 + 0x34) = iVar15;
        }
        for (lVar30 = *(long *)(lVar30 + 0x28); lVar30 != 0; lVar30 = *(long *)(lVar30 + 8)) {
          plVar29 = *(long **)(lVar30 + 0x10);
          while (plVar29 != (long *)0x0) {
            if (*plVar29 < lVar38) {
              plVar29 = (long *)plVar29[1];
            }
            else {
              if (*plVar29 <= lVar38) goto LAB_001739d8;
              plVar29 = (long *)plVar29[2];
            }
          }
        }
        if (iVar15 < 0) break;
      }
      FUN_001251e0(puVar52[2],puVar65[(long)iVar17 * 7]);
      break;
    case 0x2b:
    case 0x2c:
      iVar17 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,2);
      iVar15 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 8) * 7,2);
      if (*pbVar48 == 0x2c) {
        puVar47 = &DAT_001adfb5;
      }
      else {
        puVar47 = &DAT_001adfbe;
      }
      lVar38 = (long)*(int *)(pbVar48 + 0xc);
      uVar9 = *(ushort *)(puVar65 + lVar38 * 7 + 1);
      if (puVar47[iVar17 * 3 + iVar15] == 2) {
        *(ushort *)(puVar65 + lVar38 * 7 + 1) = uVar9 & 0x3e00 | 1;
      }
      else {
        puVar65[lVar38 * 7] = (ulong)(byte)puVar47[iVar17 * 3 + iVar15];
        *(ushort *)(puVar65 + lVar38 * 7 + 1) = uVar9 & 0x3e00 | 4;
      }
      break;
    case 0x2d:
      puVar52 = *(undefined8 **)(pbVar48 + 0x10);
      if (*(short *)(pbVar48 + 2) != 0) {
        for (lVar38 = param_1[0x1f]; lVar38 != 0; lVar38 = *(long *)(lVar38 + 8)) {
          if (*(long *)(lVar38 + 0x38) == puVar52[4]) goto switchD_00173994_caseD_56;
        }
      }
      if (*(int *)((long)puVar50 + 0xa4) <= (int)param_1[0x21]) {
        uVar18 = 1;
        FUN_00149b78(param_1,"too many levels of trigger recursion");
        goto LAB_00174638;
      }
      puVar65 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      if ((*(ushort *)(puVar65 + 1) >> 4 & 1) == 0) {
        iVar15 = *(int *)(puVar52 + 2);
        iVar17 = iVar15 + *(int *)((long)puVar52 + 0xc);
        if (iVar15 == 0) {
          iVar17 = iVar17 + 1;
        }
        iVar15 = (*(int *)(puVar52 + 1) + 7) / 8 + (iVar15 + 0xe + iVar17 * 7) * 8;
        puVar56 = (undefined8 *)FUN_0012584c(puVar50,(long)iVar15);
        if (puVar56 == (undefined8 *)0x0) goto LAB_00173edc;
        FUN_00127ac4(puVar65);
        *(undefined2 *)(puVar65 + 1) = 0x410;
        *(int *)((long)puVar65 + 0xc) = iVar15;
        puVar65[2] = puVar56;
        puVar65[6] = &LAB_00114c5c;
        uVar12 = *(undefined4 *)(puVar52 + 2);
        *(int *)(puVar56 + 0xc) = iVar17;
        *(undefined4 *)((long)puVar56 + 100) = uVar12;
        puVar56[4] = param_1[0xe];
        *(int *)((long)puVar56 + 0x5c) = (int)param_1[5];
        puVar56[5] = param_1[0x13];
        *(undefined4 *)(puVar56 + 10) = *(undefined4 *)((long)param_1 + 0x2c);
        puVar56[2] = param_1[0xd];
        *(int *)(puVar56 + 0xb) = (int)param_1[0x17];
        puVar56[7] = puVar52[4];
        *puVar56 = param_1;
        *(int *)((long)puVar56 + 0x54) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
        for (puVar65 = puVar56 + 0xe; puVar65 != puVar56 + (long)iVar17 * 7 + 0xe;
            puVar65 = puVar65 + 7) {
          *(undefined2 *)(puVar65 + 1) = 0x80;
          puVar65[5] = puVar50;
        }
      }
      else {
        puVar56 = (undefined8 *)puVar65[2];
      }
      puVar65 = puVar56 + 0xe;
      iVar17 = *(int *)(puVar52 + 1);
      uVar9 = *(ushort *)((long)puVar56 + 100);
      *(int *)(param_1 + 0x21) = (int)param_1[0x21] + 1;
      puVar56[1] = param_1[0x1f];
      puVar56[8] = puVar50[7];
      *(undefined4 *)(puVar56 + 0xd) = *(undefined4 *)((long)param_1 + 0x3c);
      *(undefined4 *)((long)puVar56 + 0x6c) = *(undefined4 *)(*param_1 + 0x74);
      puVar56[9] = param_1[0x23];
      iVar15 = *(int *)(puVar56 + 0xc);
      *(int *)(param_1 + 5) = iVar15;
      *(uint *)((long)param_1 + 0x2c) = (uint)uVar9;
      *(undefined4 *)((long)param_1 + 0x3c) = 0;
      param_1[0xe] = (long)puVar65;
      puVar45 = puVar65 + (long)iVar15 * 7;
      iVar15 = *(int *)(puVar52 + 2);
      param_1[0x13] = (long)puVar45;
      param_1[0x1f] = (long)puVar56;
      param_1[0x23] = 0;
      puVar56[6] = puVar45 + iVar15;
      memset(puVar45 + iVar15,0,(long)((iVar17 + 7) / 8));
      local_f0 = (byte *)*puVar52;
      param_1[0xd] = (long)local_f0;
      *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(puVar52 + 1);
      pbVar48 = local_f0 + -0x18;
      break;
    case 0x2e:
      if (*(int *)(pbVar48 + 4) == 0) {
        uVar26 = param_1[10];
      }
      else {
        uVar26 = puVar50[0x52];
      }
      if (uVar26 == 0) {
        uVar26 = puVar50[0x53];
        goto LAB_00176098;
      }
      break;
    case 0x2f:
      if (0 < (long)puVar65[(long)*(int *)(pbVar48 + 4) * 7]) {
        puVar65[(long)*(int *)(pbVar48 + 4) * 7] =
             puVar65[(long)*(int *)(pbVar48 + 4) * 7] - (long)*(int *)(pbVar48 + 0xc);
        goto LAB_001739d8;
      }
      break;
    case 0x30:
      lVar38 = puVar65[(long)*(int *)(pbVar48 + 4) * 7];
      if (lVar38 != 0) {
        if (0 < lVar38) {
          puVar65[(long)*(int *)(pbVar48 + 4) * 7] = lVar38 + -1;
        }
        goto LAB_001739d8;
      }
      break;
    case 0x31:
      lVar38 = (long)*(int *)(pbVar48 + 4);
      if (puVar65[lVar38 * 7] != -0x8000000000000000) {
        puVar65[lVar38 * 7] = puVar65[lVar38 * 7] + -1;
      }
      uVar26 = puVar65[lVar38 * 7];
      goto LAB_00176098;
    case 0x32:
      uVar6 = *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1);
joined_r0x00174770:
      if ((uVar6 & 1) != 0) goto LAB_001739d8;
      break;
    case 0x33:
      if ((*(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1) & 1) == 0) goto LAB_001739d8;
      break;
    default:
      uVar6 = *(ushort *)(pbVar48 + 2);
      plVar37 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      plVar29 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      uVar9 = *(ushort *)(plVar37 + 1);
      uVar53 = *(ushort *)(plVar29 + 1);
      if (((uVar9 | uVar53) & 1) == 0) {
        if ((uVar6 & 0x47) < 0x43) {
          if ((uVar6 & 0x47) == 0x42) {
            if (((uVar9 >> 1 & 1) == 0) && ((uVar9 & 0xc) != 0)) {
              FUN_0013d834(plVar37,cVar3,1);
              uVar9 = *(ushort *)(plVar37 + 1) & 0x3e00 | uVar9 & 0xc1ff;
            }
            if (((uVar53 >> 1 & 1) == 0) && ((uVar53 & 0xc) != 0)) {
              FUN_0013d834(plVar29,cVar3,1);
              uVar53 = *(ushort *)(plVar29 + 1) & 0x3e00 | uVar53 & 0xc1ff;
            }
          }
LAB_001748ac:
          uVar39 = FUN_0013f8d4(plVar29,plVar37,*(undefined8 *)(pbVar48 + 0x10));
          if (-1 < (int)uVar39) goto LAB_0017472c;
LAB_001748c0:
          bVar8 = *pbVar48;
          puVar47 = &DAT_001adfa3;
          goto LAB_001748d4;
        }
        if (((uVar9 | uVar53) >> 1 & 1) != 0) {
          if ((uVar9 & 0xe) == 2) {
            FUN_0012ed2c(plVar37,0);
            uVar53 = *(ushort *)(plVar29 + 1);
          }
          if ((uVar53 & 0xe) == 2) {
            FUN_0012ed2c(plVar29,0);
          }
        }
        if (((*(ushort *)(plVar37 + 1) & *(ushort *)(plVar29 + 1)) >> 2 & 1) == 0)
        goto LAB_001748ac;
        if (*plVar37 < *plVar29) goto LAB_00179f08;
        if (*plVar29 < *plVar37) {
          uVar39 = 0xffffffff;
          goto LAB_001748c0;
        }
LAB_001747e4:
        bVar8 = (&DAT_001adfa9)[(int)(*pbVar48 - 0x34)];
        uVar39 = 0;
      }
      else {
        if ((uVar6 >> 7 & 1) == 0) {
          if ((uVar6 >> 5 & 1) == 0) {
            uVar6 = uVar6 >> 4;
            goto joined_r0x00174770;
          }
          *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 8) * 7 + 1) =
               *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 8) * 7 + 1) & 0x3e00 | 1;
          local_f8 = 1;
          break;
        }
        if ((uVar9 & uVar53 & 1) == 0) {
LAB_00179f08:
          uVar39 = 1;
        }
        else {
          uVar39 = uVar53 >> 8 & 1;
LAB_0017472c:
          if (uVar39 == 0) goto LAB_001747e4;
        }
        bVar8 = *pbVar48;
        puVar47 = &DAT_001adfaf;
LAB_001748d4:
        bVar8 = puVar47[(int)(bVar8 - 0x34)];
      }
      uVar6 = *(ushort *)(pbVar48 + 2);
      *(ushort *)(plVar37 + 1) = uVar9;
      *(ushort *)(plVar29 + 1) = uVar53;
      if ((uVar6 >> 5 & 1) == 0) {
        if (bVar8 != 0) goto LAB_001739d8;
      }
      else {
        puVar28 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
        local_f8 = uVar39;
        if (((uVar6 >> 3 & 1) == 0) || ((*pbVar48 == 0x35) != (bool)bVar8)) {
          *puVar28 = (ulong)bVar8;
          *(ushort *)(puVar28 + 1) = (ushort)puVar28[1] & 0x3e00 | 4;
        }
      }
      break;
    case 0x3a:
      uVar39 = local_f8;
LAB_00173a4c:
      if (uVar39 != 0) {
LAB_001739d8:
        pbVar48 = local_f0 + (long)*(int *)(pbVar48 + 8) * 0x18 + -0x18;
      }
      break;
    case 0x3b:
      lVar38 = *(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8);
      lVar30 = *(long *)(lVar38 + 8);
      FUN_001299f4(lVar38);
      if (*(char *)(lVar30 + 0x21) == '\0') {
LAB_00179260:
        uVar49 = 0x65;
      }
      else {
        uVar39 = *(uint *)(lVar30 + 0x3c);
        uVar12 = FUN_0011349c(*(long *)(*(long *)(lVar30 + 0x18) + 0x50) + 0x24);
        uVar18 = FUN_0011dae0(lVar30,uVar39,uVar12);
        if (uVar39 < uVar18) {
          uVar49 = FUN_00142210(0x10398);
          uVar49 = uVar49 & 0xffffffff;
        }
        else {
          if (extraout_w9 == 0) goto LAB_00179260;
          uVar26 = FUN_0015e734(*(undefined8 *)(lVar30 + 0x10),0,0);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 == 0) {
            FUN_0011da6c(*(undefined8 *)(lVar30 + 0x10));
            uVar26 = FUN_0015be68(lVar30,uVar18,uVar39,0);
            uVar49 = uVar26 & 0xffffffff;
            if ((int)uVar26 == 0) {
              uVar49 = FUN_00158474(*(undefined8 *)(*(long *)(lVar30 + 0x18) + 0x70));
              uVar49 = uVar49 & 0xffffffff;
              FUN_001134a8(*(long *)(*(long *)(lVar30 + 0x18) + 0x50) + 0x1c,
                           *(undefined4 *)(lVar30 + 0x3c));
            }
          }
        }
      }
      FUN_0011d968(lVar38);
      uVar18 = (uint)uVar49;
      if (uVar18 != 0) {
        bVar7 = uVar18 == 0x65;
        goto LAB_00176c1c;
      }
      break;
    case 0x3c:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if (*(char *)(lVar38 + 2) != '\0') break;
      plVar29 = (long *)**(long **)(lVar38 + 0x30);
      lVar30 = *plVar29;
      uVar18 = (**(code **)(lVar30 + 0x48))();
      FUN_001272b4(param_1,plVar29 + 2);
      if (uVar18 == 0) {
        uVar26 = (**(code **)(lVar30 + 0x50))(*(undefined8 *)(lVar38 + 0x30));
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 0) goto switchD_00173994_caseD_b;
        goto LAB_0017729c;
      }
      goto LAB_00174638;
    case 0x3d:
    case 0xa9:
      if (((((byte)puVar50[0xd] & 0x81) != 0) && ((*(byte *)((long)param_1 + 0xc1) >> 4 & 1) == 0))
         && ((lVar38 = *(long *)(pbVar48 + 0x10), lVar38 != 0 ||
             (lVar38 = param_1[0x1d], lVar38 != 0)))) {
        if ((char)(byte)puVar50[0xd] < '\0') {
          pcVar59 = (code *)puVar50[0x1b];
          uVar31 = FUN_0014dea0(param_1);
          (*pcVar59)(puVar50[0x1c],uVar31);
          sqlite3_free(uVar31);
        }
        else if (*(int *)((long)puVar50 + 0xc4) < 2) {
          (*(code *)puVar50[0x1b])(1,puVar50[0x1c],param_1,lVar38);
        }
        else {
          uVar31 = FUN_00149c7c(puVar50,"-- %s",lVar38);
          (*(code *)puVar50[0x1b])(1,puVar50[0x1c],param_1,uVar31);
          FUN_001269e8(puVar50,uVar31);
        }
      }
      if (DAT_001cb85c <= *(int *)(pbVar48 + 4)) {
        if (*pbVar48 == 0xa9) break;
        lVar30 = param_1[0x17];
        lVar38 = 0x18;
        for (iVar17 = 1; iVar17 < (int)lVar30; iVar17 = iVar17 + 1) {
          if (*(char *)(param_1[0xd] + lVar38) == '\x11') {
            *(undefined4 *)(param_1[0xd] + lVar38 + 4) = 0;
          }
          lVar38 = lVar38 + 0x18;
        }
        pbVar48[4] = 0;
        pbVar48[5] = 0;
        pbVar48[6] = 0;
        pbVar48[7] = 0;
      }
      *(int *)(pbVar48 + 4) = *(int *)(pbVar48 + 4) + 1;
      *(int *)((long)param_1 + 0xe4) = *(int *)((long)param_1 + 0xe4) + 1;
      goto LAB_001739d8;
    case 0x3e:
    case 0x3f:
      uVar9 = *(ushort *)(pbVar48 + 2);
      puVar52 = (undefined8 *)FUN_00125068(puVar50,((long)(int)(uVar9 - 1) + 7) * 8);
      if (puVar52 != (undefined8 *)0x0) {
        uVar31 = *(undefined8 *)(pbVar48 + 0x10);
        *puVar52 = 0;
        puVar52[1] = uVar31;
        puVar52[3] = param_1;
        *(int *)(puVar52 + 4) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
        *(undefined4 *)((long)puVar52 + 0x24) = 0;
        *(char *)((long)puVar52 + 0x29) = (char)uVar9;
        *(undefined8 **)(pbVar48 + 0x10) = puVar52;
        pbVar48[1] = 0xf0;
        *pbVar48 = *pbVar48 + 2;
        goto switchD_00173994_caseD_40;
      }
      goto LAB_00173edc;
    case 0x40:
    case 0x41:
switchD_00173994_caseD_40:
      puVar52 = *(undefined8 **)(pbVar48 + 0x10);
      puVar56 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      bVar8 = *(byte *)((long)puVar52 + 0x29);
      if ((undefined8 *)*puVar52 != puVar56) {
        *puVar52 = puVar56;
        for (lVar38 = (long)(int)(bVar8 - 1); (int)lVar38 != -1; lVar38 = lVar38 + -1) {
          puVar52[lVar38 + 6] = puVar65 + (long)(*(int *)(pbVar48 + 8) + (int)lVar38) * 7;
        }
      }
      *(ushort *)(puVar56 + 1) = *(ushort *)(puVar56 + 1) & 0x3e00 | 1;
      (**(code **)(puVar52[1] + 0x18))(puVar52,bVar8,puVar52 + 6);
      if (*(int *)((long)puVar52 + 0x24) != 0) {
        if (0 < *(int *)((long)puVar52 + 0x24)) {
          uVar31 = sqlite3_value_text(puVar56);
          FUN_00149b78(param_1,"%s",uVar31);
          uVar49 = (ulong)*(uint *)((long)puVar52 + 0x24);
        }
        FUN_00126b64(puVar50,param_1 + 0x23,*(undefined4 *)(puVar52 + 4),
                     *(undefined4 *)(pbVar48 + 4));
        *(undefined4 *)((long)puVar52 + 0x24) = 0;
        uVar18 = (uint)uVar49;
        if (uVar18 != 0) goto LAB_00174638;
      }
      if ((*(ushort *)(puVar56 + 1) & 0x12) == 0) break;
      FUN_00139838(puVar56,cVar3);
      iVar17 = FUN_00114b2c(puVar56);
      if (iVar17 == 0) break;
      goto LAB_0017418c;
    case 0x42:
      pbVar61 = pbVar48 + 4;
      pbVar48 = local_f0 + puVar65[(long)*(int *)pbVar61 * 7] * 0x18;
      *(undefined2 *)(puVar65 + (long)*(int *)pbVar61 * 7 + 1) = 0x80;
      break;
    case 0x43:
      iVar17 = *(int *)(local_f0 + puVar65[(long)*(int *)(pbVar48 + 4) * 7] * 0x18 + 8);
      *(undefined2 *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1) = 0x80;
      pbVar48 = local_f0 + (long)iVar17 * 0x18 + -0x18;
      break;
    case 0x44:
      if ((*(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7 + 1) & 1) != 0)
      goto switchD_00173994_caseD_45;
      break;
    case 0x45:
switchD_00173994_caseD_45:
      iVar17 = *(int *)(pbVar48 + 4);
      if ((iVar17 != 0) || (param_1[0x1f] == 0)) {
        iVar15 = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
        uVar12 = *(undefined4 *)(pbVar48 + 8);
        *(int *)((long)param_1 + 0x34) = iVar15;
        *(int *)(param_1 + 7) = iVar17;
        *(char *)((long)param_1 + 0xbe) = (char)uVar12;
        if (iVar17 != 0) {
          if (*(ushort *)(pbVar48 + 2) == 0) {
            FUN_00149b78(param_1,"%s",*(undefined8 *)(pbVar48 + 0x10));
          }
          else {
            FUN_00149b78(param_1,"%s constraint failed",
                         *(undefined8 *)
                          (&DAT_001c9700 + (long)(int)(*(ushort *)(pbVar48 + 2) - 1) * 8));
            if (*(long *)(pbVar48 + 0x10) != 0) {
              lVar38 = FUN_00149c7c(puVar50,"%z: %s",param_1[0x12]);
              param_1[0x12] = lVar38;
            }
          }
          sqlite3_log(*(undefined4 *)(pbVar48 + 4),"abort at %d in [%s]: %s",iVar15,param_1[0x1d],
                      param_1[0x12]);
        }
        uVar26 = FUN_00163984(param_1);
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 5) goto LAB_00173c04;
        goto LAB_00175960;
      }
      param_1[0x1f] = *(long *)(param_1[0x1f] + 8);
      iVar17 = *(int *)((long)param_1 + 0x3c);
      *(int *)(param_1 + 0x21) = (int)param_1[0x21] + -1;
      *(int *)((long)puVar50 + 0x74) = iVar17;
      *(int *)(puVar50 + 0xf) = (int)puVar50[0xf] + iVar17;
      iVar17 = FUN_0016344c();
      local_f0 = (byte *)param_1[0xd];
      if (*(int *)(pbVar48 + 8) == 4) {
        iVar17 = *(int *)(local_f0 + (long)iVar17 * 0x18 + 8) + -1;
      }
      puVar65 = (undefined8 *)param_1[0xe];
      pbVar48 = local_f0 + (long)iVar17 * 0x18;
      break;
    case 0x46:
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *plVar29 = (long)*(int *)(pbVar48 + 4);
      break;
    case 0x47:
      puVar52 = (undefined8 *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *puVar52 = **(undefined8 **)(pbVar48 + 0x10);
      break;
    case 0x48:
      goto switchD_00173994_caseD_48;
    case 0x49:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      iVar15 = *(int *)(pbVar48 + 0xc) - *(int *)(pbVar48 + 8);
      iVar17 = *(int *)(pbVar48 + 4);
      *(undefined4 *)(lVar38 + 0xc) = 0;
      uVar60 = 0x101;
      if (iVar17 == 0) {
        uVar60 = 1;
      }
      *(undefined2 *)(lVar38 + 8) = uVar60;
      for (; 0 < iVar15; iVar15 = iVar15 + -1) {
        FUN_001275c4(lVar38 + 0x38);
        *(undefined2 *)(lVar38 + 0x40) = uVar60;
        *(undefined4 *)(lVar38 + 0x44) = 0;
        lVar38 = lVar38 + 0x38;
      }
      break;
    case 0x4a:
      *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1) =
           *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 4) * 7 + 1) & 0xff60 | 1;
      break;
    case 0x4b:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      FUN_00137d98(lVar38,*(undefined8 *)(pbVar48 + 0x10),*(undefined4 *)(pbVar48 + 4),0,0);
      *(char *)(lVar38 + 10) = cVar3;
      break;
    case 0x4c:
      iVar15 = 0x38;
      lVar38 = param_1[0x14] + (long)*(int *)(pbVar48 + 4) * 0x38 + -0x38;
      iVar17 = FUN_00114b2c(lVar38);
      if (iVar17 == 0) {
        FUN_00127a2c((undefined8 *)((long)puVar65 + (long)*(int *)(pbVar48 + 8) * (long)iVar15),
                     lVar38,0x800);
        break;
      }
      goto LAB_0017418c;
    case 0x4d:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      puVar56 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      puVar45 = puVar52 + (ulong)(*(int *)(pbVar48 + 0xc) - 1) * 7 + 7;
      do {
        FUN_00127ac4(puVar56);
        memcpy(puVar56,puVar52,0x38);
        *(undefined2 *)(puVar52 + 1) = 1;
        uVar9 = *(ushort *)(puVar56 + 1);
        *(undefined4 *)(puVar52 + 4) = 0;
        if (((uVar9 >> 0xc & 1) != 0) && (iVar17 = FUN_00137d20(puVar56), iVar17 != 0))
        goto LAB_00173edc;
        puVar52 = puVar52 + 7;
        puVar56 = puVar56 + 7;
      } while (puVar52 != puVar45);
      break;
    case 0x4e:
      puVar56 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      puVar45 = puVar56 + (ulong)*(uint *)(pbVar48 + 0xc) * 7;
      while( true ) {
        FUN_00127a2c(puVar52,puVar56,0x1000);
        if (((*(ushort *)(puVar52 + 1) >> 0xc & 1) != 0) &&
           (iVar17 = FUN_00137d20(puVar52), iVar17 != 0)) goto LAB_00173edc;
        if (puVar56 == puVar45) break;
        puVar52 = puVar52 + 7;
        puVar56 = puVar56 + 7;
      }
      break;
    case 0x4f:
      FUN_00127a2c(puVar65 + (long)*(int *)(pbVar48 + 8) * 7,
                   puVar65 + (long)*(int *)(pbVar48 + 4) * 7,0x1000);
      break;
    case 0x50:
      FUN_001278a0(puVar65 + (long)*(int *)(pbVar48 + 8) * 7,
                   puVar65[(long)*(int *)(pbVar48 + 4) * 7]);
      break;
    case 0x51:
      if ((((code *)puVar50[0x35] != (code *)0x0) && (local_10c <= local_fc)) &&
         (iVar17 = (*(code *)puVar50[0x35])(puVar50[0x36]), iVar17 != 0)) {
        uVar18 = 9;
        goto LAB_00174638;
      }
      uVar18 = FUN_00149c14(param_1,0);
      if (uVar18 != 0) goto LAB_00174638;
      if ((*(int *)(*param_1 + 0x288) != 0) && ((int)param_1[8] != 0)) {
        FUN_0015e868(param_1,1);
      }
      iVar17 = *(int *)(pbVar48 + 4);
      *(uint *)(param_1 + 6) = (int)param_1[6] + 2U | 1;
      puVar65 = puVar65 + (long)iVar17 * 7;
      param_1[0x11] = (long)puVar65;
      iVar17 = 0;
      goto LAB_00173fec;
    case 0x52:
      if (*(int *)(pbVar48 + 4) != 0) {
        FUN_001278a0(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,0);
      }
      break;
    case 0x53:
      FUN_0011dc44(puVar65 + (long)*(int *)(pbVar48 + 4) * 7);
      *(long *)((long)puVar65 + extraout_x18_00) =
           *(long *)((long)puVar65 + extraout_x18_00) + (long)*(int *)(pbVar48 + 8);
      break;
    case 0x54:
      iVar17 = *(int *)(pbVar48 + 4);
      puVar52 = puVar65 + (long)iVar17 * 7;
      if ((*(ushort *)(puVar52 + 1) >> 2 & 1) != 0) {
        uVar31 = FUN_0012ec7c(puVar52);
        uVar9 = *(ushort *)(puVar52 + 1);
        puVar65[(long)iVar17 * 7] = uVar31;
        *(ushort *)(puVar52 + 1) = uVar9 & 0x3e00 | 8;
      }
      break;
    case 0x55:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if ((*(ushort *)(puVar52 + 1) >> 0xe & 1) == 0) {
        uVar49 = 0;
      }
      else {
        uVar49 = FUN_00137c3c(puVar52);
        uVar49 = uVar49 & 0xffffffff;
      }
      FUN_0013fcd0(puVar52,pbVar48[8],cVar3);
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0x56:
    case 0x59:
    case 0x76:
      break;
    case 0x57:
      if ((*(ushort *)(pbVar48 + 2) & 1) == 0) {
        lVar38 = 0;
      }
      else {
        lVar38 = *(long *)(pbVar48 + -8) + 4;
      }
      iVar17 = *(int *)(pbVar48 + 4);
      iVar15 = *(int *)(pbVar48 + 8);
      lVar30 = 0;
      iVar11 = *(int *)(pbVar48 + 0xc);
      lVar25 = *(long *)(pbVar48 + 0x10);
      do {
        iVar13 = (int)lVar30;
        if (iVar11 <= iVar13) goto switchD_00173994_caseD_56;
        if (lVar38 != 0) {
          iVar13 = *(int *)(lVar38 + lVar30 * 4);
        }
        lVar62 = lVar30 * 8;
        cVar5 = *(char *)(*(long *)(lVar25 + 0x18) + lVar30);
        lVar30 = lVar30 + 1;
        local_f8 = FUN_0013f8d4(puVar65 + (long)(iVar13 + iVar17) * 7,
                                puVar65 + (long)(iVar13 + iVar15) * 7,
                                *(undefined8 *)(lVar25 + lVar62 + 0x20));
      } while (local_f8 == 0);
      if (cVar5 != '\0') {
        local_f8 = -local_f8;
      }
      break;
    case 0x58:
      iVar17 = *(int *)(pbVar48 + 8);
      uVar39 = FUN_0012ecb4(puVar65 + (long)*(int *)(pbVar48 + 4) * 7,*(undefined4 *)(pbVar48 + 0xc)
                           );
      FUN_001278a0(puVar65 + (long)iVar17 * 7,(long)(int)(uVar39 ^ *(uint *)(pbVar48 + 0x10)));
      break;
    case 0x5a:
      iVar17 = *(int *)(pbVar48 + 8);
      pcVar36 = *(char **)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if (pcVar36[3] == '\0') {
        if (**(char **)(pcVar36 + 0x30) != '\0') {
          uVar18 = FUN_0015fba4(pcVar36);
          goto LAB_00174d78;
        }
      }
      else if ((*(long *)(pcVar36 + 0x18) == 0) ||
              (iVar15 = *(int *)(*(long *)(pcVar36 + 0x18) + (long)(iVar17 + 1) * 4), iVar15 < 1)) {
        uVar18 = FUN_0015fc04(pcVar36);
LAB_00174d78:
        if (uVar18 != 0) goto LAB_00174638;
      }
      else {
        pcVar36 = *(char **)(pcVar36 + 0x28);
        iVar17 = iVar15 + -1;
      }
      puVar63 = *(uint **)(pcVar36 + 0x58);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      if (*(int *)(pcVar36 + 0x20) == (int)param_1[6]) {
LAB_00174d14:
        if (iVar17 < (int)(uint)*(ushort *)(pcVar36 + 0x4a)) {
          local_c8 = (undefined8 *)
                     CONCAT44(local_c8._4_4_,*(undefined4 *)(pcVar36 + (long)iVar17 * 4 + 0x70));
        }
        else {
          if (*(uint *)(pcVar36 + 0x40) < *puVar63) {
            puVar56 = *(undefined8 **)(pcVar36 + 0x60);
            if (*(undefined8 **)(pcVar36 + 0x60) == (undefined8 *)0x0) {
              local_68 = (ulong *)0x0;
              local_60 = (double *)0x0;
              local_58 = (undefined8 *)0x0;
              local_50 = (undefined8 *)0x0;
              local_48 = 0;
              local_40 = (ulong *)0x0;
              local_38 = 0;
              uVar18 = FUN_00160498(*(undefined8 *)(pcVar36 + 0x30),0,*puVar63,&local_68);
              if (uVar18 != 0) goto LAB_00174638;
              puVar56 = local_58;
            }
LAB_00174dfc:
            uVar9 = *(ushort *)(pcVar36 + 0x4a);
            puVar45 = &local_c8;
            lVar38 = (long)(int)(uVar9 + 1);
            uVar49 = (ulong)puVar63[uVar9];
            puVar47 = &DAT_001aa520;
            pbVar61 = (byte *)((long)puVar56 + (ulong)*(uint *)(pcVar36 + 0x40));
            pbVar46 = (byte *)((long)puVar56 + (ulong)*puVar63);
            lVar30 = (ulong)uVar9 * 4 + (ulong)(uVar9 + 1) * -4;
            do {
              bVar8 = *pbVar61;
              local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,(uint)bVar8);
              if (bVar8 < 0x80) {
                pbVar61 = pbVar61 + 1;
                uVar49 = uVar49 + (byte)puVar47[(int)(uint)bVar8];
              }
              else {
                FUN_0011ce80(pbVar61,puVar45);
                uVar49 = FUN_00114c70((ulong)local_c8 & 0xffffffff);
                uVar49 = extraout_x11 + (uVar49 & 0xffffffff);
                pbVar61 = extraout_x9;
                lVar30 = extraout_x10;
                puVar56 = extraout_x12;
                pbVar46 = extraout_x13;
                lVar38 = extraout_x14;
                puVar47 = extraout_x15_00;
                puVar45 = extraout_x18_01;
              }
              lVar25 = lVar30 + lVar38 * 4;
              uVar60 = (undefined2)lVar38;
              *(uint *)(pcVar36 + lVar25 + 0x70) = (uint)local_c8;
              *(int *)((long)puVar63 + lVar25 + 4) = (int)uVar49;
              if (iVar17 < (int)lVar38) {
                if (pbVar61 < pbVar46) goto LAB_00174efc;
                break;
              }
              lVar38 = lVar38 + 1;
            } while (pbVar61 < pbVar46);
            if ((pbVar46 < pbVar61) || (*(uint *)(pcVar36 + 0x68) != uVar49)) {
LAB_00174e9c:
              if (*puVar63 != 0) {
                if (*(long *)(pcVar36 + 0x60) == 0) {
                  FUN_00127ac4(&local_68);
                }
                goto LAB_00174eb4;
              }
              uVar60 = 0;
              pbVar61 = pbVar46;
            }
            else {
LAB_00174efc:
              if (*(uint *)(pcVar36 + 0x68) < uVar49) goto LAB_00174e9c;
            }
            *(int *)(pcVar36 + 0x40) = (int)pbVar61 - (int)puVar56;
            *(undefined2 *)(pcVar36 + 0x4a) = uVar60;
            if (*(long *)(pcVar36 + 0x60) == 0) {
              FUN_00127ac4(&local_68);
            }
          }
          else {
            local_c8 = (undefined8 *)((ulong)local_c8._4_4_ << 0x20);
          }
          if ((int)(uint)*(ushort *)(pcVar36 + 0x4a) <= iVar17) {
            if (pbVar48[1] != 0xf5) goto LAB_00174f68;
            FUN_00127a2c(puVar52,*(undefined8 *)(pbVar48 + 0x10),0x800);
            goto LAB_00174f4c;
          }
        }
        if ((*(ushort *)(puVar52 + 1) & 0x2400) != 0) {
          FUN_001275c4(puVar52);
        }
        uVar49 = (ulong)local_c8 & 0xffffffff;
        if (*(uint *)(pcVar36 + 0x6c) < puVar63[(long)iVar17 + 1]) {
          *(char *)((long)puVar52 + 10) = cVar3;
          if ((((*(ushort *)(pbVar48 + 2) & 0xc0) == 0) ||
              ((((uint)local_c8 < 0xc || (((ulong)local_c8 & 1) != 0)) &&
               ((*(ushort *)(pbVar48 + 2) >> 7 & 1) == 0)))) &&
             (iVar15 = FUN_00114c70(uVar49), iVar15 != 0)) {
            uVar18 = FUN_00160498(*(undefined8 *)(pcVar36 + 0x30),puVar63[iVar17],iVar15,puVar52);
            if (uVar18 == 0) {
              FUN_00114cf4(puVar52[2],(ulong)local_c8 & 0xffffffff,puVar52);
              uVar9 = *(ushort *)(puVar52 + 1) & 0xefff;
              goto LAB_00175060;
            }
            goto LAB_00174638;
          }
          uVar49 = uVar49 & 0xffffffff;
          puVar47 = &DAT_001ce278;
        }
        else {
          puVar47 = (undefined *)(*(long *)(pcVar36 + 0x60) + (ulong)puVar63[iVar17]);
          if (0xb < (uint)local_c8) {
            *(char *)((long)puVar52 + 10) = cVar3;
            uVar39 = (uint)local_c8 - 0xc >> 1;
            uVar49 = (ulong)uVar39;
            *(uint *)((long)puVar52 + 0xc) = uVar39;
            if ((int)(uVar39 + 1) < *(int *)(puVar52 + 4)) {
              puVar52[2] = puVar52[3];
            }
            else {
              *(undefined2 *)(puVar52 + 1) = 1;
              iVar17 = FUN_001373c8(puVar52,uVar39 + 2,0);
              if (iVar17 != 0) goto LAB_00173edc;
            }
            memcpy((void *)puVar52[2],puVar47,uVar49);
            *(undefined1 *)(puVar52[2] + uVar49) = 0;
            *(undefined1 *)(puVar52[2] + uVar49 + 1) = 0;
            uVar9 = *(ushort *)(&DAT_001adfc8 + ((ulong)local_c8 & 1) * 2);
LAB_00175060:
            *(ushort *)(puVar52 + 1) = uVar9;
            goto LAB_00174f4c;
          }
        }
        FUN_00114cf4(puVar47,uVar49,puVar52);
      }
      else if (pcVar36[2] == '\0') {
        lVar38 = *(long *)(pcVar36 + 0x30);
        FUN_00114920(lVar38);
        uVar9 = *(ushort *)(lVar38 + 0x44);
        uVar18 = *(uint *)(lVar38 + 0x40);
        uVar39 = (int)*(undefined8 *)(*(long *)(lVar38 + 0x88) + 0x58) -
                 (int)*(undefined8 *)(lVar38 + 0x38);
        *(undefined8 *)(pcVar36 + 0x60) = *(undefined8 *)(lVar38 + 0x38);
        if ((int)uVar39 < 0) {
          uVar39 = 0;
        }
        uVar14 = (uint)uVar9;
        if ((int)uVar39 < (int)(uint)uVar9) {
          uVar14 = uVar39;
        }
        *(uint *)(pcVar36 + 0x68) = uVar18;
        *(uint *)(pcVar36 + 0x6c) = uVar14;
        if (*(uint *)((long)puVar50 + 0x7c) < uVar18) goto LAB_0017418c;
LAB_00174cb8:
        *(int *)(pcVar36 + 0x20) = (int)param_1[6];
        bVar8 = **(byte **)(pcVar36 + 0x60);
        if ((char)bVar8 < '\0') {
          uVar39 = FUN_0011ce80(*(byte **)(pcVar36 + 0x60),puVar63);
          uVar39 = uVar39 & 0xff;
        }
        else {
          uVar39 = 1;
          *puVar63 = (uint)bVar8;
        }
        *(uint *)(pcVar36 + 0x40) = uVar39;
        uVar39 = *puVar63;
        pcVar36[0x4a] = '\0';
        pcVar36[0x4b] = '\0';
        if (uVar39 <= *(uint *)(pcVar36 + 0x6c)) {
          puVar56 = *(undefined8 **)(pcVar36 + 0x60);
          goto LAB_00174dfc;
        }
        pcVar36[0x6c] = '\0';
        pcVar36[0x6d] = '\0';
        pcVar36[0x6e] = '\0';
        pcVar36[0x6f] = '\0';
        uVar39 = *puVar63;
        pcVar36[0x60] = '\0';
        pcVar36[0x61] = '\0';
        pcVar36[0x62] = '\0';
        pcVar36[99] = '\0';
        pcVar36[100] = '\0';
        pcVar36[0x65] = '\0';
        pcVar36[0x66] = '\0';
        pcVar36[0x67] = '\0';
        if ((uVar39 < 0x18004) && (uVar39 <= *(uint *)(pcVar36 + 0x68))) goto LAB_00174d14;
LAB_00174eb4:
        if (*(int *)(local_f0 + 0xc) < 1) {
          uVar18 = FUN_00142210(0x14d8d);
          goto LAB_00174638;
        }
        pbVar48 = local_f0 + (long)*(int *)(local_f0 + 0xc) * 0x18 + -0x18;
      }
      else {
        if (*pcVar36 == '\x03') {
          uVar12 = *(undefined4 *)((long)puVar65 + (long)*(int *)(pcVar36 + 0x24) * 0x38 + 0xc);
          *(undefined8 *)(pcVar36 + 0x60) = puVar65[(long)*(int *)(pcVar36 + 0x24) * 7 + 2];
          *(undefined4 *)(pcVar36 + 0x68) = uVar12;
          *(undefined4 *)(pcVar36 + 0x6c) = uVar12;
          goto LAB_00174cb8;
        }
LAB_00174f68:
        FUN_001275c4(puVar52);
      }
LAB_00174f4c:
      uVar49 = 0;
      break;
    case 0x5b:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      pcVar36 = *(char **)(pbVar48 + 0x10);
      do {
        pcVar21 = pcVar36 + 1;
        FUN_0013fc98(puVar52,*pcVar36,cVar3);
        puVar52 = puVar52 + 7;
        pcVar36 = pcVar21;
      } while (*pcVar21 != '\0');
      break;
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
      iVar17 = *(int *)(pbVar48 + 4);
      if (((*(ushort *)(puVar65 + (long)iVar17 * 7 + 1) |
           *(ushort *)(puVar65 + (long)*(int *)(pbVar48 + 8) * 7 + 1)) & 1) == 0) {
        FUN_0011dc10();
        uVar26 = FUN_0011dc10(puVar65 + (long)iVar17 * 7);
        bVar8 = *pbVar48;
        if (bVar8 == 0x5c) {
          uVar27 = extraout_x15 & uVar26;
        }
        else if (bVar8 == 0x5d) {
          uVar27 = extraout_x15 | uVar26;
        }
        else {
          uVar27 = extraout_x15;
          if (uVar26 != 0) {
            if ((long)uVar26 < 0) {
              bVar8 = 0xbd - bVar8;
              if ((long)uVar26 < -0x3f) goto LAB_00174524;
              uVar26 = -uVar26;
            }
            else if (0x3f < (long)uVar26) {
LAB_00174524:
              uVar27 = -(ulong)(bVar8 != 0x5e && (long)extraout_x15 < 0);
              goto LAB_001744b8;
            }
            if (bVar8 == 0x5e) {
              uVar27 = extraout_x15 << (uVar26 & 0x3f);
            }
            else {
              uVar27 = extraout_x15 >> (uVar26 & 0x3f);
              if ((long)extraout_x15 < 0) {
                uVar27 = uVar27 | -1L << ((ulong)(0x40 - (int)uVar26) & 0x3f);
              }
            }
          }
        }
LAB_001744b8:
        *extraout_x18 = uVar27;
        *(ushort *)(extraout_x18 + 1) = (ushort)extraout_x18[1] & 0x3e00 | 4;
      }
      else {
        FUN_001275c4(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7);
      }
      break;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
      iVar17 = *(int *)(pbVar48 + 4);
      puVar52 = puVar65 + (long)iVar17 * 7;
      uVar39 = FUN_0012eeb0(puVar52);
      iVar15 = *(int *)(pbVar48 + 8);
      puVar56 = puVar65 + (long)iVar15 * 7;
      uVar18 = FUN_0012eeb0(puVar56);
      pdVar58 = (double *)(puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7);
      if (((uVar39 & 0xffff & uVar18 & 0xffff) >> 2 & 1) == 0) {
        if (((*(ushort *)(puVar52 + 1) | *(ushort *)(puVar56 + 1)) & 1) != 0) goto LAB_00174438;
        bVar7 = false;
        goto LAB_00174378;
      }
      uVar27 = puVar65[(long)iVar15 * 7];
      uVar26 = puVar65[(long)iVar17 * 7];
      switch(*pbVar48) {
      case 0x60:
        dVar19 = (double)(uVar27 + uVar26);
        uVar26 = ((ulong)dVar19 ^ uVar26) & (uVar27 ^ uVar26 ^ 0xffffffffffffffff);
        goto LAB_001742d8;
      case 0x61:
        dVar19 = (double)(uVar27 - uVar26);
        uVar26 = (uVar27 ^ uVar26) & ((ulong)dVar19 ^ uVar26 ^ 0xffffffffffffffff);
LAB_001742d8:
        if (-1 < (long)uVar26) {
LAB_00174310:
          *pdVar58 = dVar19;
          *(ushort *)(pdVar58 + 1) = *(ushort *)(pdVar58 + 1) & 0x3e00 | 4;
          goto switchD_00173994_caseD_56;
        }
LAB_001742dc:
        bVar7 = true;
LAB_00174378:
        dVar19 = (double)FUN_0012ec7c(puVar52);
        dVar66 = (double)FUN_0012ec7c(puVar56);
        switch(*pbVar48) {
        case 0x60:
          dVar66 = dVar19 + dVar66;
          break;
        case 0x61:
          dVar66 = dVar66 - dVar19;
          break;
        case 0x62:
          dVar66 = dVar19 * dVar66;
          break;
        case 99:
          if (dVar19 == 0.0) goto LAB_00174438;
          dVar66 = dVar66 / dVar19;
          break;
        default:
          lVar38 = (long)dVar19;
          if (lVar38 == 0) goto LAB_00174438;
          if (lVar38 == -1) {
            lVar38 = 1;
          }
          lVar30 = 0;
          if (lVar38 != 0) {
            lVar30 = (long)dVar66 / lVar38;
          }
          dVar66 = (double)((long)dVar66 - lVar30 * lVar38);
        }
        iVar17 = FUN_00112f44(dVar66);
        if (iVar17 == 0) {
          *pdVar58 = dVar66;
          *(ushort *)(pdVar58 + 1) = *(ushort *)(pdVar58 + 1) & 0x3e00 | 8;
          if ((((uVar39 & 0xffff | uVar18 & 0xffff) >> 3 & 1) == 0) && (!bVar7)) {
            FUN_00114ad8(pdVar58);
          }
          goto switchD_00173994_caseD_56;
        }
        break;
      case 0x62:
        dVar19 = (double)(uVar27 * uVar26);
        if (SUB168(SEXT816((long)uVar27) * SEXT816((long)uVar26),8) == (long)dVar19 >> 0x3f)
        goto LAB_00174310;
        goto LAB_001742dc;
      case 99:
        if (uVar26 != 0) {
          if ((uVar26 != 0xffffffffffffffff) || (uVar27 != 0x8000000000000000)) {
            dVar19 = 0.0;
            if (uVar26 != 0) {
              dVar19 = (double)((long)uVar27 / (long)uVar26);
            }
            goto LAB_00174310;
          }
          goto LAB_001742dc;
        }
        break;
      default:
        if (uVar26 != 0) {
          if (uVar26 == 0xffffffffffffffff) {
            uVar26 = 1;
          }
          lVar38 = 0;
          if (uVar26 != 0) {
            lVar38 = (long)uVar27 / (long)uVar26;
          }
          dVar19 = (double)(uVar27 - lVar38 * uVar26);
          goto LAB_00174310;
        }
      }
LAB_00174438:
      FUN_001275c4(pdVar58);
      break;
    case 0x65:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      puVar45 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      puVar56 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      if (((*(ushort *)(puVar52 + 1) | *(ushort *)(puVar45 + 1)) & 1) == 0) {
        if ((((((*(ushort *)(puVar52 + 1) >> 0xe & 1) != 0) &&
              (iVar17 = FUN_00137c3c(puVar52), iVar17 != 0)) ||
             (((*(ushort *)(puVar45 + 1) >> 0xe & 1) != 0 &&
              (iVar17 = FUN_00137c3c(puVar45), iVar17 != 0)))) ||
            (((*(ushort *)(puVar52 + 1) & 0x12) == 0 &&
             (iVar17 = FUN_0013d834(puVar52,cVar3,0), iVar17 != 0)))) ||
           (((*(ushort *)(puVar45 + 1) & 0x12) == 0 &&
            (iVar17 = FUN_0013d834(puVar45,cVar3,0), iVar17 != 0)))) goto LAB_00173edc;
        iVar17 = *(int *)((long)puVar52 + 0xc) + *(int *)((long)puVar45 + 0xc);
        if (*(int *)((long)puVar50 + 0x7c) < iVar17) goto LAB_0017418c;
        iVar15 = FUN_001373c8(puVar56,iVar17 + 2,puVar45 == puVar56);
        if (iVar15 != 0) goto LAB_00173edc;
        *(ushort *)(puVar56 + 1) = *(ushort *)(puVar56 + 1) & 0x3e00 | 2;
        if (puVar45 != puVar56) {
          memcpy((void *)puVar56[2],(void *)puVar45[2],(long)*(int *)((long)puVar45 + 0xc));
        }
        memcpy((void *)(puVar56[2] + (long)*(int *)((long)puVar45 + 0xc)),(void *)puVar52[2],
               (long)*(int *)((long)puVar52 + 0xc));
        *(undefined1 *)(puVar56[2] + (long)iVar17) = 0;
        *(undefined1 *)(puVar56[2] + (long)iVar17 + 1) = 0;
        *(int *)((long)puVar56 + 0xc) = iVar17;
        *(ushort *)(puVar56 + 1) = *(ushort *)(puVar56 + 1) | 0x200;
        *(char *)((long)puVar56 + 10) = cVar3;
      }
      else {
        FUN_001275c4(puVar56);
      }
      break;
    case 0x66:
      iVar17 = *(int *)(pbVar48 + 8);
      puVar28 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      bVar8 = *(byte *)((long)param_1 + 0xbf);
      if (*(char **)(pbVar48 + 0x10) != (char *)0x0) {
        puVar20 = puVar28;
        pcVar36 = *(char **)(pbVar48 + 0x10);
        do {
          pcVar21 = pcVar36 + 1;
          FUN_0013fc98(puVar20,*pcVar36,cVar3);
          puVar20 = puVar20 + 7;
          pcVar36 = pcVar21;
        } while (*pcVar21 != '\0');
      }
      lVar30 = 0;
      iVar15 = 0;
      lVar38 = 0;
      puVar20 = puVar28 + (long)iVar17 * 7 + -7;
      do {
        uVar9 = (ushort)puVar20[1];
        if ((uVar9 & 1) == 0) {
          if ((uVar9 >> 2 & 1) == 0) {
            if ((uVar9 >> 3 & 1) != 0) {
              uVar26 = 8;
              uVar39 = 7;
              goto LAB_001751ec;
            }
            uVar39 = *(uint *)((long)puVar20 + 0xc);
            if ((uVar9 & 0x4000) != 0) {
              uVar39 = uVar39 + (int)*puVar20;
            }
            uVar26 = (ulong)uVar39;
            uVar39 = (uVar9 >> 1 & 1) + (uVar39 + 6) * 2;
            if ((uVar9 & 0x4000) == 0) goto LAB_0017528c;
            if (uVar39 == 0) goto LAB_00175288;
          }
          else {
            uVar26 = *puVar20;
            uVar27 = uVar26;
            if ((long)uVar26 < 0) {
              uVar27 = ~uVar26;
            }
            if (uVar27 < 0x80) {
              if (((uVar26 & 0xfffffffffffffffe) == 0) && (3 < bVar8)) {
                uVar39 = (int)uVar27 + 8;
                uVar26 = 0;
                goto LAB_001751ec;
              }
              uVar26 = 1;
            }
            else if (uVar27 < 0x8000) {
              uVar26 = 2;
            }
            else if (uVar27 < 0x800000) {
              uVar26 = 3;
            }
            else {
              if (0x7fffffff < uVar27) {
                uVar39 = 8;
                if (uVar27 < 0x800000000000) {
                  uVar39 = 6;
                }
                uVar26 = (ulong)uVar39;
                uVar39 = 6;
                if (uVar27 < 0x800000000000) {
                  uVar39 = 5;
                }
                goto LAB_001751ec;
              }
              uVar26 = 4;
            }
            uVar39 = (uint)uVar26;
LAB_001751ec:
            if ((uVar9 & 0x4000) == 0) goto LAB_0017528c;
          }
          if (lVar38 == 0) {
            uVar26 = (ulong)(uint)((int)uVar26 - (int)*puVar20);
            lVar30 = lVar30 + (int)*puVar20;
          }
          else {
            iVar11 = FUN_00137c3c(puVar20);
            if (iVar11 != 0) goto LAB_00173edc;
          }
        }
        else {
          uVar26 = 0;
          if ((uVar9 & 0x4000) == 0) {
            uVar39 = 0;
          }
          else {
LAB_00175288:
            uVar39 = 10;
          }
        }
LAB_0017528c:
        lVar38 = lVar38 + uVar26;
        if (uVar39 < 0x80) {
          iVar11 = 1;
        }
        else {
          uVar26 = (ulong)uVar39;
          iVar11 = 1;
          while (uVar26 = uVar26 >> 7, uVar26 != 0) {
            iVar11 = iVar11 + 1;
          }
        }
        *(uint *)((long)puVar20 + 0x24) = uVar39;
        iVar15 = iVar15 + iVar11;
        if (puVar20 == puVar28) goto LAB_001752e0;
        puVar20 = puVar20 + -7;
      } while( true );
    case 0x67:
      iVar17 = *(int *)(pbVar48 + 4);
      iVar15 = *(int *)(pbVar48 + 8);
      FUN_001275c4(puVar65 + (long)iVar15 * 7);
      if ((*(ushort *)(puVar65 + (long)iVar17 * 7 + 1) & 1) == 0) {
        *(undefined2 *)(puVar65 + (long)iVar15 * 7 + 1) = 4;
        uVar26 = FUN_0011dc10(puVar65 + (long)iVar17 * 7);
        puVar65[(long)iVar15 * 7] = ~uVar26;
      }
      break;
    case 0x68:
      lVar38 = 0;
      lVar30 = *(long *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 0x30);
      uVar18 = FUN_00142af0(lVar30);
      if (uVar18 != 0x10) {
        while (uVar18 == 0) {
          lVar25 = *(long *)(lVar30 + 0x88);
          if (((*(char *)(lVar25 + 8) != '\0') || (*(char *)(lVar25 + 2) == '\0')) &&
             (lVar38 = lVar38 + (ulong)*(ushort *)(lVar25 + 0x16), *(char *)(lVar25 + 8) != '\0')) {
            do {
              if (*(char *)(lVar30 + 0x54) == '\0') {
                uVar18 = FUN_00142af0(lVar30);
                if (uVar18 == 0) goto LAB_001754e4;
                goto LAB_00174638;
              }
              FUN_00114978(lVar30);
              lVar25 = *(long *)(lVar30 + 0x88);
            } while (*(ushort *)(lVar25 + 0x16) <= *(ushort *)(lVar30 + 0x56));
            *(ushort *)(lVar30 + 0x56) = *(ushort *)(lVar30 + 0x56) + 1;
          }
          if (*(ushort *)(lVar25 + 0x16) == *(ushort *)(lVar30 + 0x56)) {
            lVar62 = (ulong)*(byte *)(lVar25 + 9) + 8;
          }
          else {
            lVar62 = (ulong)*(ushort *)(lVar30 + 0x56) * 2;
            lVar62 = (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(lVar25 + 0x60) + lVar62),
                                                *(undefined1 *)
                                                 (*(long *)(lVar25 + 0x60) + lVar62 + 1)) &
                                      *(ushort *)(lVar25 + 0x18));
          }
          uVar12 = FUN_0011349c(*(long *)(lVar25 + 0x50) + lVar62);
          uVar18 = FUN_001429b8(lVar30,uVar12);
        }
        goto LAB_00174638;
      }
LAB_001754e4:
      uVar49 = 0;
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *plVar29 = lVar38;
      break;
    case 0x69:
      FUN_00129d40(*(undefined8 *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8),
                   *(undefined4 *)(pbVar48 + 0xc),&local_68);
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *plVar29 = (long)(int)local_68;
      break;
    case 0x6a:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      uVar31 = *(undefined8 *)(pbVar48 + 0x10);
      *pbVar48 = 0x48;
      uVar12 = FUN_0011a6a4(uVar31);
      *(undefined4 *)(pbVar48 + 4) = uVar12;
      if (cVar3 != '\x01') {
        uVar49 = FUN_00137d98(lVar38,uVar31,0xffffffff,1,0);
        uVar49 = uVar49 & 0xffffffff;
        iVar17 = FUN_00139838(lVar38,cVar3);
        if (iVar17 != 0) goto LAB_00173edc;
        *(undefined4 *)(lVar38 + 0x20) = 0;
        *(ushort *)(lVar38 + 8) = *(ushort *)(lVar38 + 8) | 0x800;
        if (pbVar48[1] == 0xf9) {
          FUN_001269e8(puVar50,*(undefined8 *)(pbVar48 + 0x10));
        }
        pbVar48[1] = 0xf9;
        *(undefined8 *)(pbVar48 + 0x10) = *(undefined8 *)(lVar38 + 0x10);
        *(undefined4 *)(pbVar48 + 4) = *(undefined4 *)(lVar38 + 0xc);
      }
      if (*(int *)((long)puVar50 + 0x7c) < *(int *)(pbVar48 + 4)) goto LAB_0017418c;
switchD_00173994_caseD_48:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *(undefined2 *)(lVar38 + 8) = 0xa02;
      *(undefined8 *)(lVar38 + 0x10) = *(undefined8 *)(pbVar48 + 0x10);
      *(undefined4 *)(lVar38 + 0xc) = *(undefined4 *)(pbVar48 + 4);
      *(char *)(lVar38 + 10) = cVar3;
      if ((0 < *(int *)(pbVar48 + 0xc)) &&
         (puVar65[(long)*(int *)(pbVar48 + 0xc) * 7] == (ulong)*(ushort *)(pbVar48 + 2))) {
        *(undefined2 *)(lVar38 + 8) = 0xa10;
      }
      break;
    case 0x6b:
      lVar38 = puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20;
      uVar26 = FUN_0015afac(*(undefined8 *)(lVar38 + 8),*(undefined4 *)(pbVar48 + 8),
                            *(undefined4 *)(pbVar48 + 0xc));
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (*(int *)(pbVar48 + 8) == 1) {
        **(undefined4 **)(lVar38 + 0x18) = *(undefined4 *)(pbVar48 + 0xc);
        *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
      }
      else if (*(int *)(pbVar48 + 8) == 2) {
        *(char *)(*(long *)(lVar38 + 0x18) + 0x70) = (char)*(undefined4 *)(pbVar48 + 0xc);
      }
      if (*(int *)(pbVar48 + 4) == 1) {
        FUN_00114e10(puVar50,0);
        *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xfc;
      }
      goto joined_r0x00179508;
    case 0x6c:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if ((lVar38 == 0) || (*(int *)(lVar38 + 0x44) != *(int *)(pbVar48 + 8)))
      goto switchD_00173994_caseD_6d;
      goto LAB_00175d24;
    case 0x6d:
    case 0x6e:
switchD_00173994_caseD_6d:
      if ((*(byte *)((long)param_1 + 0xc1) & 3) != 1) {
        iVar17 = *(int *)(pbVar48 + 8);
        uVar18 = *(uint *)(pbVar48 + 0xc);
        lVar38 = puVar50[4] + (-(ulong)(uVar18 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar18 << 5);
        uVar9 = *(ushort *)(pbVar48 + 2);
        uVar31 = *(undefined8 *)(lVar38 + 8);
        if (uVar39 == 0x6e) {
          uVar53 = uVar9 & 8 | 4;
          bVar8 = *(byte *)(*(long *)(lVar38 + 0x18) + 0x70);
          if (bVar8 < *(byte *)((long)param_1 + 0xbf)) {
            *(byte *)((long)param_1 + 0xbf) = bVar8;
          }
        }
        else {
          uVar53 = 0;
        }
        if ((uVar9 >> 4 & 1) != 0) {
          FUN_0011dc44(puVar65 + (long)iVar17 * 7);
          iVar17 = *(int *)((long)puVar65 + extraout_x18_02);
        }
        if (pbVar48[1] == 0xf7) {
          lVar30 = *(long *)(pbVar48 + 0x10);
          uVar39 = (uint)*(ushort *)(lVar30 + 8);
        }
        else if (pbVar48[1] == 0xfd) {
          lVar30 = 0;
          uVar39 = *(uint *)(pbVar48 + 0x10);
        }
        else {
          lVar30 = 0;
          uVar39 = 0;
        }
        lVar38 = FUN_001634e0(param_1,*(undefined4 *)(pbVar48 + 4),uVar39,(ulong)uVar18,0);
        if (lVar38 != 0) {
          *(undefined1 *)(lVar38 + 2) = 1;
          *(int *)(lVar38 + 0x44) = iVar17;
          *(byte *)(lVar38 + 5) = *(byte *)(lVar38 + 5) | 4;
          uVar49 = FUN_00142cf8(uVar31,iVar17,uVar53,lVar30,*(undefined8 *)(lVar38 + 0x30));
          *(long *)(lVar38 + 0x38) = lVar30;
          uVar49 = uVar49 & 0xffffffff;
          *(bool *)(lVar38 + 4) = pbVar48[1] != 0xf7;
LAB_00175d24:
          *(byte *)(*(long *)(lVar38 + 0x30) + 3) = (byte)*(undefined2 *)(pbVar48 + 2) & 3;
          uVar18 = (uint)uVar49;
          goto joined_r0x00179508;
        }
        goto LAB_00173edc;
      }
      uVar18 = 0x204;
      goto LAB_00174638;
    case 0x6f:
      lVar30 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 8) * 8);
      lVar38 = FUN_001634e0(param_1,*(undefined4 *)(pbVar48 + 4),(long)*(short *)(lVar30 + 0x48),
                            0xffffffff,0);
      if (lVar38 == 0) goto LAB_00173edc;
      *(undefined1 *)(lVar38 + 2) = 1;
      *(byte *)(lVar38 + 5) = *(byte *)(lVar38 + 5) | 1;
      uVar31 = *(undefined8 *)(lVar30 + 0x38);
      *(undefined8 *)(lVar38 + 0x38) = uVar31;
      *(undefined1 *)(lVar38 + 4) = *(undefined1 *)(lVar30 + 4);
      uVar49 = FUN_00142cf8(*(undefined8 *)(lVar30 + 8),1,4,uVar31,*(undefined8 *)(lVar38 + 0x30));
      uVar49 = uVar49 & 0xffffffff;
      break;
    case 0x70:
    case 0x71:
      lVar38 = FUN_001634e0(param_1,*(undefined4 *)(pbVar48 + 4),*(undefined4 *)(pbVar48 + 8),
                            0xffffffff,0);
      if (lVar38 == 0) goto LAB_00173edc;
      *(undefined1 *)(lVar38 + 2) = 1;
      *(byte *)(lVar38 + 5) = *(byte *)(lVar38 + 5) | 1;
      uVar18 = FUN_00161eb0(*puVar50,0,puVar50,lVar38 + 8,*(ushort *)(pbVar48 + 2) | 5,0x41e);
      if ((uVar18 != 0) || (uVar18 = FUN_0015a940(*(undefined8 *)(lVar38 + 8),1,0), uVar18 != 0))
      goto LAB_00174638;
      lVar30 = *(long *)(pbVar48 + 0x10);
      *(long *)(lVar38 + 0x38) = lVar30;
      if (lVar30 == 0) {
        uVar26 = FUN_00142cf8(*(undefined8 *)(lVar38 + 8),1,4,0,*(undefined8 *)(lVar38 + 0x30));
        *(undefined1 *)(lVar38 + 4) = 1;
      }
      else {
        uVar26 = FUN_0015ea2c(*(undefined8 *)(lVar38 + 8),&local_68,*(ushort *)(pbVar48 + 2) | 2);
        if ((int)uVar26 == 0) {
          uVar26 = FUN_00142cf8(*(undefined8 *)(lVar38 + 8),(ulong)local_68 & 0xffffffff,4,lVar30,
                                *(undefined8 *)(lVar38 + 0x30));
        }
        *(undefined1 *)(lVar38 + 4) = 0;
      }
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      *(byte *)(lVar38 + 5) =
           *(byte *)(lVar38 + 5) & 0xf8 |
           *(byte *)(lVar38 + 5) & 3 | (*(short *)(pbVar48 + 2) != 8) << 2;
      break;
    case 0x72:
      lVar38 = FUN_001634e0(param_1,*(undefined4 *)(pbVar48 + 4),*(undefined4 *)(pbVar48 + 8),
                            0xffffffff,1);
      if (lVar38 == 0) goto LAB_00173edc;
      lVar30 = *(long *)(pbVar48 + 0x10);
      iVar17 = *(int *)(pbVar48 + 0xc);
      *(long *)(lVar38 + 0x38) = lVar30;
      if ((char)puVar50[0xc] == '\x02') {
        uVar39 = 0;
      }
      else {
        uVar39 = 0;
        if (DAT_001cb6bc != 0) {
          uVar39 = (uint)puVar50[0x15];
        }
      }
      uVar18 = (uint)*(ushort *)(lVar30 + 6) * 8 + 0x20;
      iVar15 = uVar39 * 0x68 + 200;
      piVar57 = (int *)FUN_0012584c(puVar50,(long)(int)(uVar18 + iVar15));
      *(int **)(lVar38 + 0x30) = piVar57;
      if (piVar57 != (int *)0x0) {
        __src = *(void **)(lVar38 + 0x38);
        pvVar55 = (void *)((long)piVar57 + (long)iVar15);
        *(void **)(piVar57 + 10) = pvVar55;
        memcpy(pvVar55,__src,(ulong)uVar18);
        *(undefined8 *)((long)pvVar55 + 0x10) = 0;
        if (iVar17 != 0 && uVar39 == 0) {
          *(short *)((long)pvVar55 + 6) = (short)iVar17;
        }
        uVar49 = puVar50[4];
        uVar18 = (uVar39 & 0xff) + 1;
        uVar14 = uVar18 & 0xff;
        iVar17 = *(int *)(*(long *)(*(long *)(uVar49 + 8) + 8) + 0x30);
        *(bool *)((long)piVar57 + 0x59) = 1 < uVar14;
        piVar40 = piVar57 + 0x1c;
        *(char *)((long)piVar57 + 0x5b) = (char)uVar18;
        piVar57[3] = iVar17;
        piVar35 = piVar40 + (ulong)uVar14 * 0x1a;
        *(ulong **)(piVar57 + 8) = puVar50;
        *(char *)((long)piVar57 + 0x5a) = (char)uVar39 + -1;
        for (; piVar35 != piVar40; piVar40 = piVar40 + 0x1a) {
          *(int **)piVar40 = piVar57;
        }
        if ((char)puVar50[0xc] == '\x02') {
LAB_00175fd0:
          uVar49 = 0;
        }
        else {
          uVar39 = *(uint *)(*(long *)(uVar49 + 0x18) + 0x74);
          iVar15 = iVar17 * DAT_001cb818;
          lVar38 = (long)(int)uVar39 * (long)iVar17;
          if ((uVar39 & 0x80000000) != 0) {
            lVar38 = (long)(int)uVar39 * -0x400;
          }
          *piVar57 = iVar15;
          if (0x20000000 < lVar38) {
            lVar38 = 0x20000000;
          }
          if (iVar15 <= (int)lVar38) {
            iVar15 = (int)lVar38;
          }
          piVar57[1] = iVar15;
          if (DAT_001cb6cc != 0) goto LAB_00175fd0;
          piVar57[0x15] = iVar17;
          lVar38 = FUN_00124b0c((long)iVar17);
          *(long *)(piVar57 + 0x10) = lVar38;
          if (lVar38 != 0) goto LAB_00175fd0;
          uVar49 = 7;
        }
        uVar18 = (uint)uVar49;
        if ((*(ushort *)((long)pvVar55 + 8) < 0xd) &&
           ((*(ulong *)((long)pvVar55 + 0x20) == 0 ||
            (*(ulong *)((long)pvVar55 + 0x20) == puVar50[2])))) {
          *(undefined1 *)(piVar57 + 0x17) = 3;
        }
        goto joined_r0x00179508;
      }
      uVar18 = 7;
      goto LAB_00174638;
    case 0x73:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      uVar26 = *(ulong *)(lVar38 + 0x10);
      *(ulong *)(lVar38 + 0x10) = uVar26 + 1;
LAB_00176098:
      if (uVar26 == 0) goto LAB_001739d8;
      break;
    case 0x74:
      lVar38 = FUN_001634e0(param_1,*(undefined4 *)(pbVar48 + 4),*(undefined4 *)(pbVar48 + 0xc),
                            0xffffffff,3);
      if (lVar38 == 0) goto LAB_00173edc;
      *(undefined1 *)(lVar38 + 2) = 1;
      uVar12 = *(undefined4 *)(pbVar48 + 8);
      *(undefined1 *)(lVar38 + 4) = 1;
      *(undefined4 *)(lVar38 + 0x24) = uVar12;
      *(undefined **)(lVar38 + 0x30) = &DAT_001ce288;
      break;
    case 0x75:
      FUN_00163330(param_1,*(undefined8 *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8));
      *(undefined8 *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) = 0;
      break;
    case 0x77:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      bVar8 = *(byte *)(lVar38 + 5);
      *(byte *)(lVar38 + 5) = bVar8 & 0xf0 | bVar8 & 7 | (byte)((*(uint *)(pbVar48 + 8) & 1) << 3);
      break;
    case 0x78:
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar30 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      lVar38 = *(long *)(lVar30 + 0x10);
      *(long *)(lVar30 + 0x10) = lVar38 + 1;
      *plVar29 = lVar38;
      break;
    case 0x79:
      local_c8 = (undefined8 *)((ulong)local_c8 & 0xffffffff00000000);
      local_68 = (ulong *)0x0;
      puVar52 = (undefined8 *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if ((*(byte *)(lVar38 + 5) >> 1 & 1) == 0) {
        uVar18 = FUN_00142c7c(*(undefined8 *)(lVar38 + 0x30),&local_c8);
        if (uVar18 != 0) goto LAB_00174638;
        uVar49 = (ulong)local_c8 & 0xffffffff;
        if ((uint)local_c8 == 0) {
          lVar30 = *(long *)(lVar38 + 0x30);
          FUN_00114920(lVar30);
          lVar30 = *(long *)(lVar30 + 0x30);
          if (lVar30 == 0x7fffffffffffffff) {
            *(byte *)(lVar38 + 5) = *(byte *)(lVar38 + 5) | 2;
            local_68 = (ulong *)0x7fffffffffffffff;
          }
          else {
            local_68 = (ulong *)(lVar30 + 1);
          }
        }
        else {
          uVar49 = 0;
          local_68 = (ulong *)0x1;
        }
      }
      if (*(int *)(pbVar48 + 0xc) != 0) {
        lVar30 = param_1[0x1f];
        puVar56 = puVar65;
        if (param_1[0x1f] != 0) {
          for (; *(long *)(lVar30 + 8) != 0; lVar30 = *(long *)(lVar30 + 8)) {
          }
          puVar56 = *(undefined8 **)(lVar30 + 0x20);
        }
        FUN_0011dc44(puVar56 + (long)*(int *)(pbVar48 + 0xc) * 7);
        lVar30 = *extraout_x18_03;
        if ((lVar30 == 0x7fffffffffffffff) || ((*(byte *)(lVar38 + 5) >> 1 & 1) != 0)) {
LAB_001765b0:
          uVar18 = 0xd;
          goto LAB_00174638;
        }
        if ((long)local_68 <= lVar30) {
          local_68 = (ulong *)(lVar30 + 1);
        }
        *extraout_x18_03 = (long)local_68;
      }
      if ((*(byte *)(lVar38 + 5) >> 1 & 1) != 0) {
        iVar17 = 100;
        while( true ) {
          sqlite3_randomness(8,&local_68);
          local_68 = (ulong *)(((ulong)local_68 & 0x3fffffffffffffff) + 1);
          uVar26 = FUN_0015ef98(*(undefined8 *)(lVar38 + 0x30),0,local_68,0,&local_c8);
          uVar49 = uVar26 & 0xffffffff;
          uVar18 = (uint)uVar26;
          if (uVar18 != 0) goto LAB_00174638;
          if ((uint)local_c8 != 0) break;
          iVar17 = iVar17 + -1;
          if (iVar17 == 0) goto LAB_001765b0;
        }
      }
      *(undefined1 *)(lVar38 + 3) = 0;
      *(undefined4 *)(lVar38 + 0x20) = 0;
      *puVar52 = local_68;
      break;
    case 0x7a:
    case 0x7b:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if (bVar8 == 0x7a) {
        local_60 = (double *)puVar65[(long)*(int *)(pbVar48 + 0xc) * 7];
      }
      else {
        local_60 = (double *)(long)*(int *)(pbVar48 + 0xc);
      }
      if ((pbVar48[1] == 0xfa) && (puVar50[0x24] != 0)) {
        puVar56 = *(undefined8 **)(pbVar48 + 0x10);
        uVar31 = *(undefined8 *)(puVar50[4] + (long)*(char *)(lVar38 + 1) * 0x20);
      }
      else {
        puVar56 = (undefined8 *)0x0;
        uVar31 = 0;
      }
      uVar9 = *(ushort *)(pbVar48 + 2);
      if ((uVar9 & 1) != 0) {
        *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
      }
      if ((uVar9 >> 5 & 1) != 0) {
        puVar50[7] = (ulong)local_60;
      }
      local_58 = (undefined8 *)puVar52[2];
      local_48 = CONCAT44(*(undefined4 *)((long)puVar52 + 0xc),(undefined4)local_48);
      if ((uVar9 >> 4 & 1) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(lVar38 + 0x24);
      }
      if ((*(ushort *)(puVar52 + 1) >> 0xe & 1) == 0) {
        local_40._0_4_ = 0;
      }
      else {
        local_40._0_4_ = *(undefined4 *)puVar52;
      }
      local_68 = (ulong *)0x0;
      uVar26 = FUN_0015fc5c(*(undefined8 *)(lVar38 + 0x30),&local_68,uVar9 & 10,uVar12);
      *(undefined1 *)(lVar38 + 3) = 0;
      *(undefined4 *)(lVar38 + 0x20) = 0;
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      if (puVar56 != (undefined8 *)0x0) {
        uVar12 = 0x12;
        if ((*(ushort *)(pbVar48 + 2) & 4) != 0) {
          uVar12 = 0x17;
        }
        (*(code *)puVar50[0x24])(puVar50[0x23],uVar12,uVar31,*puVar56,local_60);
      }
      break;
    case 0x7c:
      uVar39 = *(uint *)(pbVar48 + 8);
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if ((pbVar48[1] == 0xfa) && (puVar50[0x24] != 0)) {
        puVar52 = *(undefined8 **)(pbVar48 + 0x10);
        uVar31 = *(undefined8 *)(puVar50[4] + (long)*(char *)(lVar38 + 1) * 0x20);
        if (((*(ushort *)(pbVar48 + 2) >> 1 & 1) != 0) && (*(char *)(lVar38 + 4) != '\0')) {
          lVar30 = *(long *)(lVar38 + 0x30);
          FUN_00114920(lVar30);
          *(undefined8 *)(lVar38 + 0x50) = *(undefined8 *)(lVar30 + 0x30);
        }
      }
      else {
        puVar52 = (undefined8 *)0x0;
        uVar31 = 0;
      }
      uVar26 = FUN_0015f6c4(*(undefined8 *)(lVar38 + 0x30),pbVar48[2]);
      *(undefined8 *)(lVar38 + 0x20) = 0;
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      if ((uVar39 & 1) != 0) {
        pcVar59 = (code *)puVar50[0x24];
        *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
        if ((pcVar59 != (code *)0x0) && ((*(uint *)(puVar52 + 8) >> 5 & 1) == 0)) {
          (*pcVar59)(puVar50[0x23],9,uVar31,*puVar52,*(undefined8 *)(lVar38 + 0x50));
        }
      }
      break;
    case 0x7d:
      iVar17 = *(int *)((long)param_1 + 0x3c);
      *(int *)((long)puVar50 + 0x74) = iVar17;
      *(int *)(puVar50 + 0xf) = (int)puVar50[0xf] + iVar17;
      *(undefined4 *)((long)param_1 + 0x3c) = 0;
      break;
    case 0x7e:
      iVar17 = *(int *)(pbVar48 + 0xc);
      iVar15 = *(int *)(pbVar48 + 0x10);
      lVar30 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      lVar38 = *(long *)(lVar30 + 0x30);
      uVar31 = *(undefined8 *)(lVar30 + 0x38);
      lVar30 = *(long *)(lVar38 + 0x30);
      if (lVar30 == 0) {
        lVar30 = FUN_001257b0(uVar31);
        *(long *)(lVar38 + 0x30) = lVar30;
        if (lVar30 == 0) {
          uVar18 = 7;
          goto LAB_00174638;
        }
        *(short *)(lVar30 + 0x10) = (short)iVar15;
      }
      if (*(char *)(lVar38 + 0x58) == '\0') {
        puVar22 = *(undefined4 **)(lVar38 + 0x38) + 4;
        uVar12 = **(undefined4 **)(lVar38 + 0x38);
      }
      else {
        if (*(char *)(lVar38 + 0x59) == '\0') {
          lVar38 = *(long *)(*(long *)(lVar38 + 0x18) + 0x18) +
                   (long)*(int *)(*(long *)(*(long *)(lVar38 + 0x18) + 0x10) + 4) * 0x50;
        }
        else {
          lVar38 = *(long *)(lVar38 + 0x10);
        }
        uVar12 = *(undefined4 *)(lVar38 + 0x14);
        puVar22 = *(undefined4 **)(lVar38 + 0x28);
      }
      FUN_0011cef8(uVar31,uVar12,puVar22,lVar30);
      lVar38 = 0;
      do {
        if (iVar15 <= (int)lVar38) {
          uVar49 = FUN_00143c88(*(undefined4 *)((long)puVar65 + (long)iVar17 * 0x38 + 0xc),
                                puVar65[(long)iVar17 * 7 + 2],lVar30);
          uVar49 = uVar49 & 0xffffffff;
          goto LAB_001768d0;
        }
        lVar25 = lVar38 * 0x38;
        lVar38 = lVar38 + 1;
      } while ((*(ushort *)(*(long *)(lVar30 + 8) + lVar25 + 8) & 1) == 0);
      goto LAB_00176910;
    case 0x7f:
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      lVar38 = *(long *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 0x30);
      if (*(char *)(lVar38 + 0x58) == '\0') {
        piVar57 = *(int **)(lVar38 + 0x38) + 4;
        iVar17 = **(int **)(lVar38 + 0x38);
      }
      else {
        if (*(char *)(lVar38 + 0x59) == '\0') {
          lVar38 = *(long *)(*(long *)(lVar38 + 0x18) + 0x18) +
                   (long)*(int *)(*(long *)(*(long *)(lVar38 + 0x18) + 0x10) + 4) * 0x50;
        }
        else {
          lVar38 = *(long *)(lVar38 + 0x10);
        }
        iVar17 = *(int *)(lVar38 + 0x14);
        piVar57 = *(int **)(lVar38 + 0x28);
      }
      uVar26 = FUN_001374c0(puVar52,iVar17);
      uVar49 = uVar26 & 0xffffffff;
      if ((int)uVar26 != 0) {
        uVar18 = 7;
        goto LAB_00174638;
      }
      *(int *)((long)puVar52 + 0xc) = iVar17;
      *(ushort *)(puVar52 + 1) = *(ushort *)(puVar52 + 1) & 0x3e00 | 0x10;
      memcpy((void *)puVar52[2],piVar57,(long)iVar17);
      *(undefined4 *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 0xc) * 8) + 0x20) = 0;
      break;
    case 0x80:
      lVar38 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar30 = *(long *)(*(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8) + 0x30);
      FUN_00114920(lVar30);
      if (*(uint *)((long)puVar50 + 0x7c) < *(uint *)(lVar30 + 0x40)) goto LAB_0017418c;
      uVar18 = FUN_00160498(lVar30,0,*(uint *)(lVar30 + 0x40),lVar38);
      if (uVar18 != 0) goto LAB_00174638;
      if (*(int *)(pbVar48 + 0xc) == 0) {
        uVar49 = 0;
        if ((*(ushort *)(lVar38 + 8) >> 0xc & 1) != 0) {
          uVar26 = FUN_00137d20(lVar38);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 != 0) goto LAB_00173edc;
        }
      }
      else {
        uVar49 = 0;
      }
      break;
    case 0x81:
      puVar52 = (undefined8 *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      pcVar36 = *(char **)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if (pcVar36[2] == '\0') {
        if (pcVar36[3] == '\0') {
          pcVar21 = *(char **)(pcVar36 + 0x30);
          if (*pcVar36 == '\x02') {
            plVar29 = *(long **)pcVar21;
            uVar26 = (**(code **)(*plVar29 + 0x60))(pcVar21,&local_68);
            uVar49 = uVar26 & 0xffffffff;
            FUN_001272b4(param_1,plVar29 + 2);
            uVar18 = (uint)uVar26;
            if (uVar18 != 0) goto LAB_00174638;
          }
          else {
            if ((*pcVar21 != '\0') && (uVar18 = FUN_0015fba4(pcVar36), uVar18 != 0))
            goto LAB_00174638;
            if (pcVar36[2] != '\0') {
              uVar49 = 0;
              *(undefined2 *)(puVar52 + 1) = 1;
              break;
            }
            lVar38 = *(long *)(pcVar36 + 0x30);
            FUN_00114920(lVar38);
            local_68 = *(ulong **)(lVar38 + 0x30);
            uVar49 = 0;
          }
        }
        else {
          local_68 = *(ulong **)(pcVar36 + 0x50);
        }
        *puVar52 = local_68;
      }
      else {
        *(undefined2 *)(puVar52 + 1) = 1;
      }
      break;
    case 0x82:
      pcVar36 = *(char **)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      pcVar36[2] = '\x01';
      pcVar36[0x20] = '\0';
      pcVar36[0x21] = '\0';
      pcVar36[0x22] = '\0';
      pcVar36[0x23] = '\0';
      if (*pcVar36 == '\0') {
        puVar51 = *(undefined1 **)(pcVar36 + 0x30);
        sqlite3_free(*(undefined8 *)(puVar51 + 0x18));
        *puVar51 = 1;
        *(undefined8 *)(puVar51 + 0x18) = 0;
      }
      break;
    case 0x84:
    case 0x85:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 8) * 7;
      if ((*(ushort *)(pbVar48 + 2) & 1) != 0) {
        *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
      }
      if (((*(ushort *)(puVar52 + 1) >> 0xe & 1) != 0) &&
         (uVar18 = FUN_00137c3c(puVar52), uVar18 != 0)) goto LAB_00174638;
      puVar28 = (ulong *)puVar52[2];
      piVar57 = *(int **)(lVar38 + 0x30);
      if (*pbVar48 == 0x84) {
        if ((char)*(byte *)((long)puVar28 + 1) < '\0') {
          FUN_0011ce80((long)puVar28 + 1,&local_68);
        }
        else {
          local_68 = (ulong *)CONCAT44(local_68._4_4_,(uint)*(byte *)((long)puVar28 + 1));
        }
        if ((int)local_68 - 1U < 9 && (int)local_68 != 7) {
          bVar8 = *(byte *)(piVar57 + 0x17) & 1;
LAB_00177314:
          *(byte *)(piVar57 + 0x17) = bVar8;
        }
        else {
          if ((10 < (int)local_68) && (((ulong)local_68 & 1) != 0)) {
            bVar8 = *(byte *)(piVar57 + 0x17) & 2;
            goto LAB_00177314;
          }
          *(undefined1 *)(piVar57 + 0x17) = 0;
        }
        iVar11 = *(int *)((long)puVar52 + 0xc);
        iVar15 = 1;
        iVar17 = iVar11 + 0x10;
        uVar49 = (ulong)iVar11;
        while (uVar49 = uVar49 >> 7, uVar49 != 0) {
          iVar15 = iVar15 + 1;
        }
        iVar13 = piVar57[1];
        iVar15 = iVar11 + iVar15;
        if (iVar13 == 0) {
LAB_00177358:
          uVar49 = 0;
        }
        else if (*(long *)(piVar57 + 0x10) == 0) {
          if (piVar57[0x12] <= iVar13) {
            if (piVar57[0x12] <= *piVar57) goto LAB_00177358;
            uVar49 = (ulong)(uint)DAT_001cde50;
            if ((uint)DAT_001cde50 == 0) goto LAB_001773e4;
          }
LAB_001773d0:
          uVar49 = FUN_0012c69c(piVar57);
          uVar49 = uVar49 & 0xffffffff;
          piVar57[0x12] = 0;
          piVar57[0x14] = 0;
        }
        else {
          uVar39 = piVar57[0x14];
          uVar49 = (ulong)uVar39;
          if (uVar39 != 0) {
            if (iVar13 < (int)(iVar17 + uVar39)) goto LAB_001773d0;
            goto LAB_00177358;
          }
        }
LAB_001773e4:
        piVar57[0x12] = piVar57[0x12] + iVar15;
        if (piVar57[2] < iVar15) {
          piVar57[2] = iVar15;
        }
        lVar38 = *(long *)(piVar57 + 0x10);
        if (lVar38 == 0) {
          puVar22 = (undefined4 *)FUN_00124b0c((long)iVar17);
          if (puVar22 == (undefined4 *)0x0) {
LAB_00177450:
            uVar18 = 7;
            goto LAB_00174638;
          }
          *(undefined8 *)(puVar22 + 2) = *(undefined8 *)(piVar57 + 0xe);
        }
        else {
          iVar17 = iVar17 + piVar57[0x14];
          iVar15 = piVar57[0x15];
          if (iVar15 < iVar17) {
            uVar31 = *(undefined8 *)(piVar57 + 0xe);
            do {
              iVar15 = iVar15 * 2;
            } while (iVar15 < iVar17);
            iVar13 = piVar57[1];
            if (iVar15 < piVar57[1]) {
              iVar13 = iVar15;
            }
            if (iVar13 < iVar17) {
              iVar13 = iVar17;
            }
            lVar30 = FUN_00124c30(lVar38,(long)iVar13);
            if (lVar30 == 0) goto LAB_00177450;
            *(long *)(piVar57 + 0xe) = lVar30 + ((int)uVar31 - (int)lVar38);
            *(long *)(piVar57 + 0x10) = lVar30;
            piVar57[0x15] = iVar13;
          }
          iVar17 = piVar57[0x14];
          piVar57[0x14] = (iVar11 + 0x17U & 0xfffffff8) + iVar17;
          puVar22 = (undefined4 *)(*(long *)(piVar57 + 0x10) + (long)iVar17);
          if (*(long *)(piVar57 + 0xe) != 0) {
            puVar22[2] = (int)*(long *)(piVar57 + 0xe) - (int)*(long *)(piVar57 + 0x10);
          }
        }
        memcpy(puVar22 + 4,(void *)puVar52[2],(long)*(int *)((long)puVar52 + 0xc));
        *puVar22 = *(undefined4 *)((long)puVar52 + 0xc);
        *(undefined4 **)(piVar57 + 0xe) = puVar22;
      }
      else {
        local_60 = (double *)(long)*(int *)((long)puVar52 + 0xc);
        local_50 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
        local_48 = CONCAT62(local_48._2_6_,(short)*(undefined4 *)(pbVar48 + 0x10));
        if ((*(ushort *)(pbVar48 + 2) >> 4 & 1) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined4 *)(lVar38 + 0x24);
        }
        local_68 = puVar28;
        uVar49 = FUN_0015fc5c(piVar57,&local_68,*(ushort *)(pbVar48 + 2) & 10,uVar12);
        *(undefined4 *)(lVar38 + 0x20) = 0;
        uVar49 = uVar49 & 0xffffffff;
      }
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0x86:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      uVar31 = *(undefined8 *)(lVar38 + 0x30);
      local_68 = *(ulong **)(lVar38 + 0x38);
      local_58 = (undefined8 *)
                 (CONCAT62(local_58._2_6_,(short)*(undefined4 *)(pbVar48 + 0xc)) &
                 0xffffffffff00ffff);
      local_60 = (double *)(puVar65 + (long)*(int *)(pbVar48 + 8) * 7);
      uVar26 = FUN_0015ef98(uVar31,&local_68,0,0,&local_c8);
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if ((uVar18 != 0) || (((uint)local_c8 == 0 && (uVar18 = FUN_0015f6c4(uVar31,4), uVar18 != 0)))
         ) goto LAB_00174638;
      *(undefined8 *)(lVar38 + 0x20) = 0;
      break;
    case 0x87:
    case 0x88:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      if ((**(char **)(lVar38 + 0x30) != '\0') && (uVar18 = FUN_0015fba4(lVar38), uVar18 != 0))
      goto LAB_00174638;
      if (*(char *)(lVar38 + 2) == '\0') {
        lVar30 = *(long *)(lVar38 + 0x30);
        FUN_00114920(lVar30);
        local_c0 = (undefined8 *)((ulong)local_c0 & 0xffffffffffff0000);
        local_a8 = local_a8 & 0xffffffff00000000;
        local_a0 = puVar50;
        uVar26 = FUN_00160498(lVar30,0,*(undefined4 *)(lVar30 + 0x40),&local_c8);
        uVar49 = uVar26 & 0xffffffff;
        uVar18 = (uint)uVar26;
        if (uVar18 != 0) goto LAB_00174638;
        if ((char)*local_b8 < '\0') {
          FUN_0011ce80(local_b8,&local_d8);
        }
        else {
          local_d8 = CONCAT44(local_d8._4_4_,(uint)*local_b8);
        }
        if (((uint)local_d8 < 3) || (local_c0._4_4_ < (uint)local_d8)) {
LAB_0017770c:
          FUN_00127ac4(&local_c8);
          uVar18 = FUN_00142210(0x13910);
          if (uVar18 != 0) goto LAB_00174638;
          puVar28 = (ulong *)0x0;
        }
        else {
          if ((char)local_b8[(uint)local_d8 - 1] < '\0') {
            FUN_0011ce80(local_b8 + ((uint)local_d8 - 1),&local_d0);
          }
          else {
            local_d0 = CONCAT44(local_d0._4_4_,(uint)local_b8[(uint)local_d8 - 1]);
          }
          if (8 < (uint)local_d0 - 1 || (uint)local_d0 == 7) goto LAB_0017770c;
          if (local_c0._4_4_ < (byte)(&DAT_001aa520)[local_d0 & 0xffffffff] + (uint)local_d8)
          goto LAB_0017770c;
          FUN_00114cf4(local_b8 + (local_c0._4_4_ - (byte)(&DAT_001aa520)[local_d0 & 0xffffffff]),
                       local_d0 & 0xffffffff,&local_68);
          puVar28 = local_68;
          FUN_00127ac4(&local_c8);
        }
        if (*pbVar48 == 0x87) {
          lVar30 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 0xc) * 8);
          *(undefined2 *)(lVar30 + 2) = 0x100;
          *(undefined8 *)(lVar30 + 0x18) = *(undefined8 *)(pbVar48 + 0x10);
          *(long *)(lVar30 + 0x28) = lVar38;
          *(ulong **)(lVar30 + 0x50) = puVar28;
        }
        else {
          puVar52 = (undefined8 *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
          *puVar52 = puVar28;
        }
      }
      else {
        uVar49 = 0;
        FUN_001275c4(puVar65 + (long)*(int *)(pbVar48 + 8) * 7);
      }
      break;
    case 0x89:
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      iVar17 = *(int *)((long)puVar50 + 0xbc);
      *(undefined2 *)(plVar29 + 1) = 1;
      if (iVar17 <= (int)puVar50[0x19] + 1) {
        uVar39 = *(uint *)(pbVar48 + 0xc);
        iVar17 = *(int *)(pbVar48 + 4);
        uVar26 = -(ulong)(uVar39 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar39 << 5;
        lVar30 = *(long *)(puVar50[4] + uVar26 + 8);
        FUN_001299f4(lVar30);
        lVar38 = *(long *)(lVar30 + 8);
        local_c8 = (undefined8 *)0x0;
        uVar18 = FUN_001148b8(lVar38,iVar17,&local_c8,0);
        local_d8 = CONCAT44(local_d8._4_4_,uVar18);
        if (uVar18 == 0) {
          iVar15 = FUN_0015e978(lVar30,iVar17,0);
          local_d8 = CONCAT44(local_d8._4_4_,iVar15);
          if (iVar15 == 0) {
            uVar49 = 0;
            if (*(char *)(lVar38 + 0x21) != '\0') {
              FUN_00129d40(lVar30,4,&local_d0);
              if (iVar17 == (uint)local_d0) {
                FUN_0015c74c(local_c8,&local_d8);
                FUN_00114910(local_c8);
                uVar18 = (uint)local_d8;
                uVar14 = 0;
                if ((uint)local_d8 == 0) {
LAB_00177a10:
                  uVar49 = (ulong)uVar14;
                  local_d0 = CONCAT44(local_d0._4_4_,(uint)local_d0 + -1);
                  uVar18 = 0;
                  if (*(uint *)(lVar38 + 0x30) != 0) {
                    uVar18 = DAT_001cb868 / *(uint *)(lVar38 + 0x30);
                  }
                  uVar27 = (ulong)(uVar18 + 1);
                  do {
                    uVar44 = local_d0 & 0xffffffff;
                    iVar17 = (uint)local_d0;
                    if ((uint)local_d0 != (int)uVar27) {
                      iVar15 = FUN_0011da88(lVar38,local_d0 & 0xffffffff);
                      iVar17 = (int)uVar44;
                      if (iVar17 != iVar15) goto code_r0x00177a50;
                    }
                    local_d0 = CONCAT44(local_d0._4_4_,iVar17 + -1);
                  } while( true );
                }
              }
              else {
                FUN_00114910(local_c8);
                uVar18 = FUN_001148b8(lVar38,local_d0 & 0xffffffff,&local_68,0);
                local_d8 = CONCAT44(local_d8._4_4_,uVar18);
                if (uVar18 == 0) {
                  uVar12 = FUN_0015bab0(lVar38,local_68,1,0,iVar17,0);
                  local_d8 = CONCAT44(local_d8._4_4_,uVar12);
                  FUN_00114910(local_68);
                  uVar18 = (uint)local_d8;
                  if ((uint)local_d8 == 0) {
                    local_68 = (ulong *)0x0;
                    uVar12 = FUN_001148b8(lVar38,local_d0 & 0xffffffff,&local_68,0);
                    local_d8 = CONCAT44(local_d8._4_4_,uVar12);
                    FUN_0015c74c(local_68);
                    FUN_00114910(local_68);
                    uVar18 = (uint)local_d8;
                    if ((uint)local_d8 == 0) {
                      uVar14 = (uint)local_d0;
                      goto LAB_00177a10;
                    }
                  }
                }
              }
              goto LAB_00177920;
            }
            FUN_0015c74c(local_c8,&local_d8);
            FUN_00114910(local_c8);
          }
          else {
            uVar49 = 0;
            FUN_00114910(local_c8);
          }
          goto LAB_001778d8;
        }
        uVar49 = 0;
        goto LAB_00177920;
      }
      uVar18 = 6;
      *(undefined1 *)((long)param_1 + 0xbe) = 2;
      goto LAB_00174638;
    case 0x8a:
      local_68 = (ulong *)((ulong)local_68._4_4_ << 0x20);
      puVar52 = &local_68;
      if (*(int *)(pbVar48 + 0xc) == 0) {
        puVar52 = (undefined8 *)0x0;
      }
      uVar26 = FUN_0015e978(*(undefined8 *)(puVar50[4] + (long)*(int *)(pbVar48 + 8) * 0x20 + 8),
                            *(undefined4 *)(pbVar48 + 4),puVar52);
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      iVar17 = *(int *)(pbVar48 + 0xc);
      if (iVar17 != 0) {
        *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + (int)local_68;
        if (0 < iVar17) {
          puVar65[(long)iVar17 * 7] = puVar65[(long)iVar17 * 7] + (long)(int)local_68;
        }
      }
      goto joined_r0x00179508;
    case 0x8b:
      pcVar36 = *(char **)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      lVar38 = *(long *)(pcVar36 + 0x30);
      if (*pcVar36 != '\x01') {
        uVar49 = FUN_0015e978(*(undefined8 *)(lVar38 + 8),*(undefined4 *)(lVar38 + 0x50),0);
        uVar18 = (uint)uVar49;
        goto joined_r0x00177bfc;
      }
      FUN_0012bb38(puVar50,lVar38);
      break;
    case 0x8c:
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      local_68 = (ulong *)((ulong)local_68 & 0xffffffff00000000);
      uVar26 = FUN_0015ea2c(*(undefined8 *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8),
                            &local_68,*(undefined4 *)(pbVar48 + 0xc));
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      *plVar29 = (long)(int)local_68;
      break;
    case 0x8d:
      puVar52 = (undefined8 *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *(undefined2 *)(puVar52 + 1) = 8;
      *puVar52 = **(undefined8 **)(pbVar48 + 0x10);
      break;
    case 0x8e:
      *(char *)((long)puVar50 + 0x6a) = *(char *)((long)puVar50 + 0x6a) + '\x01';
      uVar49 = sqlite3_exec(puVar50,*(undefined8 *)(pbVar48 + 0x10),0,0,0);
      *(char *)((long)puVar50 + 0x6a) = *(char *)((long)puVar50 + 0x6a) + -1;
      uVar18 = (uint)uVar49;
joined_r0x00177bfc:
      uVar49 = uVar49 & 0xffffffff;
      goto joined_r0x00179508;
    case 0x8f:
      uVar39 = *(uint *)(pbVar48 + 4);
      uVar49 = -(ulong)(uVar39 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar39 << 5;
      if (*(long *)(pbVar48 + 0x10) == 0) {
        FUN_0012dc18(*(undefined8 *)(puVar50[4] + uVar49 + 0x18));
        *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) & 0xfffffff7;
        uVar26 = FUN_0017ad20(puVar50,(ulong)uVar39,param_1 + 0x12,1);
        *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
        *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xfc;
LAB_00177c64:
        uVar49 = uVar26 & 0xffffffff;
        uVar18 = (uint)uVar26;
        if (uVar18 == 0) break;
      }
      else {
        local_58 = (undefined8 *)CONCAT44(local_58._4_4_,uVar39);
        local_50 = (undefined8 *)((ulong)local_50 & 0xffffffff00000000);
        local_68 = puVar50;
        local_60 = (double *)(param_1 + 0x12);
        lVar38 = FUN_00149c7c(puVar50,
                              "SELECT name, rootpage, sql FROM \'%q\'.%s WHERE %s ORDER BY rowid",
                              *(undefined8 *)(puVar50[4] + uVar49),"sqlite_master");
        if (lVar38 != 0) {
          *(undefined1 *)((long)puVar50 + 0xb5) = 1;
          local_58 = (undefined8 *)((ulong)local_58 & 0xffffffff);
          uVar26 = sqlite3_exec(puVar50,lVar38,FUN_001880e4,&local_68,0);
          if ((int)uVar26 == 0) {
            uVar26 = (ulong)local_58 >> 0x20;
          }
          FUN_001269a0(puVar50,lVar38);
          *(undefined1 *)((long)puVar50 + 0xb5) = 0;
          goto LAB_00177c64;
        }
        uVar18 = 7;
      }
      FUN_0012dd74(puVar50);
      if (uVar18 == 7) goto LAB_00173edc;
      goto LAB_00174638;
    case 0x90:
      uVar26 = FUN_0017ac04(puVar50,*(undefined4 *)(pbVar48 + 4));
      uVar49 = uVar26 & 0xffffffff;
      uVar18 = (uint)uVar26;
      goto joined_r0x00179508;
    case 0x91:
      uVar31 = FUN_00125eb8(*(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 0x18) + 8,
                            *(undefined8 *)(pbVar48 + 0x10),0);
      FUN_0012d8d8(puVar50,uVar31);
      *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
      break;
    case 0x92:
      lVar38 = FUN_00125eb8(*(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 0x18) + 0x20
                            ,*(undefined8 *)(pbVar48 + 0x10),0);
      if (lVar38 != 0) {
        lVar30 = *(long *)(*(long *)(lVar38 + 0x18) + 0x10);
        if (lVar38 == lVar30) {
          *(undefined8 *)(*(long *)(lVar38 + 0x18) + 0x10) = *(undefined8 *)(lVar38 + 0x28);
        }
        else {
          for (; lVar30 != 0; lVar30 = *(long *)(lVar30 + 0x28)) {
            if (lVar38 == *(long *)(lVar30 + 0x28)) {
              *(undefined8 *)(lVar30 + 0x28) = *(undefined8 *)(lVar38 + 0x28);
              break;
            }
          }
        }
        FUN_0012d38c(puVar50,lVar38);
      }
      *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
      break;
    case 0x93:
      lVar38 = FUN_00125eb8(*(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 0x18) + 0x38
                            ,*(undefined8 *)(pbVar48 + 0x10),0);
      if (lVar38 != 0) {
        if (*(long *)(lVar38 + 0x28) == *(long *)(lVar38 + 0x30)) {
          lVar38 = FUN_001137b4(*(long *)(lVar38 + 0x28) + 8,*(undefined8 *)(lVar38 + 8));
          plVar29 = (long *)(lVar38 + 0x68);
          for (lVar38 = *(long *)(lVar38 + 0x68); extraout_x11_00 != lVar38;
              lVar38 = *(long *)(lVar38 + 0x40)) {
            plVar29 = (long *)(lVar38 + 0x40);
          }
          *plVar29 = *(long *)(lVar38 + 0x40);
          lVar38 = extraout_x11_00;
        }
        FUN_0012dbb0(puVar50,lVar38);
        *(uint *)((long)puVar50 + 0x2c) = *(uint *)((long)puVar50 + 0x2c) | 1;
      }
      break;
    case 0x94:
      iVar15 = *(int *)(pbVar48 + 8);
      iVar11 = *(int *)(pbVar48 + 0xc);
      lVar30 = *(long *)(pbVar48 + 0x10);
      puVar56 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      iVar17 = (int)puVar65[(long)iVar11 * 7] + 1;
      lVar38 = *(long *)(puVar50[4] + (ulong)*(ushort *)(pbVar48 + 2) * 0x20 + 8);
      puVar52 = *(undefined8 **)(lVar38 + 8);
      uVar12 = *(undefined4 *)(puVar52[1] + 0x30);
      FUN_001299f4(lVar38);
      local_c0 = (undefined8 *)*puVar52;
      local_b0 = *(uint *)((long)puVar52 + 0x3c);
      local_b8 = (byte *)0x0;
      local_a8 = 0;
      local_a0 = (ulong *)0x0;
      local_98 = 0;
      uStack_90 = 0;
      local_80 = 0x3b9aca0000000064;
      local_78 = 0;
      local_74 = 0x100;
      local_70 = 0;
      local_c8 = puVar52;
      local_ac = iVar17;
      local_88 = &local_68;
      if (local_b0 != 0) {
        local_b8 = (byte *)FUN_001260a0((local_b0 >> 3) + 1);
        if ((local_b8 == (byte *)0x0) ||
           (local_70 = FUN_00129594(*(undefined4 *)(puVar52 + 6)), local_70 == 0)) {
          local_a8 = CONCAT44(1,(int)local_a8);
        }
        else {
          uVar39 = 0;
          if (*(uint *)(puVar52 + 6) != 0) {
            uVar39 = DAT_001cb868 / *(uint *)(puVar52 + 6);
          }
          uVar39 = uVar39 + 1;
          if (uVar39 <= local_b0) {
            local_b8[uVar39 >> 3] = (byte)(1 << (ulong)(uVar39 & 7)) | local_b8[uVar39 >> 3];
          }
          local_a0 = (ulong *)0x1b3911;
          auVar67 = FUN_0011349c(*(long *)(puVar52[3] + 0x50) + 0x20);
          FUN_0011349c(auVar67._8_8_ + 0x24,auVar67._8_8_,auVar67._0_8_ & 0xffffffff);
          FUN_0014e438(&local_c8,1);
          local_a0 = (ulong *)0x0;
          if (*(char *)((long)puVar52 + 0x21) == '\0') {
            iVar17 = FUN_0011349c(*(long *)(puVar52[3] + 0x50) + 0x40);
            if (iVar17 != 0) {
              FUN_0014e220(&local_c8,"incremental_vacuum enabled with a max rootpage of zero");
            }
          }
          else {
            lVar25 = 0;
            iVar17 = 0;
            while ((int)lVar25 < iVar15) {
              lVar62 = lVar25 * 4;
              lVar25 = lVar25 + 1;
              iVar13 = *(int *)(lVar30 + lVar62 + 4);
              if (iVar17 < iVar13) {
                iVar17 = iVar13;
              }
            }
            iVar13 = FUN_0011349c(*(long *)(puVar52[3] + 0x50) + 0x34);
            if (iVar17 != iVar13) {
              FUN_0014e220(&local_c8,"max rootpage (%d) disagrees with header (%d)");
            }
          }
          lVar25 = 1;
          *(uint *)(puVar52[1] + 0x30) = *(uint *)(puVar52[1] + 0x30) & 0xffdfffff;
          while (((int)lVar25 + -1 < iVar15 && (local_ac != 0))) {
            iVar17 = *(int *)(lVar30 + lVar25 * 4);
            if (iVar17 != 0) {
              if ((*(char *)((long)puVar52 + 0x21) != '\0') && (1 < iVar17)) {
                FUN_0014e394(&local_c8,iVar17,1,0);
              }
              FUN_0014e63c(&local_c8,*(undefined4 *)(lVar30 + lVar25 * 4),&local_d0,
                           0x7fffffffffffffff);
            }
            lVar25 = lVar25 + 1;
          }
          uVar39 = 1;
          *(undefined4 *)(puVar52[1] + 0x30) = uVar12;
          while ((uVar39 <= local_b0 && (local_ac != 0))) {
            uVar18 = 1 << (ulong)(uVar39 & 7);
            if (((local_b8[uVar39 >> 3] & uVar18) == 0) &&
               ((uVar14 = FUN_0011da88(puVar52,uVar39), uVar39 != uVar14 ||
                (*(char *)((long)puVar52 + 0x21) == '\0')))) {
              FUN_0014e220(&local_c8,"Page %d is never used",uVar39);
            }
            if ((((local_b8[uVar39 >> 3] & uVar18) != 0) &&
                (uVar18 = FUN_0011da88(puVar52,uVar39), uVar39 == uVar18)) &&
               (*(char *)((long)puVar52 + 0x21) != '\0')) {
              FUN_0014e220(&local_c8,"Pointer map page %d is referenced",uVar39);
            }
            uVar39 = uVar39 + 1;
          }
        }
      }
      FUN_0011d3bc(local_70);
      sqlite3_free(local_b8);
      if (local_a8._4_4_ != 0) {
        sqlite3_str_reset(&uStack_90);
        local_a8 = CONCAT44(local_a8._4_4_,(int)local_a8 + 1);
      }
      iVar17 = (int)local_a8;
      if ((int)local_a8 == 0) {
        sqlite3_str_reset(&uStack_90);
      }
      FUN_0011d968(lVar38);
      lVar38 = FUN_00125dd4(&uStack_90);
      FUN_001275c4(puVar56);
      if (iVar17 != 0) {
        if (lVar38 == 0) goto LAB_00173edc;
        puVar65[(long)iVar11 * 7] = puVar65[(long)iVar11 * 7] - (long)(iVar17 + -1);
        FUN_00137d98(puVar56,lVar38,0xffffffff,1,sqlite3_free);
      }
      FUN_00139838(puVar56,cVar3);
      break;
    case 0x95:
      iVar17 = *(int *)(pbVar48 + 8);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if (((*(ushort *)(puVar52 + 1) >> 4 & 1) == 0) &&
         (iVar15 = FUN_00127c54(puVar52), iVar15 != 0)) goto LAB_00173edc;
      FUN_001251e0(puVar52[2],puVar65[(long)iVar17 * 7]);
      break;
    case 0x96:
      uVar31 = FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar38 = param_1[0x1f];
      FUN_00127a2c(uVar31,*(long *)(lVar38 + 0x20) +
                          (long)(*(int *)(*(long *)(lVar38 + 0x10) +
                                          (long)*(int *)(lVar38 + 0x54) * 0x18 + 4) +
                                *(int *)(pbVar48 + 4)) * 0x38,0x1000);
      break;
    case 0x97:
      lVar38 = (long)*(int *)(pbVar48 + 8);
      if (((uint)puVar50[6] >> 0x13 & 1) == 0) {
        if (*(int *)(pbVar48 + 4) == 0) {
          param_1[10] = param_1[10] + lVar38;
        }
        else {
          puVar50[0x52] = puVar50[0x52] + lVar38;
        }
      }
      else {
        puVar50[0x53] = puVar50[0x53] + lVar38;
      }
      break;
    case 0x98:
      lVar38 = param_1[0x1f];
      puVar52 = puVar65;
      if (param_1[0x1f] != 0) {
        for (; *(long *)(lVar38 + 8) != 0; lVar38 = *(long *)(lVar38 + 8)) {
        }
        puVar52 = *(undefined8 **)(lVar38 + 0x20);
      }
      FUN_0011dc44(puVar52 + (long)*(int *)(pbVar48 + 4) * 7);
      iVar17 = *(int *)(pbVar48 + 8);
      FUN_0011dc44(puVar65 + (long)iVar17 * 7);
      if (*extraout_x18_04 < (long)puVar65[(long)iVar17 * 7]) {
        *extraout_x18_04 = puVar65[(long)iVar17 * 7];
      }
      break;
    case 0x99:
      iVar17 = *(int *)(pbVar48 + 4);
      iVar15 = *(int *)(pbVar48 + 0xc);
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar38 = puVar65[(long)iVar17 * 7];
      if (0 < lVar38) {
        lVar30 = puVar65[(long)iVar15 * 7];
        if (lVar30 < 0) {
          lVar30 = 0;
        }
        if (lVar38 <= lVar38 + lVar30) {
          *plVar29 = lVar38 + lVar30;
          break;
        }
      }
      *plVar29 = -1;
      break;
    case 0x9a:
    case 0x9b:
      uVar9 = *(ushort *)(pbVar48 + 2);
      plVar29 = (long *)FUN_00125068(puVar50,(ulong)uVar9 * 8 + 0x68);
      if (plVar29 != (long *)0x0) {
        plVar29[2] = 0;
        plVar37 = plVar29 + (ulong)uVar9 + 6;
        *plVar29 = (long)plVar37;
        *(undefined2 *)(plVar37 + 1) = 1;
        *(undefined4 *)(plVar37 + 4) = 0;
        plVar37[5] = (long)puVar50;
        plVar29[1] = *(long *)(pbVar48 + 0x10);
        plVar29[3] = (long)param_1;
        *(int *)(plVar29 + 4) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
        *(undefined4 *)((long)plVar29 + 0x24) = 0;
        *(undefined1 *)(plVar29 + 5) = 0;
        *(char *)((long)plVar29 + 0x29) = (char)uVar9;
        *(long **)(pbVar48 + 0x10) = plVar29;
        pbVar48[0] = 0x9c;
        pbVar48[1] = 0xf0;
        goto switchD_00173994_caseD_9c;
      }
      goto LAB_00173edc;
    case 0x9c:
switchD_00173994_caseD_9c:
      plVar29 = *(long **)(pbVar48 + 0x10);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      bVar8 = *(byte *)((long)plVar29 + 0x29);
      if ((undefined8 *)plVar29[2] != puVar52) {
        plVar29[2] = (long)puVar52;
        for (lVar38 = (long)(int)(bVar8 - 1); (int)lVar38 != -1; lVar38 = lVar38 + -1) {
          plVar29[lVar38 + 6] = (long)(puVar65 + (long)(*(int *)(pbVar48 + 8) + (int)lVar38) * 7);
        }
      }
      iVar17 = *(int *)(pbVar48 + 4);
      *(int *)((long)puVar52 + 0xc) = *(int *)((long)puVar52 + 0xc) + 1;
      if (iVar17 == 0) {
        pcVar59 = *(code **)(plVar29[1] + 0x18);
      }
      else {
        pcVar59 = *(code **)(plVar29[1] + 0x30);
      }
      (*pcVar59)(plVar29,bVar8,plVar29 + 6);
      if (*(int *)((long)plVar29 + 0x24) != 0) {
        if (0 < *(int *)((long)plVar29 + 0x24)) {
          uVar31 = sqlite3_value_text(*plVar29);
          FUN_00149b78(param_1,"%s",uVar31);
          uVar49 = (ulong)*(uint *)((long)plVar29 + 0x24);
        }
        uVar18 = (uint)uVar49;
        if ((char)plVar29[5] != '\0') {
          if (*(int *)(pbVar48 + -0x14) != 0) {
            FUN_001278a0(puVar65 + (long)*(int *)(pbVar48 + -0x14) * 7,1);
          }
          *(undefined1 *)(plVar29 + 5) = 0;
        }
        FUN_00127ac4(*plVar29);
        *(undefined2 *)(*plVar29 + 8) = 1;
        *(undefined4 *)((long)plVar29 + 0x24) = 0;
        goto joined_r0x00179508;
      }
      break;
    case 0x9d:
    case 0x9e:
      iVar17 = *(int *)(pbVar48 + 0xc);
      pdVar58 = *(double **)(pbVar48 + 0x10);
      puVar52 = puVar65 + (long)*(int *)(pbVar48 + 4) * 7;
      if (iVar17 == 0) {
        uVar18 = FUN_001274f8(puVar52,pdVar58);
      }
      else {
        local_68 = (ulong *)0x0;
        local_60 = (double *)0x0;
        local_58 = (undefined8 *)0x0;
        local_50 = (undefined8 *)0x0;
        local_48 = 0;
        local_40 = (ulong *)0x0;
        local_38 = 0;
        FUN_001275c4(puVar65 + (long)iVar17 * 7);
        local_68 = puVar65 + (long)iVar17 * 7;
        local_60 = pdVar58;
        local_58 = puVar52;
        (*(code *)pdVar58[5])(&local_68);
        puVar52 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
        uVar18 = local_48._4_4_;
      }
      if (uVar18 != 0) {
        uVar31 = sqlite3_value_text(puVar52);
        FUN_00149b78(param_1,"%s",uVar31);
        goto LAB_00174638;
      }
      FUN_00139838(puVar52,cVar3);
      uVar26 = FUN_00114b2c(puVar52);
      uVar49 = uVar26 & 0xffffffff;
      if ((int)uVar26 != 0) goto LAB_0017418c;
      break;
    case 0x9f:
      if (*(int *)(pbVar48 + 4) == 0) {
        FUN_00114e10(puVar50);
      }
      else {
        *(byte *)((long)param_1 + 0xc1) =
             *(byte *)((long)param_1 + 0xc1) & 0xfc | (char)*(undefined4 *)(pbVar48 + 8) + 1U & 3;
      }
      break;
    case 0xa0:
      bVar8 = pbVar48[0xc];
      if ((bVar8 != 0) || (((uint)puVar50[6] >> 10 & 1) == 0)) {
        lVar38 = *(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8);
        if (*(char *)(lVar38 + 0x11) == '\0') {
          uVar49 = 0;
        }
        else {
          iVar17 = *(int *)(pbVar48 + 8);
          FUN_001299f4(lVar38);
          uVar26 = FUN_00114578(lVar38,iVar17,bVar8 + 1);
          uVar49 = uVar26 & 0xffffffff;
          if ((int)uVar26 == 0) {
            lVar30 = *(long *)(lVar38 + 8);
            for (plVar29 = *(long **)(lVar30 + 0x70); plVar29 != (long *)0x0;
                plVar29 = (long *)plVar29[2]) {
              if ((iVar17 == (int)plVar29[1]) && (lVar38 == *plVar29)) goto LAB_00179338;
            }
            plVar29 = (long *)FUN_001260a0(0x18);
            if (plVar29 == (long *)0x0) {
              uVar49 = 7;
            }
            else {
              lVar25 = *(long *)(lVar30 + 0x70);
              *plVar29 = lVar38;
              *(int *)(plVar29 + 1) = iVar17;
              plVar29[2] = lVar25;
              *(long **)(lVar30 + 0x70) = plVar29;
LAB_00179338:
              if (*(byte *)((long)plVar29 + 0xc) < (byte)(bVar8 + 1)) {
                *(byte *)((long)plVar29 + 0xc) = bVar8 + 1;
              }
            }
          }
          FUN_0011d968(lVar38);
          uVar18 = (uint)uVar49;
          if (uVar18 != 0) {
            if ((uVar18 & 0xff) == 6) {
              FUN_00149b78(param_1,"database table is locked: %s",*(undefined8 *)(pbVar48 + 0x10));
            }
            goto LAB_00174638;
          }
        }
      }
      break;
    case 0xa1:
      lVar38 = *(long *)(pbVar48 + 0x10);
      if ((*(int *)((long)puVar50 + 0x1bc) < 1) || (puVar50[0x3c] != 0)) {
        if (lVar38 == 0) {
          uVar49 = 0;
          break;
        }
        lVar30 = **(long **)(lVar38 + 0x10);
        if (*(long *)(lVar30 + 0x70) != 0) {
          lVar25 = 0;
          do {
            if (*(int *)((long)puVar50 + 0x1bc) <= (int)lVar25) {
              uVar26 = FUN_0013bb68(puVar50);
              uVar49 = uVar26 & 0xffffffff;
              if ((int)uVar26 != 0) goto LAB_001793a8;
              uVar26 = (**(code **)(lVar30 + 0x70))(*(undefined8 *)(lVar38 + 0x10));
              uVar49 = uVar26 & 0xffffffff;
              if ((int)uVar26 != 0) goto LAB_001793a8;
              iVar15 = *(int *)((long)puVar50 + 0x1bc);
              *(int *)((long)puVar50 + 0x1bc) = iVar15 + 1;
              iVar17 = *(int *)((long)puVar50 + 0x284);
              uVar49 = puVar50[0x51];
              *(long *)(puVar50[0x3c] + (long)iVar15 * 8) = lVar38;
              iVar17 = (int)uVar49 + iVar17;
              *(int *)(lVar38 + 0x18) = *(int *)(lVar38 + 0x18) + 1;
              if ((iVar17 != 0) && (pcVar59 = *(code **)(lVar30 + 0xa0), pcVar59 != (code *)0x0)) {
                *(int *)(lVar38 + 0x20) = iVar17;
                uVar49 = (*pcVar59)(*(undefined8 *)(lVar38 + 0x10),iVar17 + -1);
                uVar49 = uVar49 & 0xffffffff;
                goto LAB_001793a8;
              }
              break;
            }
            lVar62 = lVar25 * 8;
            lVar25 = lVar25 + 1;
          } while (lVar38 != *(long *)(puVar50[0x3c] + lVar62));
        }
        uVar49 = 0;
      }
      else {
        uVar49 = 6;
        uVar18 = 6;
        if (lVar38 == 0) goto LAB_00174638;
      }
LAB_001793a8:
      FUN_001272b4(param_1,*(long *)(lVar38 + 0x10) + 0x10);
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0xa2:
      local_68 = (ulong *)0x0;
      local_60 = (double *)0x0;
      local_58 = (undefined8 *)0x0;
      local_50 = (undefined8 *)0x0;
      local_48 = 0;
      local_38 = 0;
      local_40 = puVar50;
      uVar49 = FUN_00139b08(&local_68,puVar65 + (long)*(int *)(pbVar48 + 8) * 7);
      uVar49 = uVar49 & 0xffffffff;
      lVar38 = sqlite3_value_text(&local_68);
      if (lVar38 != 0) {
        lVar38 = FUN_00115738(puVar50,lVar38,
                              *(undefined8 *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20));
        plVar29 = (long *)FUN_001137b4(puVar50 + 0x38,**(undefined8 **)(lVar38 + 0x58));
        if (plVar29 != (long *)0x0) {
          lVar30 = *(long *)(*plVar29 + 8);
          if ((lVar30 != 0) && (*(long *)(*plVar29 + 0x28) != 0)) {
            uVar26 = FUN_00149dc4(puVar50,lVar38,plVar29,lVar30,param_1 + 0x12);
            uVar49 = uVar26 & 0xffffffff;
            if (((int)uVar26 == 0) &&
               (lVar30 = FUN_0011ee18(puVar50,*(undefined8 *)(lVar38 + 0x60)), lVar30 != 0)) {
              uVar26 = FUN_0013bb68(puVar50);
              uVar49 = uVar26 & 0xffffffff;
              if ((int)uVar26 == 0) {
                lVar38 = FUN_0011ee18(puVar50,*(undefined8 *)(lVar38 + 0x60));
                iVar17 = *(int *)((long)puVar50 + 0x1bc);
                *(int *)((long)puVar50 + 0x1bc) = iVar17 + 1;
                *(long *)(puVar50[0x3c] + (long)iVar17 * 8) = lVar38;
                *(int *)(lVar38 + 0x18) = *(int *)(lVar38 + 0x18) + 1;
              }
            }
            goto LAB_00179500;
          }
        }
        uVar49 = 1;
        lVar38 = FUN_00149c7c(puVar50,"no such module: %s",extraout_x11_01);
        param_1[0x12] = lVar38;
      }
LAB_00179500:
      FUN_00127ac4(&local_68);
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0xa3:
      *(int *)(puVar50 + 0x19) = (int)puVar50[0x19] + 1;
      lVar38 = FUN_00115738(puVar50,*(undefined8 *)(pbVar48 + 0x10),
                            *(undefined8 *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20));
      if ((lVar38 == 0) || (lVar30 = *(long *)(lVar38 + 0x60), lVar30 == 0)) {
        uVar49 = 0;
      }
      else {
        do {
          if (0 < *(int *)(*(long *)(lVar30 + 0x10) + 8)) {
            uVar49 = 6;
            goto LAB_00179608;
          }
          lVar30 = *(long *)(lVar30 + 0x28);
        } while (lVar30 != 0);
        lVar30 = FUN_0011ee38(puVar50,lVar38 + 0x60);
        uVar26 = (**(code **)(**(long **)(lVar30 + 8) + 0x28))(*(undefined8 *)(lVar30 + 0x10));
        uVar49 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 0) {
          *(undefined8 *)(lVar30 + 0x10) = 0;
          *(undefined8 *)(lVar38 + 0x60) = 0;
          FUN_00126c08(lVar30);
        }
      }
LAB_00179608:
      *(int *)(puVar50 + 0x19) = (int)puVar50[0x19] + -1;
      uVar18 = (uint)uVar49;
      goto joined_r0x00179508;
    case 0xa4:
      local_68 = (ulong *)0x0;
      plVar29 = *(long **)(*(long *)(pbVar48 + 0x10) + 0x10);
      if (plVar29 == (long *)0x0) {
        uVar18 = 6;
        goto LAB_00174638;
      }
      lVar38 = *plVar29;
      if (lVar38 == 0) {
        uVar18 = 6;
        goto LAB_00174638;
      }
      uVar26 = (**(code **)(lVar38 + 0x30))(plVar29,&local_68);
      uVar49 = uVar26 & 0xffffffff;
      FUN_001272b4(param_1,plVar29 + 2);
      uVar18 = (uint)uVar26;
      if (uVar18 != 0) goto LAB_00174638;
      uVar12 = *(undefined4 *)(pbVar48 + 4);
      *local_68 = (ulong)plVar29;
      lVar30 = FUN_001634e0(param_1,uVar12,0,0xffffffff,2);
      if (lVar30 == 0) {
        (**(code **)(lVar38 + 0x38))(local_68);
        goto LAB_00173edc;
      }
      *(ulong **)(lVar30 + 0x30) = local_68;
      *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
      break;
    case 0xa5:
      lVar38 = *(long *)(param_1[0x13] + (long)*(int *)(pbVar48 + 4) * 8);
      puVar28 = puVar65 + (long)*(int *)(pbVar48 + 0xc) * 7;
      if (*(char *)(lVar38 + 2) == '\0') {
        plVar29 = (long *)**(undefined8 **)(lVar38 + 0x30);
        lVar30 = *plVar29;
        local_60 = (double *)0x0;
        local_58 = (undefined8 *)0x0;
        local_50 = (undefined8 *)0x0;
        local_48 = 0;
        local_40 = (ulong *)0x0;
        local_38 = 0;
        local_68 = puVar28;
        if ((*(ushort *)(pbVar48 + 2) & 1) == 0) {
          *(ushort *)(puVar28 + 1) = (ushort)puVar28[1] & 0x3e00 | 1;
        }
        else {
          FUN_001275c4(puVar28);
          *(undefined4 *)puVar28 = 0;
          *(undefined2 *)(puVar28 + 1) = 0x4001;
        }
        uVar26 = (**(code **)(lVar30 + 0x58))
                           (*(undefined8 *)(lVar38 + 0x30),&local_68,*(undefined4 *)(pbVar48 + 8));
        FUN_001272b4(param_1,plVar29 + 2);
        if (0 < (int)local_48._4_4_) {
          uVar31 = sqlite3_value_text(puVar28);
          FUN_00149b78(param_1,"%s",uVar31);
          uVar26 = local_48 >> 0x20;
        }
        uVar49 = uVar26 & 0xffffffff;
        uVar18 = (uint)uVar26;
        FUN_00139838(puVar28,cVar3);
        iVar17 = FUN_00114b2c(puVar28);
        if (iVar17 != 0) goto LAB_0017418c;
        goto joined_r0x00179508;
      }
      FUN_001275c4(puVar28);
      break;
    case 0xa6:
      uVar26 = puVar50[6];
      iVar17 = *(int *)(pbVar48 + 4);
      *(uint *)(puVar50 + 6) = (uint)uVar26 | 0x4000000;
      plVar29 = *(long **)(*(long *)(pbVar48 + 0x10) + 0x10);
      uVar18 = FUN_00139838(puVar65 + (long)iVar17 * 7,1);
      if (uVar18 != 0) goto LAB_00174638;
      uVar27 = (**(code **)(*plVar29 + 0x98))(plVar29,(puVar65 + (long)iVar17 * 7)[2]);
      uVar49 = uVar27 & 0xffffffff;
      uVar18 = (uint)uVar27;
      if (((uint)uVar26 & 0x4000000) == 0) {
        *(uint *)(puVar50 + 6) = (uint)puVar50[6] & 0xfbffffff;
      }
      FUN_001272b4(param_1,plVar29 + 2);
      *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xfc;
joined_r0x00179508:
      if (uVar18 != 0) goto LAB_00174638;
      break;
    case 0xa7:
      puVar28 = (ulong *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      *puVar28 = (ulong)*(uint *)(*(long *)(*(long *)(puVar50[4] +
                                                      (long)*(int *)(pbVar48 + 4) * 0x20 + 8) + 8) +
                                 0x3c);
      break;
    case 0xa8:
      plVar29 = (long *)FUN_001279c8(param_1[0xe],*(undefined4 *)(pbVar48 + 8));
      lVar38 = *(long *)(puVar50[4] + (long)*(int *)(pbVar48 + 4) * 0x20 + 8);
      uVar39 = *(uint *)(pbVar48 + 0xc);
      if (uVar39 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = *(uint *)(*(long *)(lVar38 + 8) + 0x3c);
        if (uVar18 < uVar39) {
          uVar18 = uVar39;
        }
      }
      FUN_001299f4(lVar38);
      lVar30 = **(long **)(lVar38 + 8);
      if (0 < (int)uVar18) {
        *(uint *)(lVar30 + 0xc0) = uVar18;
      }
      iVar17 = *(int *)(lVar30 + 0xc0);
      FUN_0011d968(lVar38);
      *plVar29 = (long)iVar17;
    }
    goto switchD_00173994_caseD_56;
  }
  local_100 = 0;
  local_fc = 0;
LAB_00179da8:
  uVar18 = 9;
  if (*(char *)((long)puVar50 + 0x61) != '\0') {
    uVar18 = 7;
  }
  *(uint *)(param_1 + 7) = uVar18;
  uVar31 = FUN_0011f9e4(uVar18);
  FUN_00149b78(param_1,"%s",uVar31);
  goto LAB_00174638;
code_r0x00177a50:
  uVar12 = FUN_0015afac(lVar30,4,uVar44 & 0xffffffff);
  local_d8 = CONCAT44(local_d8._4_4_,uVar12);
LAB_001778d8:
  uVar18 = (uint)local_d8;
LAB_00177920:
  FUN_0011d968(lVar30);
  *(undefined2 *)(plVar29 + 1) = 4;
  iVar17 = (int)uVar49;
  *plVar29 = (long)iVar17;
  if (uVar18 != 0) goto LAB_00174638;
  if (iVar17 != 0) {
    uVar12 = *(undefined4 *)(pbVar48 + 4);
    lVar38 = *(long *)(puVar50[4] + uVar26 + 0x18);
    for (plVar29 = *(long **)(lVar38 + 0x10); plVar29 != (long *)0x0; plVar29 = (long *)*plVar29) {
      if (*(int *)(plVar29[2] + 0x38) == iVar17) {
        *(undefined4 *)(plVar29[2] + 0x38) = uVar12;
      }
    }
    for (plVar29 = *(long **)(lVar38 + 0x28); plVar29 != (long *)0x0; plVar29 = (long *)*plVar29) {
      if (*(int *)(plVar29[2] + 0x58) == iVar17) {
        *(undefined4 *)(plVar29[2] + 0x58) = uVar12;
      }
    }
    uVar49 = 0;
    local_100 = uVar39 + 1 & 0xff;
  }
  goto switchD_00173994_caseD_56;
LAB_001752e0:
  if (iVar15 < 0x7f) {
    iVar15 = iVar15 + 1;
  }
  else {
    uVar26 = (ulong)iVar15;
    iVar11 = 1;
    while (uVar26 = uVar26 >> 7, uVar26 != 0) {
      iVar11 = iVar11 + 1;
    }
    iVar15 = iVar15 + iVar11;
    iVar13 = 1;
    uVar26 = (ulong)iVar15;
    while (uVar26 = uVar26 >> 7, uVar26 != 0) {
      iVar13 = iVar13 + 1;
    }
    if (iVar11 < iVar13) {
      iVar15 = iVar15 + 1;
    }
  }
  uVar26 = iVar15 + lVar38;
  if ((long)*(int *)((long)puVar50 + 0x7c) < (long)(uVar26 + lVar30)) {
LAB_0017418c:
    uVar18 = 0x12;
    FUN_00149b78(param_1,"string or blob too big");
    goto LAB_00174638;
  }
  iVar11 = FUN_001374c0(puVar52,uVar26 & 0xffffffff);
  if (iVar11 != 0) goto LAB_00173edc;
  puVar51 = (undefined1 *)puVar52[2];
  if (iVar15 < 0x80) {
    *puVar51 = (char)iVar15;
    uVar39 = 1;
  }
  else {
    uVar39 = FUN_0011ce0c(puVar51,(long)iVar15);
    uVar39 = uVar39 & 0xff;
  }
  do {
    uVar18 = *(uint *)((long)puVar20 + 0x24);
    if (uVar18 < 0x80) {
      puVar51[(int)uVar39] = (char)uVar18;
      uVar14 = 1;
    }
    else {
      uVar14 = FUN_0011ce0c(puVar51 + (int)uVar39,uVar18);
      uVar14 = uVar14 & 0xff;
    }
    uVar39 = uVar39 + uVar14;
    __dest = puVar51 + iVar15;
    if (uVar18 - 1 < 7) {
      uVar14 = (uint)(byte)(&DAT_001aa520)[uVar18];
      uVar27 = *puVar20;
      puVar34 = __dest + ((byte)(&DAT_001aa520)[uVar18] - 1);
      do {
        puVar33 = puVar34 + -1;
        *puVar34 = (char)uVar27;
        uVar27 = uVar27 >> 8;
        puVar34 = puVar33;
      } while (__dest + -1 != puVar33);
    }
    else if (uVar18 < 0xc) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(uint *)((long)puVar20 + 0xc);
      if (uVar14 != 0) {
        memcpy(__dest,(void *)puVar20[2],(ulong)uVar14);
      }
    }
    puVar20 = puVar20 + 7;
    iVar15 = iVar15 + uVar14;
  } while (puVar20 <= puVar28 + (long)iVar17 * 7 + -7);
  local_118._0_4_ = (undefined4)uVar26;
  *(undefined4 *)((long)puVar52 + 0xc) = local_118._0_4_;
  *(undefined2 *)(puVar52 + 1) = 0x10;
  if (lVar30 != 0) {
    *(int *)puVar52 = (int)lVar30;
    *(undefined2 *)(puVar52 + 1) = 0x4010;
  }
switchD_00173994_caseD_56:
  pbVar48 = pbVar48 + 0x18;
  goto LAB_00173968;
LAB_00173fec:
  if (*(int *)(pbVar48 + 8) <= iVar17) goto code_r0x00173ff8;
  if (((*(ushort *)(puVar65 + 1) >> 0xc & 1) != 0) && (iVar15 = FUN_00137d20(puVar65), iVar15 != 0))
  goto LAB_00173edc;
  if ((*(ushort *)(puVar65 + 1) & 0x202) == 2) {
    FUN_00137cc0(puVar65);
  }
  iVar17 = iVar17 + 1;
  puVar65 = puVar65 + 7;
  goto LAB_00173fec;
code_r0x00173ff8:
  if (*(char *)((long)puVar50 + 0x61) == '\0') {
    if (((byte)puVar50[0xd] >> 2 & 1) != 0) {
      (*(code *)puVar50[0x1b])(4,puVar50[0x1c],param_1,0);
    }
    uVar49 = 100;
    *(int *)((long)param_1 + 0x34) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555 + 1;
    goto LAB_00174040;
  }
LAB_00173edc:
  FUN_0011c490(puVar50);
  uVar18 = 7;
  FUN_00149b78(param_1,"out of memory");
  goto LAB_00174638;
switchD_00173994_caseD_1:
  uVar39 = *(uint *)(pbVar48 + 4);
  if (*(byte *)((long)puVar50 + 0x5f) != uVar39) {
    if (*(int *)(pbVar48 + 8) == 0) {
      if ((uVar39 != 0) && (0 < (int)puVar50[0x18])) {
        uVar18 = 5;
        FUN_00149b78(param_1,"cannot commit transaction - SQL statements in progress");
        goto LAB_00174638;
      }
      uVar26 = FUN_00149c14(param_1,1);
      uVar49 = uVar26 & 0xffffffff;
      if ((int)uVar26 != 0) goto LAB_00174040;
      *(char *)((long)puVar50 + 0x5f) = (char)uVar39;
    }
    else {
      FUN_0015ee78(puVar50,0x204);
      *(undefined1 *)((long)puVar50 + 0x5f) = 1;
    }
    uVar26 = FUN_00163984(param_1);
    uVar49 = uVar26 & 0xffffffff;
    if ((int)uVar26 == 5) {
      *(int *)((long)param_1 + 0x34) = (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555;
      *(char *)((long)puVar50 + 0x5f) = '\x01' - (char)uVar39;
LAB_00173c04:
      *(int *)(param_1 + 7) = (int)uVar49;
    }
    else {
      FUN_00126d68(puVar50);
LAB_00175960:
      uVar39 = 0x65;
      if ((int)param_1[7] != 0) {
        uVar39 = 1;
      }
      uVar49 = (ulong)uVar39;
    }
    goto LAB_00174040;
  }
  if (*(byte *)((long)puVar50 + 0x5f) == 0) {
    pcVar36 = "cannot start a transaction within a transaction";
  }
  else {
    pcVar36 = "cannot commit - no transaction is active";
    if (*(int *)(pbVar48 + 8) != 0) {
      pcVar36 = "cannot rollback - no transaction is active";
    }
  }
  uVar18 = 1;
  FUN_00149b78(param_1,pcVar36);
LAB_00174638:
  if (*(char *)((long)puVar50 + 0x61) != '\0') {
    uVar18 = 7;
  }
  if ((param_1[0x12] == 0) && (uVar18 != 0xc0a)) {
    uVar31 = FUN_0011f9e4(uVar18);
    FUN_00149b78(param_1,"%s",uVar31);
  }
  *(uint *)(param_1 + 7) = uVar18;
  FUN_0011c5c4(puVar50,uVar18);
  sqlite3_log(uVar18,"statement aborts at %d: [%s] %s",
              (int)((long)pbVar48 - (long)local_f0 >> 3) * -0x55555555,param_1[0x1d],param_1[0x12]);
  FUN_00163984(param_1);
  if (uVar18 == 0xc0a) {
    FUN_0011c490(puVar50);
  }
  if (local_100 != 0) {
    FUN_0012dce0(puVar50,local_100 - 1);
  }
  uVar49 = 1;
LAB_00174040:
  *(uint *)((long)param_1 + 0xdc) = *(int *)((long)param_1 + 0xdc) + local_fc;
  FUN_0011da5c(param_1);
  return uVar49;
}

