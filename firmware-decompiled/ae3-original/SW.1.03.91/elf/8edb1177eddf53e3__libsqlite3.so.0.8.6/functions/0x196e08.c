// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_00196e08
// address: 0x196e08
// body: available
// range: 0x196e08-0x1978ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00196e08(long *param_1,int *param_2,uint param_3,undefined8 param_4,char *param_5,
                 int param_6,int param_7,int param_8,long *param_9)

{
  char *pcVar1;
  void *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  size_t sVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined1 *puVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  int *piVar29;
  int extraout_w8;
  long extraout_x8;
  uint extraout_w9;
  uint extraout_w9_00;
  uint *puVar30;
  uint *extraout_x10;
  uint *extraout_x10_00;
  int iVar31;
  int *piVar32;
  uint uVar33;
  undefined8 *puVar34;
  long local_50;
  int local_30;
  int local_2c;
  int local_1c;
  uint local_18;
  uint local_14;
  long local_10;
  char *local_8;
  
  if (*(int *)((long)param_1 + 0x34) == 0) {
    if (param_7 < 0) {
      iVar31 = param_2[4];
      if (param_1[3] != 0) {
        iVar31 = iVar31 + 1;
      }
    }
    else {
      iVar31 = param_2[(long)param_7 * 4 + 7];
      if (param_8 < param_2[(long)param_7 * 4 + 7]) {
        iVar31 = param_8;
      }
    }
  }
  else {
    iVar31 = 0;
  }
  lVar17 = FUN_00130460(param_1,iVar31);
  *param_9 = lVar17;
  if (lVar17 == 0) {
    return;
  }
  *(int **)(lVar17 + 0x20) = param_2;
  uVar4 = param_3 & 2;
  *(undefined8 *)(lVar17 + 0x38) = param_4;
  *(uint *)(lVar17 + 0x4c) = param_3 >> 1 & 1;
  *(byte *)(lVar17 + 0x50) = (byte)(param_3 >> 4) & 1;
  *param_2 = *param_2 + 1;
  if ((param_3 >> 5 & 1) == 0) {
    FUN_00133310((long)param_1 + 0x34,lVar17);
  }
  if (*(int *)((long)param_1 + 0x34) != 0) goto LAB_00196ecc;
  if (-1 < param_7) {
    iVar31 = iVar31 + -1;
    lVar28 = (long)iVar31 * 0xc;
    lVar27 = lVar17 + 0x68;
    for (; -1 < iVar31; iVar31 = iVar31 + -1) {
      FUN_00194c28(param_1,*(long *)(param_2 + (long)param_7 * 4 + 8) + lVar28,lVar27);
      lVar28 = lVar28 + -0xc;
      lVar27 = lVar27 + 0x78;
    }
    goto LAB_00196ecc;
  }
  iVar16 = param_2[5];
  lVar27 = param_1[3];
  iVar31 = 0;
  if (lVar27 != 0) {
    local_14 = 0;
    lVar28 = lVar17 + 0x68;
    local_10 = 0;
    local_8 = (char *)0x0;
    if ((param_5 == (char *)0x0) || ((param_3 >> 3 & 1) != 0)) {
      uVar12 = FUN_001311d0(lVar27,param_5,param_6,lVar27 + 0x18);
      *(undefined4 *)((long)param_1 + 0x34) = uVar12;
      FUN_00123f54(param_1[3],&local_8,&local_10,&local_14);
      iVar31 = 0;
      if (local_8 != (char *)0x0) {
        sVar18 = strlen(local_8);
        iVar31 = (int)sVar18;
      }
    }
    else {
      uVar13 = 0xd;
      uVar9 = *(uint *)(lVar27 + 0x14);
      *(uint *)(lVar17 + 0x70) = *(uint *)(lVar17 + 0x70) | 1;
      for (lVar20 = (long)(param_6 + -1); -1 < (int)lVar20; lVar20 = lVar20 + -1) {
        uVar13 = uVar13 ^ (uint)(byte)param_5[lVar20] ^ uVar13 << 3;
      }
      uVar33 = 0;
      if (uVar9 != 0) {
        uVar33 = uVar13 / uVar9;
      }
      sVar18 = (size_t)param_6;
      for (plVar19 = *(long **)(*(long *)(lVar27 + 0x20) + (ulong)(uVar13 - uVar33 * uVar9) * 8);
          plVar19 != (long *)0x0; plVar19 = (long *)*plVar19) {
        __s1 = plVar19 + 6;
        iVar31 = memcmp(__s1,param_5,sVar18);
        if ((iVar31 == 0) && (*(char *)((long)__s1 + sVar18) == '\0')) {
          FUN_00123e48(lVar27,plVar19);
          local_10 = (long)__s1 + sVar18 + 1;
          local_14 = *(int *)(plVar19 + 3) + (-0x31 - param_6);
          break;
        }
      }
      iVar31 = param_6;
      local_8 = param_5;
    }
    if (local_10 == 0) {
LAB_00196ff4:
      FUN_00120bec(param_1,lVar28);
    }
    else {
      FUN_00132744((long)param_1 + 0x34,lVar17 + 0xc0,iVar31,local_8);
      plVar19 = (long *)FUN_0012fe84((long)param_1 + 0x34,0x10);
      if (plVar19 != (long *)0x0) {
        *plVar19 = local_10;
        *(uint *)(plVar19 + 1) = local_14;
        *(uint *)((long)plVar19 + 0xc) = local_14;
        *(long **)(lVar17 + 0x78) = plVar19;
        uVar13 = FUN_00113324(local_10,lVar17 + 0xd0);
        *(uint *)(lVar17 + 0x88) = uVar13 & 0xff;
        *(undefined4 *)(lVar17 + 0xa4) = *(undefined4 *)(extraout_x8 + 8);
        if (uVar4 == 0) {
          FUN_0012153c(param_1,lVar28);
        }
        else {
          *(uint *)(lVar17 + 0x70) = *(uint *)(lVar17 + 0x70) | 2;
          FUN_001333a0(param_1,lVar28);
        }
        goto LAB_00196ff4;
      }
    }
    iVar31 = 1;
  }
  piVar32 = param_2 + 6;
  while (piVar32 < param_2 + (long)iVar16 * 4 + 6) {
    iVar8 = piVar32[1];
    local_30 = iVar8 + -1;
    plVar19 = (long *)(lVar17 + (long)iVar31 * 0x78 + 0x68);
    local_50 = (long)local_30 * 0xc;
LAB_00197060:
    if (-1 < local_30) {
      puVar3 = (undefined4 *)(*(long *)(piVar32 + 2) + local_50);
      if (param_5 != (char *)0x0) {
        plVar19[1] = 0;
        plVar19[2] = 0;
        plVar19[3] = 0;
        plVar19[4] = 0;
        plVar19[5] = 0;
        plVar19[6] = 0;
        plVar19[7] = 0;
        plVar19[8] = 0;
        plVar19[9] = 0;
        plVar19[10] = 0;
        plVar19[0xb] = 0;
        plVar19[0xc] = 0;
        plVar19[0xd] = 0;
        plVar19[0xe] = 0;
        lVar27 = param_1[0xc];
        *plVar19 = (long)puVar3;
        if (lVar27 == 0) {
          uVar21 = sqlite3_mprintf("SELECT pgno FROM \'%q\'.\'%q_idx\' WHERE segid=? AND term<=? ORDER BY term DESC LIMIT 1"
                                   ,*(undefined8 *)(*param_1 + 8),*(undefined8 *)(*param_1 + 0x10));
          FUN_001885e8(param_1,param_1 + 0xc,uVar21);
        }
        if (*(int *)((long)param_1 + 0x34) != 0) goto LAB_00197130;
        lVar27 = param_1[0xc];
        sqlite3_bind_int(lVar27,1,*puVar3);
        sqlite3_bind_blob(lVar27,2,param_5,param_6,0);
        iVar14 = sqlite3_step(lVar27);
        if (iVar14 == 100) {
          uVar13 = sqlite3_column_int(lVar27,0);
          iVar14 = (int)uVar13 >> 1;
          uVar13 = uVar13 & 1;
        }
        else {
          iVar14 = 1;
          uVar13 = 0;
        }
        uVar12 = sqlite3_reset(lVar27);
        *(undefined4 *)((long)param_1 + 0x34) = uVar12;
        sqlite3_bind_null(lVar27,2);
        iVar15 = puVar3[1];
        if (iVar14 < iVar15) {
          uVar13 = 0;
        }
        else {
          iVar15 = iVar14;
        }
        *(int *)((long)plVar19 + 0xc) = iVar15 + -1;
        uVar9 = param_3 & 8;
        FUN_00194574(param_1,plVar19);
        plVar22 = (long *)plVar19[2];
        if (plVar22 != (long *)0x0) {
          iVar14 = *(int *)((long)plVar22 + 0xc);
          lVar27 = *plVar22;
          local_2c = (int)plVar22[1];
          local_18 = 0;
          local_14 = 0;
          iVar15 = FUN_0012102c(lVar27 + iVar14,&local_10);
          local_1c = (int)local_10;
          if ((int)local_10 <= local_2c) {
            iVar14 = iVar14 + iVar15;
            puVar30 = &local_14;
            uVar33 = 0;
LAB_00197290:
            bVar10 = *(byte *)(lVar27 + local_1c);
            local_14 = (uint)bVar10;
            iVar15 = local_1c + 1;
            if ((char)bVar10 < '\0') {
              iVar15 = FUN_0012102c(lVar27 + local_1c,puVar30);
              iVar15 = local_1c + iVar15;
            }
            local_1c = iVar15;
            if ((int)uVar33 <= (int)local_18) {
              if (local_18 != uVar33) {
LAB_00197568:
                if (local_2c <= iVar14) {
                  if (uVar9 == 0) goto LAB_00197554;
                  goto LAB_00197854;
                }
                iVar15 = FUN_0012102c(lVar27 + iVar14,&local_18);
                iVar14 = iVar14 + iVar15;
                iVar15 = (int)local_10 + local_18;
                local_10 = CONCAT44(local_10._4_4_,iVar15);
                if (iVar15 < local_2c) {
                  local_1c = iVar15 + 1;
                  bVar10 = *(byte *)(lVar27 + iVar15);
                  local_18 = (uint)bVar10;
                  puVar30 = extraout_x10;
                  uVar33 = extraout_w9;
                  if ((char)bVar10 < '\0') {
                    local_1c = iVar15;
                    iVar15 = FUN_0012102c(lVar27 + iVar15,&local_18);
                    local_1c = local_1c + iVar15;
                    puVar30 = extraout_x10_00;
                    uVar33 = extraout_w9_00;
                  }
                  goto LAB_00197290;
                }
                goto LAB_001973d4;
              }
              uVar5 = param_6 - uVar33;
              if ((int)local_14 < (int)(param_6 - uVar33)) {
                uVar5 = local_14;
              }
              lVar28 = 0;
              do {
                uVar11 = (uint)lVar28;
                if ((int)uVar5 <= (int)uVar11) break;
                pcVar1 = (char *)(lVar27 + local_1c + lVar28);
                lVar28 = lVar28 + 1;
              } while (param_5[(int)uVar33 + lVar28 + -1] == *pcVar1);
              if (param_6 != uVar33 + uVar11) {
                if (((int)local_14 <= (int)uVar11) ||
                   (*(byte *)(lVar27 + (int)(local_1c + uVar11)) <=
                    (byte)param_5[(int)(uVar33 + uVar11)])) goto LAB_00197568;
                goto LAB_0019754c;
              }
              if (local_14 == uVar11) goto LAB_00197334;
            }
LAB_0019754c:
            if (uVar9 != 0) goto LAB_00197334;
LAB_00197554:
            sqlite3_free(plVar19[2]);
            plVar19[2] = 0;
            goto LAB_001973dc;
          }
LAB_001973d4:
          *(undefined4 *)((long)param_1 + 0x34) = 0x10b;
        }
        goto LAB_001973dc;
      }
      FUN_00194c28(param_1,puVar3,plVar19);
      goto LAB_00197130;
    }
    piVar32 = piVar32 + 4;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    iVar31 = iVar31 + iVar8;
  }
LAB_00196ecc:
  if (*(int *)((long)param_1 + 0x34) == 0) {
    iVar31 = *(int *)(lVar17 + 0x48);
    while (iVar31 = iVar31 + -1, 0 < iVar31) {
      iVar16 = FUN_0011b178(lVar17,iVar31);
      if (iVar16 != 0) {
        if (*(int *)((long)param_1 + 0x34) == 0) {
          (**(code **)(lVar17 + (long)iVar16 * 0x78 + 0x90))
                    (param_1,lVar17 + (long)iVar16 * 0x78 + 0x68,0);
        }
        FUN_0011b2a0(param_1,lVar17,iVar16,iVar31);
      }
    }
    uVar26 = (ulong)*(ushort *)(*(long *)(lVar17 + 0x60) + 4);
    lVar27 = lVar17 + uVar26 * 0x78;
    lVar28 = *(long *)(lVar27 + 0x78);
    *(bool *)(lVar17 + 0x14) = lVar28 == 0;
    *(undefined8 *)(lVar17 + 0x58) = *(undefined8 *)(lVar27 + 0xd0);
    if ((*(char *)(lVar17 + 0x50) == '\0') ||
       (iVar31 = FUN_00120c28(*(undefined4 *)((long)param_1 + 0x34),lVar17), iVar31 == 0)) {
      if (lVar28 != 0) {
        (**(code **)(lVar17 + 0x40))(lVar17,lVar17 + (uVar26 & 0xffffffff) * 0x78 + 0x68);
      }
    }
    else {
      FUN_00195418(param_1,lVar17,0,0);
    }
  }
  else {
    FUN_00121938(lVar17);
    *param_9 = 0;
  }
  return;
LAB_00197854:
  FUN_00194574(param_1,plVar19);
  plVar22 = (long *)plVar19[2];
  if (plVar22 != (long *)0x0) {
    iVar14 = *(int *)((long)plVar22 + 0xc);
    if (iVar14 < (int)plVar22[1]) {
      lVar27 = *plVar22;
      iVar15 = FUN_0012102c(lVar27 + iVar14,&local_1c);
      if ((3 < local_1c) && (local_1c < *(int *)(plVar19[2] + 0xc))) {
        local_10 = CONCAT44(local_10._4_4_,local_1c);
        iVar14 = iVar14 + iVar15;
        local_18 = 0;
        local_2c = *(int *)(plVar19[2] + 8);
        iVar15 = FUN_0012102c(lVar27 + local_1c,&local_14);
        local_1c = local_1c + iVar15;
LAB_00197334:
        *(uint *)(plVar19 + 4) = local_1c + local_14;
        *(uint *)((long)plVar19 + 0x34) = local_1c + local_14;
        *(undefined4 *)(plVar19 + 6) = *(undefined4 *)((long)plVar19 + 0xc);
        FUN_00132744((long)param_1 + 0x34,plVar19 + 0xb,local_18,param_5);
        FUN_001326cc((long)param_1 + 0x34,plVar19 + 0xb,local_14,lVar27 + local_1c);
        if (iVar14 < local_2c) {
          iVar15 = FUN_0012102c(lVar27 + iVar14,&local_8);
          iVar14 = iVar14 + iVar15;
          iVar15 = (int)local_10 + (int)local_8;
        }
        else {
          iVar15 = *(int *)(plVar19[2] + 8) + 1;
        }
        *(int *)(plVar19 + 7) = iVar14;
        *(int *)((long)plVar19 + 0x3c) = iVar15;
        FUN_00194630(param_1,plVar19);
        FUN_0012153c(param_1,plVar19);
        goto LAB_001973dc;
      }
      *(undefined4 *)((long)param_1 + 0x34) = 0x10b;
    }
    goto LAB_00197854;
  }
LAB_001973dc:
  if (uVar9 != 0 || *(int *)((long)param_1 + 0x34) != 0) goto LAB_001978f0;
  uVar9 = *(uint *)(plVar19 + 1);
  *(uint *)(plVar19 + 1) = uVar9 | 1;
  if (plVar19[2] == 0) goto LAB_001978f0;
  if (uVar4 == 0) {
    if (uVar13 == 0) goto LAB_001978f0;
LAB_001978b0:
    if (((int)plVar19[6] != *(int *)((long)plVar19 + 0xc)) ||
       (*(int *)(plVar19[2] + 0xc) <= *(int *)((long)plVar19 + 0x3c))) {
      lVar27 = FUN_00196c44(param_1,*(uint *)(plVar19 + 1) & 2,*(undefined4 *)*plVar19);
      plVar19[10] = lVar27;
    }
    if (uVar4 == 0) goto LAB_001978f0;
  }
  else {
    *(uint *)(plVar19 + 1) = uVar9 | 3;
    if (uVar13 != 0) goto LAB_001978b0;
  }
  if (plVar19[10] == 0) {
    if ((int)plVar19[6] == *(int *)((long)plVar19 + 0xc)) {
      iVar14 = *(int *)((long)plVar19 + 0x34);
    }
    else {
      iVar14 = 4;
    }
    lVar28 = (long)(iVar14 + 1);
    lVar27 = lVar28 + 9;
    do {
      uVar12 = (undefined4)lVar28;
      if (-1 < *(char *)(*(long *)plVar19[2] + -1 + lVar28)) break;
      lVar28 = lVar28 + 1;
    } while (lVar28 != lVar27);
    iVar14 = *(int *)(plVar19[2] + 0xc);
    *(undefined4 *)(plVar19 + 4) = uVar12;
    if (iVar14 <= *(int *)((long)plVar19 + 0x3c)) {
      iVar15 = *(int *)((long)plVar19 + 0xc) + 1;
      piVar29 = (int *)*plVar19;
      puVar34 = (undefined8 *)0x0;
      iVar14 = 0;
      for (lVar27 = 0;
          (iVar2 = iVar15 + (int)lVar27, *(int *)((long)param_1 + 0x34) == 0 &&
          (iVar2 <= piVar29[2])); lVar27 = lVar27 + 1) {
        puVar23 = (undefined8 *)FUN_00194324(param_1,iVar15 + lVar27 + ((long)*piVar29 << 0x25));
        if (puVar23 != (undefined8 *)0x0) {
          iVar6 = *(int *)(puVar23 + 1);
          iVar7 = *(int *)((long)puVar23 + 0xc);
          puVar24 = puVar23;
          if (CONCAT11(*(undefined1 *)*puVar23,((undefined1 *)*puVar23)[1]) != 0) {
            puVar24 = puVar34;
            puVar34 = puVar23;
            iVar14 = iVar2;
          }
          sqlite3_free(puVar24);
          if (iVar7 < iVar6) break;
        }
      }
      goto LAB_0019764c;
    }
  }
  else {
    iVar14 = *(int *)(plVar19[10] + 0x1c);
    puVar34 = (undefined8 *)FUN_00194324(param_1,(long)iVar14 + ((long)*(int *)*plVar19 << 0x25));
LAB_0019764c:
    if (puVar34 != (undefined8 *)0x0) {
      sqlite3_free(plVar19[2]);
      puVar25 = (undefined1 *)*puVar34;
      *(int *)((long)plVar19 + 0xc) = iVar14;
      plVar19[2] = (long)puVar34;
      uVar13 = FUN_00113324(puVar25 + CONCAT11(*puVar25,puVar25[1]),plVar19 + 0xd);
      iVar14 = *(int *)((long)puVar34 + 0xc);
      *(uint *)(plVar19 + 4) = extraout_w8 + (uVar13 & 0xff);
      if (iVar14 < *(int *)(puVar34 + 1)) {
        iVar14 = FUN_00121244(puVar34);
      }
      else {
        iVar14 = *(int *)(puVar34 + 1) + 1;
      }
      *(int *)((long)plVar19 + 0x3c) = iVar14;
    }
  }
  FUN_001333a0(param_1,plVar19);
LAB_001978f0:
  FUN_00120bec(param_1,plVar19);
LAB_00197130:
  plVar19 = plVar19 + 0xf;
  local_30 = local_30 + -1;
  local_50 = local_50 + -0xc;
  goto LAB_00197060;
}

