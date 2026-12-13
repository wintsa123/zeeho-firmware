// 功能：功能未能确认；可见对 memcpy、AACInitDecoder 的调用。
// rea decompile_all
// name: AACframeDec
// address: 0x103d48
// body: available
// range: 0x103d48-0x1040db inclusive
// range: 0x1040e0-0x10423b inclusive
// range: 0x104240-0x10429b inclusive
// range: 0x1042a0-0x1042db inclusive
// range: 0x1042e0-0x1042eb inclusive
// range: 0x1042f0-0x10431b inclusive
// range: 0x104320-0x104333 inclusive
// range: 0x104338-0x104433 inclusive
// range: 0x104438-0x10449b inclusive
// range: 0x1044a0-0x104633 inclusive
// range: 0x104638-0x1047eb inclusive
// range: 0x1047f0-0x1047fb inclusive
// range: 0x104800-0x10495b inclusive
// range: 0x104960-0x104a23 inclusive
// range: 0x104a28-0x104a93 inclusive
// range: 0x104a98-0x104d43 inclusive
// range: 0x104d48-0x105103 inclusive
// range: 0x105108-0x105403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AACframeDec(long *param_1,short *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  short *psVar16;
  short sVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  char *pcVar21;
  undefined4 *puVar22;
  ulong uVar23;
  ulong uVar24;
  short *psVar25;
  code *pcVar26;
  short sVar27;
  int iVar28;
  int iVar29;
  char *pcVar30;
  undefined4 *puVar31;
  long lVar32;
  double dVar33;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_78;
  int local_68 [10];
  undefined8 local_40;
  undefined4 local_2c;
  
  puVar12 = (undefined8 *)param_1[2];
  puVar31 = (undefined4 *)*puVar12;
  *param_3 = 0;
  if ((puVar31[0x5017] != 0) && (*(int *)(param_1[1] + 0x28) != 0)) {
    iVar10 = puVar31[0x5018];
    *param_3 = iVar10;
    if ((int)puVar31[0x5017] < 2) {
      memcpy(param_2,puVar31 + 0x4816,(long)iVar10);
    }
    else {
      memset(param_2,0,(long)iVar10);
      puVar31[0x5018] = *param_3;
    }
    puVar31[0x5017] = puVar31[0x5017] + -1;
    return 0;
  }
  lVar32 = param_1[3];
  puVar31[0x5017] = 0;
  if ((int)lVar32 == 0) {
    lVar32 = AACInitDecoder(puVar31[0xc]);
    *(long *)(puVar31 + 10) = lVar32;
    if (lVar32 == 0) {
      return -1;
    }
    lVar19 = param_1[1];
    *(undefined4 **)(puVar31 + 0x501a) = puVar31 + 0x16;
    puVar12 = (undefined8 *)param_1[2];
    puVar31[0x14] = 0;
    *(undefined4 *)(lVar19 + 8) = 0;
    *(undefined4 *)(lVar19 + 0x10) = 0;
    puVar31[2] = 0;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  else {
    lVar19 = param_1[1];
    lVar32 = *(long *)(puVar31 + 10);
  }
  iVar10 = *(int *)(lVar19 + 0x28);
  *(undefined4 *)(lVar32 + 0xb4) = 0;
  *(undefined4 *)(lVar32 + 0xb8) = 0;
  if (iVar10 == 0) {
    if (puVar12[0x59] == 0) {
      if (*(char *)((long)puVar12 + 0x4dc) == '\x04') goto LAB_0010428c;
    }
    else {
      feedBitstream(local_68,puVar12[0x59],*(int *)(puVar12 + 0x5a) << 3);
      setAtBitstream(local_68,0,1);
      iVar10 = ga_config_get_data(local_68,&local_40);
      if (iVar10 != 0) {
        return -1;
      }
      local_8c = local_2c;
      uStack_88 = local_40._4_4_;
      if ((int)local_40 == 2) {
LAB_00103f78:
        local_78 = 1;
      }
      else if ((int)local_40 == 1) {
        local_78 = 0;
      }
      else {
        if ((int)local_40 != 3) goto LAB_00103f78;
        local_78 = 2;
      }
      AACSetRawBlockParams(lVar32,0,&local_90);
      lVar19 = param_1[2];
      *(undefined4 *)(lVar32 + 0xc4) = 1;
      if (*(char *)(lVar19 + 0x4dc) == '\x04') goto LAB_0010428c;
      if (*(int *)(param_1[1] + 0x28) != 0) goto LAB_00103dc0;
    }
    iVar7 = *(int *)(lVar32 + 0x90);
    iVar10 = 0;
    if (iVar7 != 0) goto LAB_00103dc8;
    pcVar30 = (char *)(puVar31 + 0x16);
    iVar10 = (**(code **)(*param_1 + 0x50))(pcVar30,10,*param_1);
    if (iVar10 != 10) goto LAB_00103fe8;
    uVar18 = puVar31[0x16];
    iVar10 = 10;
    if ((uVar18 & 0xffffff) == 0x334449) {
      iVar10 = (*(byte *)((long)puVar31 + 0x61) & 0x7f |
               (*(byte *)(puVar31 + 0x18) & 0x7f |
               ((*(byte *)((long)puVar31 + 0x5e) & 0x7f) << 7 |
               *(byte *)((long)puVar31 + 0x5f) & 0x7f) << 7) << 7) + 10;
      (**(code **)(*param_1 + 0x68))(iVar10);
      lVar19 = *param_1;
      pcVar26 = *(code **)(lVar19 + 0x50);
      puVar31[0x14] = puVar31[0x14] + iVar10;
      iVar10 = (*pcVar26)(pcVar30,4,lVar19);
      if (iVar10 != 4) goto LAB_00103fe8;
      uVar18 = puVar31[0x16];
      iVar10 = 4;
    }
    if (uVar18 != 0x46494441) {
      iVar10 = *(int *)(*param_1 + 0x30);
      if (0x400 < iVar10) {
        iVar10 = 0x400;
      }
      iVar7 = (**(code **)(*param_1 + 0x50))(pcVar30,iVar10);
      if (iVar10 != iVar7) goto LAB_00103fe8;
      iVar7 = iVar10 + -1;
      uVar15 = 0;
      if (0 < iVar7) {
        uVar23 = 1;
        uVar24 = 0;
        pcVar21 = pcVar30;
        do {
          uVar15 = uVar24 & 0xffffffff;
          iVar29 = (int)uVar23;
          if (*pcVar21 == -1) {
            if (((pcVar21[1] & 0xf0U) == 0xf0) &&
               (lVar19 = *(long *)(puVar31 + 0x501a) + uVar24, bVar3 = *(byte *)(lVar19 + 2),
               (((bVar3 & 1) != 0 || *(byte *)(lVar19 + 3) >> 6 != 0) && (bVar3 >> 2 & 0xf) < 0xc)
               && ((*(byte *)(*(long *)(puVar31 + 0x501a) + uVar23) >> 1 & 3) == 0 &&
                  bVar3 >> 6 != 3))) {
              *(undefined4 *)(lVar32 + 0x90) = 1;
              break;
            }
          }
          else if ((*pcVar21 == 'V') && ((pcVar21[1] & 0xe0U) == 0xe0)) {
            if (iVar10 + -2 <= (int)uVar24) {
LAB_00104a18:
              *(undefined4 *)(lVar32 + 0x90) = 4;
              break;
            }
            iVar11 = (CONCAT11(pcVar21[1],pcVar21[2]) & 0x1fff) + 3;
            iVar8 = iVar11 + (int)uVar24;
            if (iVar8 < iVar7) {
              if ((*(char *)((long)puVar31 + (long)iVar8 + 0x58) == 'V') &&
                 ((*(byte *)((long)puVar31 + (long)(iVar29 + iVar11) + 0x58) & 0xe0) != 0))
              goto LAB_00104a18;
            }
            else if (iVar10 == iVar8) goto LAB_00104a18;
          }
          uVar15 = uVar23 & 0xffffffff;
          uVar24 = uVar24 + 1;
          pcVar21 = pcVar21 + 1;
          uVar23 = uVar23 + 1;
        } while (iVar29 < iVar7);
      }
      (**(code **)(*param_1 + 0x58))(uVar15,*param_1);
      iVar7 = *(int *)(lVar32 + 0x90);
      if (iVar7 == 0) {
        if (iVar10 == 0x400) goto LAB_00103dec;
        iVar10 = (**(code **)(*param_1 + 0x50))(pcVar30,0x400,*param_1);
        if (iVar10 != 0x400) goto LAB_00103fe8;
        uVar15 = 0;
        uVar24 = 1;
        do {
          uVar23 = uVar15 & 0xffffffff;
          if (*pcVar30 == -1) {
            if ((pcVar30[1] & 0xf0U) == 0xf0) {
              *(undefined4 *)(lVar32 + 0x90) = 1;
              break;
            }
          }
          else if ((*pcVar30 == 'V') && ((pcVar30[1] & 0xe0U) == 0xe0)) {
            if ((int)uVar15 == 0x3fe) {
LAB_0010535c:
              *(undefined4 *)(lVar32 + 0x90) = 4;
              break;
            }
            iVar10 = (CONCAT11(pcVar30[1],pcVar30[2]) & 0x1fff) + 3;
            iVar7 = iVar10 + (int)uVar15;
            if (iVar7 < 0x3ff) {
              if ((*(char *)((long)puVar31 + (long)iVar7 + 0x58) == 'V') &&
                 ((*(byte *)((long)puVar31 + (long)((int)uVar24 + iVar10) + 0x58) & 0xe0) != 0))
              goto LAB_0010535c;
            }
            else if (iVar7 == 0x400) goto LAB_0010535c;
          }
          uVar15 = uVar15 + 1;
          *(undefined4 *)(lVar32 + 0x90) = 1;
          pcVar30 = pcVar30 + 1;
          uVar23 = uVar24;
          uVar24 = (ulong)((int)uVar24 + 1);
        } while (uVar15 != 0x3ff);
        (**(code **)(*param_1 + 0x58))(uVar23);
        iVar7 = *(int *)(lVar32 + 0x90);
        iVar10 = 0x400;
      }
      goto LAB_00103dc8;
    }
    iVar7 = *(int *)(param_1[2] + 700);
    *(undefined4 *)(lVar32 + 0x90) = 0;
    if (iVar7 != 0) {
      iVar7 = *(int *)(*param_1 + 0x30) + 2;
      if (0x15 < *(int *)(*param_1 + 0x30)) {
        iVar7 = 0x16;
      }
      iVar10 = FUN_001033d0(param_1,pcVar30,*(undefined8 *)(puVar31 + 0x501a),iVar7 + puVar31[0xf]);
      if (iVar7 != iVar10) {
LAB_00103fe8:
        if (*(char *)(param_1[2] + 0x5c) == '\x01') {
          return 5;
        }
        return -2;
      }
      iVar11 = puVar31[0xf];
      lVar19 = **(long **)(*param_1 + 0x48) +
               (ulong)*(uint *)(*(long **)(*param_1 + 0x48) + 1) * 0x20;
      iVar10 = *(int *)(lVar19 + 0x18);
      iVar29 = *(int *)(lVar19 + 0x1c);
      puVar31[0xf] = iVar7 + iVar11;
      *(char **)(puVar31 + 0x501a) = pcVar30;
      iVar10 = iVar10 - iVar29;
      iVar7 = FUN_001033d0(param_1,pcVar30,pcVar30,iVar7 + iVar11 + iVar10);
      if (iVar10 != iVar7) goto LAB_00103fe8;
      iVar7 = *(int *)(lVar32 + 0x90);
      puVar31[0xf] = puVar31[0xf] + iVar10;
      *(char **)(puVar31 + 0x501a) = pcVar30;
      goto LAB_00103dc8;
    }
  }
  else {
    if (*(char *)((long)puVar12 + 0x4dc) == '\x04') {
LAB_0010428c:
      iVar10 = 0;
      *(undefined4 *)(lVar32 + 0x90) = 4;
      goto LAB_00103dec;
    }
LAB_00103dc0:
    iVar7 = *(int *)(lVar32 + 0x90);
    iVar10 = 0;
LAB_00103dc8:
    if (iVar7 == 2) {
      if (*(char *)(param_1[2] + 0x78) == 'f' || *(char *)(param_1[2] + 0x78) == 'D') {
        return 1;
      }
      puVar31[0x12] = 0;
      puVar31[0x13] = 0;
    }
  }
LAB_00103dec:
  iVar7 = AudioAACfuntion(param_1,puVar31[2]);
  if (iVar7 < 0) {
    return iVar7;
  }
  if (iVar7 == 0x88) {
    iVar10 = *(int *)(lVar32 + 0x90);
    puVar31[0xe] = 0;
    puVar31[0xf] = 0;
    puVar31[0x501c] = 0;
    if ((iVar10 == 3) && (*(long *)(param_1[2] + 0x2c8) == 0)) {
      *(undefined4 *)(lVar32 + 0x90) = 1;
    }
    *(undefined4 *)(lVar32 + 0xbc) = 8;
    puVar31[0x5016] = 0;
    return 0;
  }
  if (iVar7 == 1) {
    iVar10 = puVar31[2];
    puVar31[0x501c] = 0;
    if (iVar10 == 0) {
      return 1;
    }
    uVar2 = 0;
    if ((long)iVar10 != 0) {
      uVar2 = (undefined4)(((long)*(int *)(param_1[1] + 0x1c) * 0xfa000) / (long)iVar10);
    }
    *(undefined4 *)(param_1[1] + 4) = uVar2;
    return 1;
  }
  iVar29 = 0;
  bVar5 = false;
LAB_00103e40:
  uVar18 = *(uint *)(lVar32 + 0x90);
  lVar19 = param_1[2];
  if ((uVar18 & 0xfffffffd) == 0) {
    if (*(int *)(lVar19 + 700) == 0) {
      iVar11 = puVar31[0xf];
      iVar8 = puVar31[0xd] * puVar31[0xd];
      if ((iVar11 < iVar8 * 0x300) && (puVar31[0xe] == 0)) {
        iVar10 = FUN_001033d0(param_1,puVar31 + 0x16,*(undefined8 *)(puVar31 + 0x501a),iVar8 * 0x600
                              ,iVar11);
        if (iVar10 != 0) {
          if (iVar10 != puVar31[0xd] * puVar31[0xd] * 0x600 - puVar31[0xf]) {
            puVar31[0xe] = 1;
          }
          iVar11 = iVar10 + puVar31[0xf];
          puVar31[0xf] = iVar11;
          *(undefined4 **)(puVar31 + 0x501a) = puVar31 + 0x16;
          goto LAB_001040cc;
        }
        goto LAB_00103fe8;
      }
    }
    else {
      iVar11 = puVar31[0xf];
      if (1 < iVar11) goto LAB_00103e64;
      if (puVar31[0xe] != 0) goto LAB_001040cc;
      puVar13 = puVar31 + 0x16;
      plVar20 = *(long **)(*param_1 + 0x48);
      lVar19 = *plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x20;
      iVar8 = *(int *)(lVar19 + 0x18) - *(int *)(lVar19 + 0x1c);
      if ((*(uint *)((long)plVar20 + 0xc) == *(uint *)(plVar20 + 1) || iVar8 == 0) ||
         (*(int *)(*param_1 + 0x30) == 0)) {
        iVar11 = FUN_001033d0(param_1,puVar13,*(undefined8 *)(puVar31 + 0x501a),iVar11 + 2,iVar11);
        if (iVar11 == 0) goto LAB_00103fe8;
        if (iVar11 != 2) {
          puVar31[0xe] = 1;
        }
        iVar11 = iVar11 + puVar31[0xf];
        lVar19 = **(long **)(*param_1 + 0x48) +
                 (ulong)*(uint *)(*(long **)(*param_1 + 0x48) + 1) * 0x20;
        iVar8 = *(int *)(lVar19 + 0x18);
        iVar10 = *(int *)(lVar19 + 0x1c);
        puVar31[0xf] = iVar11;
        *(undefined4 **)(puVar31 + 0x501a) = puVar13;
        iVar8 = iVar8 - iVar10;
        puVar22 = puVar13;
      }
      else {
        puVar22 = *(undefined4 **)(puVar31 + 0x501a);
      }
      iVar10 = FUN_001033d0(param_1,puVar13,puVar22,iVar8 + iVar11,iVar11);
      if (iVar10 == 0) goto LAB_00103fe8;
      if (iVar8 != iVar10) {
        puVar31[0xe] = 1;
      }
      iVar11 = iVar10 + puVar31[0xf];
      puVar31[0xf] = iVar11;
      *(undefined4 **)(puVar31 + 0x501a) = puVar13;
    }
  }
  else {
    if (*(int *)(lVar19 + 700) == 0 || uVar18 != 3) {
      if (puVar31[0xf] != 0) {
        (**(code **)(*param_1 + 0x70))(-puVar31[0xf],*param_1,1);
        uVar18 = *(uint *)(lVar32 + 0x90);
        puVar31[0xe] = 0;
        puVar31[0xf] = 0;
      }
    }
    else {
      iVar11 = puVar31[0xf];
      lVar19 = *(long *)(lVar19 + 0x2c8);
      if (iVar11 < 2) {
        if (lVar19 == 0) {
          *(undefined4 *)(lVar32 + 0x90) = 1;
        }
        puVar31[0xf] = 0;
        *(undefined4 **)(puVar31 + 0x501a) = puVar31 + 0x16;
      }
      else {
        *(int *)(lVar32 + 0xb8) = iVar11;
        iVar10 = iVar11;
      }
      if (lVar19 == 0) {
        uVar18 = *(uint *)(lVar32 + 0x90);
      }
      else {
        puVar13 = puVar31 + 0x16;
        iVar10 = (**(code **)(*param_1 + 0x50))(puVar13,2,*param_1);
        if (iVar10 < 2) goto LAB_00103fe8;
        lVar19 = *param_1;
        pcVar26 = *(code **)(lVar19 + 0x50);
        uVar2 = *(undefined4 *)
                 (**(long **)(lVar19 + 0x48) +
                  (ulong)*(uint *)(*(long **)(lVar19 + 0x48) + 1) * 0x20 + 0x18);
        *(undefined4 *)(lVar32 + 0xb8) = uVar2;
        iVar10 = (*pcVar26)(puVar13,uVar2,lVar19);
        if (iVar10 != *(int *)(lVar32 + 0xb8)) goto LAB_00103fe8;
        uVar18 = *(uint *)(lVar32 + 0x90);
        puVar31[0xf] = iVar10;
        *(undefined4 *)(lVar32 + 0xb4) = 0;
        *(undefined4 **)(puVar31 + 0x501a) = puVar13;
      }
    }
    if (uVar18 == 1) {
      iVar10 = puVar31[0x501c];
      if (iVar10 == 0) {
        iVar11 = *(int *)(*param_1 + 0x30);
        if ((iVar11 < 0x81) && (*(char *)(param_1[2] + 0x5c) != '\0')) {
          bVar6 = iVar11 == 0;
        }
        else {
          bVar6 = false;
          iVar11 = 0x80;
        }
        iVar10 = (**(code **)(*param_1 + 0x50))(puVar31 + 0x16,iVar11);
        if ((bool)(bVar6 | iVar11 != iVar10)) {
          if (iVar10 == 0) goto LAB_00103fe8;
          puVar31[0x501c] = iVar10;
        }
      }
      puVar22 = puVar31 + 0x16;
      *(undefined4 **)(puVar31 + 0x501a) = puVar22;
      puVar31[0xf] = 0;
      puVar13 = puVar22;
      while( true ) {
        uVar14 = AACFindSyncWord(puVar13,iVar10);
        iVar11 = (int)uVar14;
        *(int *)(lVar32 + 0xb4) = iVar11;
        if (-1 < iVar11) break;
        (**(code **)(*param_1 + 0x58))(iVar10 + -1,*param_1);
        iVar10 = (**(code **)(*param_1 + 0x50))(puVar22,0x80,*param_1);
        if (iVar10 != 0x80) {
          if (iVar10 == 0) goto LAB_00103fe8;
          puVar31[0x501c] = iVar10;
        }
        puVar13 = *(undefined4 **)(puVar31 + 0x501a);
      }
      iVar8 = 0;
      if (iVar11 != 0) {
        (**(code **)(*param_1 + 0x58))(uVar14,*param_1);
        iVar29 = *(int *)(lVar32 + 0xb4);
        iVar8 = iVar29;
      }
      if (iVar10 <= iVar8 + 6) {
        pcVar26 = *(code **)(*param_1 + 0x50);
        puVar31[0xf] = puVar31[0xf] + iVar8;
        iVar10 = (*pcVar26)((long)puVar22 + (long)iVar8,0x80);
        iVar10 = iVar10 + iVar8;
        iVar8 = *(int *)(lVar32 + 0xb4);
        if (iVar10 <= iVar8 + 6) goto LAB_00103fe8;
      }
      uVar18 = (uint)(*(byte *)((long)puVar31 + (long)(iVar8 + 5) + 0x58) >> 5) |
               (uint)*(byte *)((long)puVar31 + (long)(iVar8 + 4) + 0x58) << 3 |
               (*(byte *)((long)puVar31 + (long)(iVar8 + 3) + 0x58) & 3) << 0xb;
      *(uint *)(lVar32 + 0xb8) = uVar18;
      if (*(int *)(lVar32 + 0x7c) != 0 || uVar18 < 0x401) goto LAB_0010474c;
      local_40 = (long)puVar22 + (long)iVar8;
      local_90 = 0;
      local_68[0] = (iVar10 - iVar8) * 8;
      iVar11 = aw_npackADTSHeader(lVar32,&local_40,&local_90,local_68);
      *(undefined4 *)(lVar32 + 0x7c) = 0;
      if (iVar11 == 0) {
        iVar11 = *(int *)(lVar32 + 0x90);
        uVar18 = *(uint *)(lVar32 + 0xb8);
      }
      else {
        AACResetDecoder(lVar32);
        if (0 < *(int *)(lVar32 + 0xc0)) {
          *(int *)(lVar32 + 0xc0) = *(int *)(lVar32 + 0xc0) + -1;
        }
        iVar11 = *(int *)(lVar32 + 0x90);
        if (iVar11 == 3) {
          iVar11 = 1;
          *(undefined4 *)(lVar32 + 0x90) = 1;
        }
        *(undefined4 *)(param_1[1] + 0x28) = 0;
        *(undefined4 *)(lVar32 + 0xb8) = 0;
        uVar18 = *(uint *)(lVar32 + 0xb8);
      }
LAB_00104750:
      if (iVar11 == 4) {
        iVar11 = (**(code **)(*param_1 + 0x50))(param_2,uVar18 + 2,*param_1);
        if (iVar11 <= (int)(uVar18 + 1)) goto LAB_00103fe8;
        if ((*(char *)((long)param_2 + (long)(int)uVar18) != 'V') ||
           ((*(byte *)((long)param_2 + (long)(int)uVar18 + 1) & 0xe0) != 0xe0)) goto LAB_0010478c;
      }
    }
    else if (uVar18 == 4) {
      puVar13 = puVar31 + 0x16;
      iVar10 = (**(code **)(*param_1 + 0x50))(puVar13,0x80,*param_1);
      *(undefined4 **)(puVar31 + 0x501a) = puVar13;
      puVar31[0xf] = 0;
      uVar14 = AACFindSyncWord_LATM(puVar13,iVar10);
      iVar11 = (int)uVar14;
      *(int *)(lVar32 + 0xb4) = iVar11;
      while (iVar11 < 0) {
        if (iVar10 != 0x80) goto LAB_00103fe8;
        (**(code **)(*param_1 + 0x58))(0x7f,*param_1);
        iVar10 = (**(code **)(*param_1 + 0x50))(puVar13,0x80,*param_1);
        uVar14 = AACFindSyncWord_LATM(*(undefined8 *)(puVar31 + 0x501a),iVar10);
        iVar11 = (int)uVar14;
        *(int *)(lVar32 + 0xb4) = iVar11;
      }
      iVar8 = (int)uVar14;
      if (iVar11 != 0) {
        (**(code **)(*param_1 + 0x58))(uVar14,*param_1);
        iVar29 = *(int *)(lVar32 + 0xb4);
        iVar8 = iVar29;
      }
      iVar11 = iVar8 + 2;
      if (iVar10 <= iVar11) {
        pcVar26 = *(code **)(*param_1 + 0x50);
        puVar31[0xf] = puVar31[0xf] + iVar8;
        iVar10 = (*pcVar26)((long)puVar13 + (long)iVar8,0x80);
        iVar10 = iVar10 + iVar8;
        iVar8 = *(int *)(lVar32 + 0xb4);
        iVar11 = iVar8 + 2;
        if (iVar10 <= iVar11) goto LAB_00103fe8;
      }
      uVar18 = ((*(byte *)((long)puVar31 + (long)(iVar8 + 1) + 0x58) & 0x1f) << 8 |
               (uint)*(byte *)((long)puVar31 + (long)iVar11 + 0x58)) + 3;
      *(uint *)(lVar32 + 0xb8) = uVar18;
LAB_0010474c:
      iVar11 = *(int *)(lVar32 + 0x90);
      goto LAB_00104750;
    }
    iVar11 = *(int *)(lVar32 + 0xb8);
    if (0x9000 < iVar11 || iVar11 == 0) {
LAB_0010478c:
      (**(code **)(*param_1 + 0x58))(1,*param_1);
      iVar7 = *(int *)(lVar32 + 0xb4);
      iVar10 = iVar7 + 1;
      puVar31[0x14] = puVar31[0x14] + iVar10;
      if (puVar31[0x501c] == 0) {
        return -1;
      }
      iVar10 = puVar31[0x501c] - iVar10;
      puVar31[0x501c] = iVar10;
      if (iVar10 < 1) {
        return -2;
      }
      memcpy(puVar31 + 0x16,(void *)((long)(puVar31 + 0x16) + (long)iVar7 + 1),(long)iVar10);
      return -1;
    }
    iVar8 = *(int *)(lVar32 + 0xb4);
    if (iVar10 < iVar11 + iVar8) {
      iVar8 = (**(code **)(*param_1 + 0x50))((long)puVar31 + (long)iVar8 + 0x58,iVar11,*param_1);
      if (iVar8 < iVar11) goto LAB_00103fe8;
      iVar8 = *(int *)(lVar32 + 0xb4);
      iVar11 = *(int *)(lVar32 + 0xb8);
    }
    puVar31[0xf] = iVar11;
    *(long *)(puVar31 + 0x501a) = *(long *)(puVar31 + 0x501a) + (long)iVar8;
    *(undefined4 *)(lVar32 + 0xb4) = 0;
  }
LAB_001040cc:
  if (iVar11 < 1) {
    return -2;
  }
LAB_00103e64:
  iVar8 = AACDecode(lVar32,puVar31 + 0x501a,puVar31 + 0xf,param_2);
  if (iVar8 == 0) {
    lVar19 = param_1[1];
    *(undefined4 *)(lVar19 + 0x28) = 1;
    iVar9 = puVar31[0xf];
  }
  else {
    if (*(long *)(param_1[2] + 0x2c8) != 0) {
      puVar31[0xf] = 0;
    }
    if (*(int *)(lVar32 + 0x90) == 4) {
      iVar9 = *(int *)(lVar32 + 0xc0);
      iVar28 = 4;
      if (0 < iVar9) goto LAB_00103eb4;
    }
    else {
      AACResetDecoder(lVar32);
      iVar9 = *(int *)(lVar32 + 0xc0);
      iVar28 = *(int *)(lVar32 + 0x90);
      if (0 < iVar9) {
LAB_00103eb4:
        *(int *)(lVar32 + 0xc0) = iVar9 + -1;
      }
      if ((iVar28 == 3) && (*(long *)(param_1[2] + 0x2c8) == 0)) {
        *(undefined4 *)(lVar32 + 0x90) = 1;
      }
    }
    lVar19 = param_1[1];
    *(undefined4 *)(lVar19 + 0x28) = 0;
    if (iVar8 == -1) {
      if (puVar31[0xe] != 0) {
        return -2;
      }
      iVar9 = puVar31[0xf];
      if (iVar9 == puVar31[0xd] * puVar31[0xd] * 0x800) {
        bVar5 = true;
      }
    }
    else {
      iVar9 = puVar31[0xf];
      bVar5 = true;
    }
  }
  if (iVar9 == iVar11) {
    *(long *)(puVar31 + 0x501a) = *(long *)(puVar31 + 0x501a) + 1;
    puVar31[0xf] = iVar11 + -1;
  }
  *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
  if (*(int *)(lVar32 + 0x90) == 2) {
    if (bVar5) goto LAB_00104d7c;
    iVar29 = iVar11 - puVar31[0xf];
    goto LAB_00104b60;
  }
  if (iVar8 == 0 || *(int *)(lVar32 + 0x90) != 4) {
    (**(code **)(*param_1 + 0x58))(iVar11 - puVar31[0xf],*param_1);
    iVar11 = iVar11 - puVar31[0xf];
  }
  else {
    iVar11 = *(int *)(lVar32 + 0xb4) + *(int *)(lVar32 + 0xb8);
    (**(code **)(*param_1 + 0x58))();
    *(undefined4 *)(lVar32 + 0xb4) = 0;
    *(undefined4 *)(lVar32 + 0xb8) = 0;
  }
  iVar29 = iVar29 + iVar11;
  if (*(int *)(param_1[2] + 700) == 0 || iVar8 != 0) {
LAB_0010416c:
    puVar31[0xf] = 0;
    *(undefined4 **)(puVar31 + 0x501a) = puVar31 + 0x16;
  }
  else {
    if ((int)puVar31[0xf] < 5) {
      if ((*(int *)(lVar32 + 0x90) == 3) && (*(long *)(param_1[2] + 0x2c8) == 0)) {
        *(undefined4 *)(lVar32 + 0x90) = 1;
      }
      goto LAB_0010416c;
    }
    *(undefined4 *)(lVar32 + 0x90) = 3;
  }
  if (puVar31[0x501c] != 0) {
    iVar11 = puVar31[0x501c] - iVar29;
    puVar31[0x501c] = iVar11;
    if (iVar11 < 1) {
      return -2;
    }
    memcpy(puVar31 + 0x16,(void *)((long)(puVar31 + 0x16) + (long)iVar29),(long)iVar11);
  }
  iVar11 = *(int *)(lVar32 + 0xb4);
  if (iVar11 != -1) goto LAB_00104d48;
  puVar31[0x5017] = puVar31[0x5017] + 1;
  goto LAB_00103e40;
LAB_00104d48:
  if (0 < iVar11) {
    (**(code **)(*param_1 + 0x58))(iVar11,*param_1);
    iVar29 = iVar29 + *(int *)(lVar32 + 0xb4);
  }
  if ((bVar5) && (*(int *)(lVar32 + 0x90) == 2)) {
LAB_00104d7c:
    if (*(int *)(param_1[2] + 700) == 0) {
      return -2;
    }
    puVar31[0xf] = 0;
    *param_3 = 0;
    return -1;
  }
LAB_00104b60:
  if (iVar8 == 0 && puVar31[0x5016] == 0) {
    iVar10 = *(int *)(lVar32 + 0x84);
    if (*(int *)(lVar32 + 0xbc) < iVar10) {
      *(int *)(lVar32 + 0x84) = *(int *)(lVar32 + 0xbc);
    }
    else {
      if (iVar10 < 1) {
        return -1;
      }
      if (iVar10 == 1) {
        *(undefined4 *)(lVar32 + 0xbc) = 2;
      }
      else {
        *(int *)(lVar32 + 0xbc) = iVar10;
      }
    }
    puVar31[0x5016] = 1;
  }
  else if (iVar8 != 0) {
    *(undefined4 *)(lVar32 + 0xbc) = 8;
    puVar31[0x5016] = 0;
    return -1;
  }
  AACGetLastFrameInfo(lVar32,puVar31);
  iVar10 = puVar31[1];
  switch(iVar10) {
  case 0:
    return -1;
  case 1:
  case 2:
    goto switchD_00104dc4_caseD_1;
  case 3:
    iVar8 = puVar31[5];
    iVar11 = 0;
    if (0 < iVar8) {
      iVar11 = 0;
      iVar9 = 0;
      psVar16 = param_2;
      psVar25 = param_2;
      do {
        sVar17 = *psVar16;
        sVar27 = 0x7fff;
        iVar28 = (int)psVar16[1] + ((int)sVar17 >> 1);
        if ((iVar28 < 0x8000) && (sVar27 = (short)iVar28, iVar28 < -0x8000)) {
          sVar27 = -0x8000;
        }
        sVar4 = psVar16[2];
        *psVar25 = sVar27;
        iVar28 = (int)sVar4 + ((int)sVar17 >> 1);
        sVar17 = 0x7fff;
        if ((iVar28 < 0x8000) && (sVar17 = (short)iVar28, iVar28 < -0x8000)) {
          sVar17 = -0x8000;
        }
        iVar9 = iVar9 + 3;
        psVar25[1] = sVar17;
        iVar11 = iVar11 + 2;
        psVar16 = psVar16 + 3;
        psVar25 = psVar25 + 2;
      } while (iVar9 < iVar8);
    }
    puVar31[5] = iVar11;
    break;
  case 4:
    if ((int)puVar31[5] < 1) goto LAB_001053f0;
    uVar18 = puVar31[5] - 1 >> 2;
    psVar16 = param_2;
    psVar25 = param_2;
    do {
      iVar8 = (int)*psVar16 + (int)psVar16[3] >> 1;
      iVar11 = psVar16[1] + iVar8;
      iVar8 = psVar16[2] + iVar8;
      if (iVar11 < -0x8000) {
        iVar11 = -0x8000;
      }
      if (0x7fff < iVar11) {
        iVar11 = 0x7fff;
      }
      *psVar25 = (short)iVar11;
      sVar17 = 0x7fff;
      if ((iVar8 < 0x8000) && (sVar17 = (short)iVar8, iVar8 < -0x8000)) {
        sVar17 = -0x8000;
      }
      psVar16 = psVar16 + 4;
      psVar25[1] = sVar17;
      psVar25 = psVar25 + 2;
    } while (psVar16 != param_2 + (ulong)uVar18 * 4 + 4);
LAB_00104e78:
    iVar11 = (uVar18 + 1) * 2;
    goto LAB_00104e80;
  case 5:
    iVar11 = puVar31[5];
    if (iVar11 < 1) {
LAB_001053e4:
      puVar31[5] = 0;
    }
    else {
      iVar9 = 0;
      iVar8 = 0;
      psVar16 = param_2;
      psVar25 = param_2;
      do {
        iVar28 = (int)psVar16[1] + ((int)*psVar16 >> 1) + (int)psVar16[3];
        if (iVar28 < -0x8000) {
          iVar28 = -0x8000;
        }
        iVar1 = (int)psVar16[2] + ((int)*psVar16 >> 1) + (int)psVar16[4];
        if (0x7fff < iVar28) {
          iVar28 = 0x7fff;
        }
        *psVar25 = (short)iVar28;
        sVar17 = 0x7fff;
        if ((iVar1 < 0x8000) && (sVar17 = (short)iVar1, iVar1 < -0x8000)) {
          sVar17 = -0x8000;
        }
        iVar8 = iVar8 + 5;
        psVar25[1] = sVar17;
        iVar9 = iVar9 + 2;
        psVar16 = psVar16 + 5;
        psVar25 = psVar25 + 2;
      } while (iVar8 < iVar11);
      puVar31[5] = iVar9;
    }
    break;
  case 6:
    iVar11 = puVar31[5];
    if (iVar11 < 1) goto LAB_001053e4;
    iVar9 = 0;
    iVar8 = 0;
    psVar16 = param_2;
    psVar25 = param_2;
    do {
      iVar1 = (int)*psVar16 + (int)psVar16[5] >> 1;
      iVar28 = psVar16[1] + iVar1 + (int)psVar16[3];
      if (iVar28 < -0x8000) {
        iVar28 = -0x8000;
      }
      iVar1 = psVar16[2] + iVar1 + (int)psVar16[4];
      if (0x7fff < iVar28) {
        iVar28 = 0x7fff;
      }
      *psVar25 = (short)iVar28;
      sVar17 = 0x7fff;
      if ((iVar1 < 0x8000) && (sVar17 = (short)iVar1, iVar1 < -0x8000)) {
        sVar17 = -0x8000;
      }
      iVar8 = iVar8 + 6;
      psVar25[1] = sVar17;
      iVar9 = iVar9 + 2;
      psVar16 = psVar16 + 6;
      psVar25 = psVar25 + 2;
    } while (iVar8 < iVar11);
    puVar31[5] = iVar9;
    break;
  default:
    iVar8 = puVar31[5];
    iVar11 = 0;
    if (0 < iVar8) {
      iVar11 = 0;
      iVar9 = 0;
      psVar16 = param_2;
      psVar25 = param_2;
      do {
        sVar17 = *psVar16;
        sVar27 = 0x7fff;
        iVar28 = (int)psVar16[1] + ((int)sVar17 >> 1);
        if ((iVar28 < 0x8000) && (sVar27 = (short)iVar28, iVar28 < -0x8000)) {
          sVar27 = -0x8000;
        }
        sVar4 = psVar16[2];
        *psVar25 = sVar27;
        iVar28 = (int)sVar4 + ((int)sVar17 >> 1);
        sVar17 = 0x7fff;
        if ((iVar28 < 0x8000) && (sVar17 = (short)iVar28, iVar28 < -0x8000)) {
          sVar17 = -0x8000;
        }
        iVar9 = iVar9 + iVar10;
        psVar25[1] = sVar17;
        iVar11 = iVar11 + 2;
        psVar16 = psVar16 + iVar10;
        psVar25 = psVar25 + 2;
      } while (iVar9 < iVar8);
    }
    puVar31[5] = iVar11;
switchD_00104dc4_caseD_1:
    iVar11 = puVar31[3];
    if (iVar11 != 0) goto LAB_00105128;
    lVar19 = param_1[1];
    goto LAB_00104c40;
  case 8:
    if (0 < (int)puVar31[5]) {
      uVar18 = puVar31[5] - 1 >> 3;
      psVar16 = param_2;
      psVar25 = param_2;
      do {
        iVar8 = (int)*psVar16 + (int)psVar16[7] >> 1;
        iVar11 = psVar16[1] + iVar8 + (int)psVar16[3] + (int)psVar16[5];
        sVar17 = psVar16[2];
        sVar27 = psVar16[4];
        if (iVar11 < -0x8000) {
          iVar11 = -0x8000;
        }
        sVar4 = psVar16[6];
        if (0x7fff < iVar11) {
          iVar11 = 0x7fff;
        }
        *psVar25 = (short)iVar11;
        iVar11 = sVar17 + iVar8 + (int)sVar27 + (int)sVar4;
        sVar17 = 0x7fff;
        if ((iVar11 < 0x8000) && (sVar17 = (short)iVar11, iVar11 < -0x8000)) {
          sVar17 = -0x8000;
        }
        psVar16 = psVar16 + 8;
        psVar25[1] = sVar17;
        psVar25 = psVar25 + 2;
      } while (psVar16 != param_2 + (ulong)uVar18 * 8 + 8);
      goto LAB_00104e78;
    }
LAB_001053f0:
    iVar11 = 0;
LAB_00104e80:
    puVar31[5] = iVar11;
  }
  iVar11 = puVar31[3];
  if (iVar11 == 0) {
    iVar11 = 2;
    lVar19 = param_1[1];
  }
  else {
LAB_00105128:
    lVar19 = param_1[1];
    *(int *)(lVar19 + 8) = iVar11;
LAB_00104c40:
    iVar11 = (1 < iVar10) + 1;
  }
  *(int *)(lVar19 + 0x10) = iVar11;
  iVar11 = puVar31[0x14];
  *(undefined4 *)(lVar19 + 0xc) = *puVar31;
  iVar8 = puVar31[2];
  puVar31[0xd] = iVar10;
  puVar31[0x14] = iVar11 + iVar29;
  if (iVar8 != 0) {
    uVar2 = 0;
    if ((long)iVar8 != 0) {
      uVar2 = (undefined4)(((long)*(int *)(lVar19 + 0x1c) * 0xfa000) / (long)iVar8);
    }
    *(undefined4 *)(lVar19 + 4) = uVar2;
  }
  *param_3 = puVar31[5] << 1;
  if (*(int *)(lVar32 + 0x94) == 0) {
    dVar33 = 1024.0;
  }
  else {
    dVar33 = 2048.0;
  }
  iVar10 = puVar31[0x5017];
  *(int *)(lVar19 + 0xc) =
       (int)(((double)*(int *)(lVar32 + 0xb8) * 8.0 * (double)*(int *)(lVar19 + 8)) / dVar33);
  if (iVar10 != 0) {
    memcpy(puVar31 + 0x4816,param_2,(long)*param_3);
    memset(param_2,0,(long)*param_3);
    lVar19 = param_1[1];
    puVar31[0x5018] = *param_3;
  }
  if ((*(int *)(lVar19 + 0x30) == 0) && (iVar10 = *(int *)(lVar19 + 8), 48000 < iVar10)) {
    iVar29 = *param_3;
    if (0 < iVar29 >> 2) {
      lVar32 = 0;
      do {
        *(short *)((long)param_2 + lVar32) = param_2[lVar32];
        lVar32 = lVar32 + 2;
      } while (lVar32 != ((ulong)((iVar29 >> 2) - 1) + 1) * 2);
    }
    *(int *)(lVar19 + 8) = iVar10 >> 1;
    *param_3 = *param_3 >> 1;
  }
  return iVar7;
}

