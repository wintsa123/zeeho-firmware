// 功能：功能未能确认；可见对 strcmp、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00161eb0
// address: 0x161eb0
// body: available
// range: 0x161eb0-0x162963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161eb0(long param_1,char *param_2,long param_3,long *param_4,uint param_5,uint param_6)

{
  void *pvVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  long *plVar12;
  char *pcVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  undefined1 *__src;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  code *pcVar21;
  byte bVar22;
  long *plVar23;
  char *pcVar24;
  size_t __n;
  uint local_98;
  long local_90;
  uint local_88;
  uint local_80;
  uint local_7c;
  char *local_78;
  uint local_6c;
  ulong local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if (param_2 == (char *)0x0) {
LAB_00161f0c:
    bVar4 = true;
    if (*(char *)(param_3 + 0x60) == '\x02') goto LAB_00161f28;
LAB_00161f1c:
    local_80 = param_6 & 0x80;
    local_88 = param_5;
    if ((param_6 >> 7 & 1) != 0) goto LAB_00161f28;
  }
  else {
    cVar3 = *param_2;
    bVar4 = cVar3 == '\0';
    iVar6 = strcmp(param_2,":memory:");
    if (iVar6 != 0) {
      if (cVar3 == '\0') goto LAB_00161f0c;
      bVar4 = false;
      goto LAB_00161f1c;
    }
LAB_00161f28:
    local_88 = param_5 | 2;
    local_80 = 1;
  }
  if (((param_6 >> 8 & 1) != 0) && (local_80 != 0 || bVar4)) {
    param_6 = param_6 & 0xfffffcff | 0x200;
  }
  plVar12 = (long *)FUN_001260a0(0x48);
  if (plVar12 == (long *)0x0) {
    return 7;
  }
  *(undefined1 *)(plVar12 + 2) = 0;
  *plVar12 = param_3;
  plVar12[6] = (long)plVar12;
  *(undefined4 *)(plVar12 + 7) = 1;
  if ((!bVar4) && (((local_80 == 0 || ((param_6 >> 6 & 1) != 0)) && ((param_6 >> 0x11 & 1) != 0))))
  {
    iVar6 = FUN_0011a6a4(param_2);
    iVar6 = iVar6 + 1;
    iVar8 = *(int *)(param_1 + 8) + 1;
    iVar7 = iVar6;
    if (iVar6 < iVar8) {
      iVar7 = iVar8;
    }
    pcVar13 = (char *)FUN_00124b0c((long)iVar7);
    *(undefined1 *)((long)plVar12 + 0x11) = 1;
    if (pcVar13 == (char *)0x0) {
      sqlite3_free(plVar12);
      return 7;
    }
    if (local_80 == 0) {
      *pcVar13 = '\0';
      iVar6 = (**(code **)(param_1 + 0x40))(param_1,param_2,iVar8,pcVar13);
      if (iVar6 != 0) {
        sqlite3_free(pcVar13);
        sqlite3_free(plVar12);
        return iVar6;
      }
    }
    else {
      memcpy(pcVar13,param_2,(long)iVar6);
    }
    local_90 = FUN_00112cd4(4);
    sqlite3_mutex_enter();
    uVar14 = FUN_00112cd4(2);
    sqlite3_mutex_enter();
    plVar16 = DAT_001ce270;
LAB_00162014:
    if (plVar16 != (long *)0x0) {
      plVar23 = (long *)*plVar16;
      iVar6 = strcmp(pcVar13,(char *)plVar23[0x1a]);
      if ((iVar6 != 0) || (param_1 != *plVar23)) goto LAB_00162200;
      uVar10 = *(int *)(param_3 + 0x28) - 1;
      uVar15 = (ulong)uVar10;
      uVar20 = -(ulong)(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
      for (; -1 < (int)uVar15; uVar15 = (ulong)((int)uVar15 - 1)) {
        lVar17 = *(long *)(*(long *)(param_3 + 0x20) + uVar20 + 8);
        if ((lVar17 != 0) && (*(long **)(lVar17 + 8) == plVar16)) {
          sqlite3_mutex_leave(uVar14);
          sqlite3_mutex_leave(local_90);
          sqlite3_free(pcVar13);
          sqlite3_free(plVar12);
          return 0x13;
        }
        uVar20 = uVar20 - 0x20;
      }
      lVar17 = plVar16[0xc];
      plVar12[1] = (long)plVar16;
      *(int *)(plVar16 + 0xc) = (int)lVar17 + 1;
    }
    sqlite3_mutex_leave(uVar14);
    sqlite3_free(pcVar13);
    if (plVar16 == (long *)0x0) goto LAB_0016206c;
    goto LAB_00162844;
  }
  local_90 = 0;
LAB_0016206c:
  plVar16 = (long *)FUN_001260a0(0x88);
  if (plVar16 == (long *)0x0) {
    iVar6 = 7;
  }
  else {
    local_6c = 0x1000;
    iVar6 = *(int *)(param_1 + 4);
    *plVar16 = 0;
    if (iVar6 < 0x58) {
      iVar6 = 0x58;
    }
    local_98 = iVar6 + 7U & 0xfffffff8;
    local_7c = local_88 & 2;
    if ((local_88 >> 1 & 1) == 0) {
      if (param_2 == (char *)0x0) {
        local_78 = (char *)0x0;
LAB_00162360:
        pcVar13 = (char *)0x0;
        iVar8 = 0;
        iVar7 = 0;
        __src = (undefined1 *)0x0;
LAB_001620f4:
        __n = (size_t)iVar7;
        plVar23 = (long *)FUN_001260a0((long)(int)(*(int *)(param_1 + 4) + 7U & 0xfffffff8) + 0x189
                                       + (long)iVar8 + (long)(int)(local_98 << 1) + (long)iVar7 * 3)
        ;
        if (plVar23 == (long *)0x0) {
          FUN_001269e8(0,__src);
          goto LAB_00162154;
        }
        plVar23[0x23] = (long)(plVar23 + 0x26);
        iVar6 = *(int *)(param_1 + 4);
        plVar23[9] = (long)(plVar23 + 0x2f);
        lVar17 = (long)(plVar23 + 0x2f) + (long)(int)(iVar6 + 7U & 0xfffffff8);
        plVar23[0xb] = lVar17;
        lVar17 = lVar17 + (int)local_98;
        plVar23[10] = lVar17;
        pvVar1 = (void *)(lVar17 + (int)local_98);
        plVar23[0x1a] = (long)pvVar1;
        if (__src != (undefined1 *)0x0) {
          plVar23[0x1b] = (long)pvVar1 + (long)(iVar7 + 1 + iVar8);
          memcpy(pvVar1,__src,__n);
          if (iVar8 != 0) {
            memcpy((void *)(plVar23[0x1a] + __n + 1),pcVar13,(long)iVar8);
          }
          memcpy((void *)plVar23[0x1b],__src,__n);
          builtin_strncpy((char *)(plVar23[0x1b] + __n),"-journal",8);
          *(undefined2 *)(plVar23[0x1b] + __n + 8) = 0;
          pvVar1 = (void *)(plVar23[0x1b] + (long)(iVar7 + 8) + 1);
          plVar23[0x25] = (long)pvVar1;
          memcpy(pvVar1,__src,__n);
          lVar17 = plVar23[0x25];
          *(undefined4 *)(lVar17 + __n) = 0x6c61772d;
          *(undefined4 *)(lVar17 + __n + 1) = 0x6c6177;
          FUN_001269e8(0,__src);
        }
        *plVar23 = param_1;
        *(uint *)((long)plVar23 + 0xb4) = param_6;
        if ((local_78 == (char *)0x0) || (*local_78 == '\0')) {
LAB_00162524:
          bVar22 = (byte)param_6;
          *(undefined2 *)((long)plVar23 + 0x14) = 0x401;
          bVar4 = true;
          *(undefined1 *)((long)plVar23 + 0x11) = 1;
LAB_0016255c:
          iVar6 = FUN_00129694(plVar23,&local_6c,0xffffffff);
          if (iVar6 == 0) {
            puVar18 = (undefined8 *)plVar23[0x23];
            pcVar21 = FUN_001606e4;
            if (local_7c != 0) {
              pcVar21 = (code *)0x0;
            }
            puVar18[6] = pcVar21;
            puVar18[7] = plVar23;
            puVar18[2] = 0;
            puVar18[3] = 0;
            puVar18[4] = 0;
            puVar18[5] = 0;
            *(undefined8 *)((long)puVar18 + 0x1c) = 0x100000064;
            *puVar18 = 0;
            puVar18[1] = 0;
            *(undefined8 *)((long)puVar18 + 0x24) = 0x8800000001;
            *(byte *)((long)puVar18 + 0x2c) = (byte)local_7c ^ 1;
            *(undefined1 *)((long)puVar18 + 0x2d) = 2;
            puVar18[8] = 0;
            iVar6 = FUN_00113be8(puVar18,local_6c);
            if (iVar6 == 0) {
              *(byte *)((long)plVar23 + 0x12) = bVar22 & 1;
              *(byte *)((long)plVar23 + 10) = ~(byte)local_88 & 1;
              *(byte *)((long)plVar23 + 0x13) = (byte)local_7c;
              *(undefined4 *)(plVar23 + 0x18) = 0x3fffffff;
              *(bool *)(plVar23 + 1) = bVar4;
              *(bool *)((long)plVar23 + 0xb) = bVar4;
              *(bool *)(plVar23 + 2) = bVar4;
              *(bool *)((long)plVar23 + 0x16) = bVar4;
              if (!bVar4) {
                *(undefined4 *)((long)plVar23 + 0xc) = 0xa020001;
              }
              *(undefined2 *)(plVar23 + 0x16) = 0x88;
              plVar23[0x19] = -1;
              FUN_00128eec(plVar23);
              if ((local_88 & 1) == 0) {
                if (local_7c != 0) {
                  uVar5 = 4;
                  goto LAB_00162660;
                }
              }
              else {
                uVar5 = 2;
LAB_00162660:
                *(undefined1 *)((long)plVar23 + 9) = uVar5;
              }
              plVar23[0x20] = (long)&LAB_00142638;
              FUN_00124a3c(plVar23);
              lVar17 = *(long *)(param_3 + 0x40);
              *plVar16 = (long)plVar23;
              plVar23[0x14] = lVar17;
              FUN_00124ab4(plVar23);
              local_68[0] = 0;
              local_68[1] = 0;
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              uStack_30 = 0;
              local_28 = 0;
              uStack_20 = 0;
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              if (((**(long **)(*plVar16 + 0x48) == 0) ||
                  (iVar6 = FUN_00112b10(*(long **)(*plVar16 + 0x48),local_68,100,0), iVar6 == 0x20a)
                  ) || (iVar6 == 0)) {
                *(byte *)(plVar16 + 4) = (byte)local_88;
                lVar17 = *plVar16;
                plVar16[1] = param_3;
                *(code **)(lVar17 + 0xe0) = FUN_00116798;
                *(long **)(lVar17 + 0xe8) = plVar16;
                FUN_00112b70(*(undefined8 *)(lVar17 + 0x48),0xf,lVar17 + 0xe0);
                lVar17 = *plVar16;
                plVar12[1] = (long)plVar16;
                plVar16[2] = 0;
                plVar16[3] = 0;
                if (*(char *)(lVar17 + 0x12) != '\0') {
                  *(ushort *)((long)plVar16 + 0x26) = *(ushort *)((long)plVar16 + 0x26) | 1;
                }
                uVar10 = (uint)local_58._1_1_ << 0x10 | (uint)(byte)local_58 << 8;
                *(uint *)(plVar16 + 6) = uVar10;
                if ((uVar10 - 0x200 < 0xfe01) && ((uVar10 - 1 & uVar10) == 0)) {
                  uVar10 = (uint)local_58._4_1_;
                  *(ushort *)((long)plVar16 + 0x26) = *(ushort *)((long)plVar16 + 0x26) | 2;
                  iVar6 = FUN_0011349c((long)&local_38 + 4);
                  *(bool *)((long)plVar16 + 0x21) = iVar6 != 0;
                  iVar6 = FUN_0011349c(&local_28);
                  *(bool *)((long)plVar16 + 0x22) = iVar6 != 0;
                }
                else {
                  *(undefined4 *)(plVar16 + 6) = 0;
                  uVar10 = (local_80 ^ 1) & 1;
                  if (param_2 == (char *)0x0) {
                    uVar10 = 0;
                  }
                  if (uVar10 != 0) {
                    *(undefined2 *)((long)plVar16 + 0x21) = 0;
                  }
                  uVar10 = 0;
                }
                iVar6 = FUN_00129694(lVar17,plVar16 + 6,uVar10);
                if (iVar6 == 0) {
                  *(uint *)((long)plVar16 + 0x34) = (int)plVar16[6] - uVar10;
                  *(undefined4 *)(plVar16 + 0xc) = 1;
                  if (*(char *)((long)plVar12 + 0x11) != '\0') {
                    uVar14 = FUN_00112cd4(2);
                    if (DAT_001cb6bc != 0) {
                      lVar17 = FUN_00112cd4(0);
                      plVar16[10] = lVar17;
                      if (lVar17 == 0) goto LAB_00162154;
                    }
                    sqlite3_mutex_enter(uVar14);
                    plVar16[0xd] = (long)DAT_001ce270;
                    DAT_001ce270 = plVar16;
                    sqlite3_mutex_leave(uVar14);
                  }
LAB_00162844:
                  if (*(char *)((long)plVar12 + 0x11) != '\0') {
                    for (lVar17 = 0; (int)lVar17 < *(int *)(param_3 + 0x28); lVar17 = lVar17 + 1) {
                      lVar19 = *(long *)(*(long *)(param_3 + 0x20) + lVar17 * 0x20 + 8);
                      if ((lVar19 != 0) && (*(char *)(lVar19 + 0x11) != '\0')) goto LAB_00162874;
                    }
                  }
                  goto LAB_00162894;
                }
              }
              goto LAB_001622e8;
            }
          }
        }
        else {
          local_68[0] = local_68[0] & 0xffffffff00000000;
          iVar6 = FUN_00112ba8(param_1,plVar23[0x1a],plVar23[9],param_6);
          if (iVar6 == 0) {
            bVar22 = (byte)local_68[0];
            uVar15 = local_68[0] & 1;
            uVar10 = FUN_00112b84(plVar23[9]);
            if (uVar15 == 0) {
              FUN_00128eec(plVar23);
              uVar2 = *(uint *)(plVar23 + 0x17);
              if ((local_6c < uVar2) && (local_6c = 0x2000, uVar2 < 0x2001)) {
                local_6c = uVar2;
              }
            }
            uVar5 = sqlite3_uri_boolean(local_78,"nolock",0);
            *(undefined1 *)((long)plVar23 + 0x11) = uVar5;
            if ((uVar10 >> 0xd & 1) != 0) {
LAB_00162520:
              param_6 = param_6 | 1;
              goto LAB_00162524;
            }
            iVar6 = sqlite3_uri_boolean(local_78,"immutable",0);
            bVar4 = false;
            if (iVar6 != 0) goto LAB_00162520;
            goto LAB_0016255c;
          }
        }
        FUN_00112adc(plVar23[9]);
        FUN_0011d3bc(plVar23[0x22]);
        sqlite3_free(plVar23);
      }
      else {
LAB_0016222c:
        local_78 = param_2;
        if (*param_2 == '\0') goto LAB_00162360;
        iVar6 = *(int *)(param_1 + 8) + 1;
        __src = (undefined1 *)FUN_00124b0c((long)(iVar6 * 2));
        if (__src == (undefined1 *)0x0) goto LAB_00162154;
        *__src = 0;
        iVar6 = (**(code **)(param_1 + 0x40))(param_1,param_2,iVar6,__src);
        iVar7 = FUN_0011a6a4(__src);
        iVar8 = FUN_0011a6a4(param_2);
        pcVar13 = param_2 + (long)iVar8 + 1;
        for (pcVar24 = pcVar13; *pcVar24 != '\0'; pcVar24 = pcVar24 + (iVar8 + 1) + (iVar9 + 1)) {
          iVar8 = FUN_0011a6a4(pcVar24);
          iVar9 = FUN_0011a6a4(pcVar24 + (iVar8 + 1));
        }
        iVar8 = ((int)pcVar24 + 1) - (int)pcVar13;
        if ((iVar6 == 0) &&
           ((iVar7 + 7 < *(int *)(param_1 + 8) || (iVar6 = FUN_00144194(0xd65b), iVar6 == 0))))
        goto LAB_001620f4;
        FUN_001269e8(0,__src);
      }
    }
    else {
      if (param_2 == (char *)0x0) {
        local_7c = 1;
        local_78 = (char *)0x0;
        goto LAB_00162360;
      }
      if (*param_2 == '\0') {
        local_7c = 1;
        goto LAB_0016222c;
      }
      __src = (undefined1 *)FUN_00125e54(0,param_2);
      if (__src != (undefined1 *)0x0) {
        iVar7 = FUN_0011a6a4();
        local_78 = (char *)0x0;
        iVar8 = 0;
        pcVar13 = (char *)0x0;
        local_7c = 1;
        goto LAB_001620f4;
      }
LAB_00162154:
      iVar6 = 7;
    }
LAB_001622e8:
    if (*plVar16 != 0) {
      FUN_00161da8(*plVar16,0);
    }
  }
  sqlite3_free(plVar16);
  sqlite3_free(plVar12);
  *param_4 = 0;
LAB_00162310:
  if (local_90 != 0) {
    sqlite3_mutex_leave();
  }
  return iVar6;
LAB_00162200:
  plVar16 = (long *)plVar16[0xd];
  goto LAB_00162014;
LAB_00162874:
  for (; *(long *)(lVar19 + 0x28) != 0; lVar19 = *(long *)(lVar19 + 0x28)) {
  }
  if ((ulong)plVar12[1] < *(ulong *)(lVar19 + 8)) {
    plVar12[4] = lVar19;
    plVar12[5] = 0;
    *(long **)(lVar19 + 0x28) = plVar12;
  }
  else {
    while ((lVar17 = *(long *)(lVar19 + 0x20), lVar17 != 0 &&
           (*(ulong *)(lVar17 + 8) < (ulong)plVar12[1]))) {
      lVar19 = lVar17;
    }
    plVar12[4] = lVar17;
    plVar12[5] = lVar19;
    if (lVar17 != 0) {
      *(long **)(lVar17 + 0x28) = plVar12;
    }
    *(long **)(lVar19 + 0x20) = plVar12;
  }
LAB_00162894:
  lVar17 = plVar12[1];
  *param_4 = (long)plVar12;
  FUN_001299f4(plVar12);
  FUN_0011d968(plVar12);
  if (*(long *)(lVar17 + 0x40) == 0) {
    lVar17 = *(long *)(*(long *)plVar12[1] + 0x118);
    *(undefined4 *)(lVar17 + 0x1c) = 0xfffff830;
    pcVar21 = DAT_001cb798;
    uVar11 = FUN_00113bc0(lVar17);
    (*pcVar21)(*(undefined8 *)(lVar17 + 0x40),uVar11);
  }
  if (**(long **)(*plVar16 + 0x48) != 0) {
    FUN_00112b70(*(long **)(*plVar16 + 0x48),0x1e,plVar16 + 1);
  }
  iVar6 = 0;
  goto LAB_00162310;
}

