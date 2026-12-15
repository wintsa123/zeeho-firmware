// 功能：功能未能确认；可见对 memcmp、XmlUtf8Encode 的调用。
// rea decompile_all
// name: FUN_00107a00
// address: 0x107a00
// body: available
// range: 0x107a00-0x108763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107a00(long param_1,int param_2,long param_3,undefined1 **param_4,undefined8 param_5,
                undefined8 *param_6,char param_7)

{
  void *__s2;
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 **ppuVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  undefined1 **local_48 [2];
  undefined1 **local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  
  lVar22 = *(long *)(param_1 + 0x2a0);
  if (*(long *)(param_1 + 0x120) == param_3) {
    puVar19 = (undefined8 *)(param_1 + 0x220);
    puVar8 = (undefined8 *)(param_1 + 0x228);
  }
  else {
    puVar19 = *(undefined8 **)(param_1 + 0x238);
    puVar8 = puVar19 + 1;
  }
  *puVar19 = param_4;
  local_48[0] = param_4;
  do {
    local_38 = local_48[0];
    uVar4 = (**(code **)(param_3 + 8))(param_3,local_48[0],param_5,&local_38);
    *puVar8 = local_38;
    switch(uVar4) {
    case 0:
      *puVar19 = local_38;
      return 4;
    case 1:
    case 2:
      puVar12 = *(undefined8 **)(param_1 + 0x2b8);
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)(**(code **)(param_1 + 0x18))(0x58);
        if (puVar12 == (undefined8 *)0x0) {
          return 1;
        }
        lVar23 = (**(code **)(param_1 + 0x18))(0x20);
        puVar12[8] = lVar23;
        if (lVar23 == 0) {
          (**(code **)(param_1 + 0x28))(puVar12);
          return 1;
        }
        puVar12[9] = lVar23 + 0x20;
      }
      else {
        *(undefined8 *)(param_1 + 0x2b8) = *puVar12;
      }
      puVar12[10] = 0;
      *puVar12 = *(undefined8 *)(param_1 + 0x2b0);
      *(undefined8 **)(param_1 + 0x2b0) = puVar12;
      puVar12[4] = 0;
      puVar12[5] = 0;
      puVar12[1] = (long)local_48[0] + (long)*(int *)(param_3 + 0x80);
      uVar4 = (**(code **)(param_3 + 0x38))(param_3);
      *(undefined4 *)(puVar12 + 2) = uVar4;
      *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 1;
      local_28 = (undefined1 *)puVar12[1];
      puVar11 = local_28 + *(int *)(puVar12 + 2);
      local_30 = (undefined1 *)puVar12[8];
      while( true ) {
        iVar5 = (**(code **)(param_3 + 0x70))(param_3,&local_28,puVar11,&local_30,puVar12[9] + -1);
        uVar14 = puVar12[8];
        iVar7 = (int)local_30 - (int)uVar14;
        if ((puVar11 <= local_28) || (iVar5 == 1)) break;
        lVar16 = (long)(((int)puVar12[9] - (int)uVar14) * 2);
        lVar23 = (**(code **)(param_1 + 0x20))(uVar14,lVar16);
        if (lVar23 == 0) {
          return 1;
        }
        puVar12[8] = lVar23;
        puVar12[9] = lVar23 + lVar16;
        local_30 = (undefined1 *)(lVar23 + iVar7);
      }
      puVar12[3] = uVar14;
      *(int *)(puVar12 + 6) = iVar7;
      *local_30 = 0;
      iVar7 = FUN_00107078(param_1,param_3,local_48[0],puVar12 + 3,puVar12 + 10);
      if (iVar7 != 0) {
        return iVar7;
      }
      if (*(code **)(param_1 + 0x68) == (code *)0x0) {
        if (*(long *)(param_1 + 0xa0) != 0) {
          FUN_00103ff4(param_1,param_3,local_48[0],local_38);
        }
      }
      else {
        (**(code **)(param_1 + 0x68))
                  (*(undefined8 *)(param_1 + 8),puVar12[3],*(undefined8 *)(param_1 + 0x2e0));
      }
      FUN_0010470c(param_1 + 0x310);
      break;
    case 3:
    case 4:
      local_30 = (undefined1 *)0x0;
      lVar23 = (long)local_48[0] + (long)*(int *)(param_3 + 0x80);
      iVar7 = (**(code **)(param_3 + 0x38))(param_3,lVar23);
      local_28 = (undefined1 *)FUN_0010581c(param_1 + 0x310,param_3,lVar23,lVar23 + iVar7);
      if (local_28 == (undefined1 *)0x0) {
        return 1;
      }
      *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      iVar7 = FUN_00107078(param_1,param_3,local_48[0],&local_28,&local_30);
      if (iVar7 != 0) {
        FUN_00103f20(param_1,local_30);
        return iVar7;
      }
      pcVar18 = *(code **)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      if (pcVar18 != (code *)0x0) {
        (*pcVar18)(*(undefined8 *)(param_1 + 8),local_28,*(undefined8 *)(param_1 + 0x2e0));
      }
      if (*(long *)(param_1 + 0x70) == 0) {
        if ((pcVar18 == (code *)0x0) && (*(long *)(param_1 + 0xa0) != 0)) {
          FUN_00103ff4(param_1,param_3,local_48[0],local_38);
        }
      }
      else {
        if (*(long *)(param_1 + 0x68) != 0) {
          *puVar19 = *puVar8;
        }
        (**(code **)(param_1 + 0x70))(*(undefined8 *)(param_1 + 8),local_28);
      }
      FUN_0010470c(param_1 + 0x310);
      FUN_00103f20(param_1,local_30);
      if ((*(int *)(param_1 + 0x24c) == 0) && (*(int *)(param_1 + 0x388) != 2)) {
        if (*(int *)(param_1 + 0x388) != 3) goto LAB_00108470;
        *(code **)(param_1 + 0x210) = FUN_00105cf0;
      }
      break;
    case 5:
      if (*(int *)(param_1 + 0x24c) == param_2) {
        return 0xd;
      }
      puVar12 = *(undefined8 **)(param_1 + 0x2b0);
      *(undefined8 *)(param_1 + 0x2b0) = *puVar12;
      *puVar12 = *(undefined8 *)(param_1 + 0x2b8);
      *(undefined8 **)(param_1 + 0x2b8) = puVar12;
      __s2 = (void *)((long)local_48[0] + (long)(*(int *)(param_3 + 0x80) << 1));
      iVar7 = (**(code **)(param_3 + 0x38))(param_3,__s2);
      if ((*(int *)(puVar12 + 2) != iVar7) ||
         (iVar7 = memcmp((void *)puVar12[1],__s2,(long)*(int *)(puVar12 + 2)), iVar7 != 0)) {
        *puVar19 = __s2;
        return 7;
      }
      *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + -1;
      if (*(long *)(param_1 + 0x70) == 0) {
        if (*(long *)(param_1 + 0xa0) != 0) {
          FUN_00103ff4(param_1,param_3,local_48[0],local_38);
        }
      }
      else {
        if ((*(char *)(param_1 + 0x1c8) != '\0') && (lVar23 = puVar12[4], lVar23 != 0)) {
          lVar16 = 0;
          lVar17 = puVar12[3] + (long)*(int *)((long)puVar12 + 0x34);
          while( true ) {
            cVar2 = *(char *)(lVar23 + lVar16);
            pcVar15 = (char *)(lVar17 + lVar16);
            if (cVar2 == '\0') break;
            *(char *)(lVar17 + lVar16) = cVar2;
            lVar16 = lVar16 + 1;
          }
          if ((*(char *)(param_1 + 0x1c9) != '\0') &&
             (pcVar13 = (char *)puVar12[5], pcVar13 != (char *)0x0)) {
            *pcVar15 = *(char *)(param_1 + 0x37c);
            while( true ) {
              pcVar15 = pcVar15 + 1;
              cVar2 = *pcVar13;
              if (cVar2 == '\0') break;
              pcVar13 = pcVar13 + 1;
              *pcVar15 = cVar2;
            }
          }
          *pcVar15 = '\0';
        }
        (**(code **)(param_1 + 0x70))(*(undefined8 *)(param_1 + 8),puVar12[3]);
      }
      while (plVar10 = (long *)puVar12[10], plVar10 != (long *)0x0) {
        if (*(code **)(param_1 + 0xd0) != (code *)0x0) {
          (**(code **)(param_1 + 0xd0))(*(undefined8 *)(param_1 + 8),*(undefined8 *)*plVar10);
        }
        puVar12[10] = *(undefined8 *)(puVar12[10] + 8);
        plVar10[1] = *(long *)(param_1 + 0x2c8);
        *(long **)(param_1 + 0x2c8) = plVar10;
        *(long *)(*plVar10 + 8) = plVar10[2];
      }
      if (*(int *)(param_1 + 0x24c) == 0) {
LAB_00108470:
        iVar7 = FUN_00105cf0(param_1,local_38,param_5,param_6);
        return iVar7;
      }
      break;
    case 6:
      pcVar18 = *(code **)(param_1 + 0x78);
      if (pcVar18 == (code *)0x0) {
        if (*(long *)(param_1 + 0xa0) == 0) break;
LAB_001086f4:
        FUN_00103ff4(param_1,param_3,local_48[0],local_38);
      }
      else {
        if (*(char *)(param_3 + 0x84) != '\0') {
          uVar21 = *(undefined8 *)(param_1 + 8);
          iVar7 = (int)local_38 - (int)local_48[0];
          ppuVar9 = local_48[0];
          goto LAB_00108538;
        }
        while( true ) {
          local_28 = *(undefined1 **)(param_1 + 0x58);
          uVar6 = (**(code **)(param_3 + 0x70))
                            (param_3,local_48,local_38,&local_28,*(undefined8 *)(param_1 + 0x60));
          *puVar8 = local_48[0];
          (*pcVar18)(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x58),
                     (int)local_28 - (int)*(undefined8 *)(param_1 + 0x58));
          if (uVar6 < 2) break;
          *puVar19 = local_48[0];
        }
      }
      break;
    case 7:
      pcVar18 = *(code **)(param_1 + 0x78);
      if (pcVar18 == (code *)0x0) goto switchD_00107ab0_default;
      uVar14 = 1;
      local_28 = (undefined1 *)CONCAT71(local_28._1_7_,10);
      ppuVar9 = &local_28;
LAB_00107bf8:
      (*pcVar18)(*(undefined8 *)(param_1 + 8),ppuVar9,uVar14);
      break;
    case 8:
      if (*(code **)(param_1 + 0x90) == (code *)0x0) {
        if (*(long *)(param_1 + 0xa0) != 0) {
          FUN_00103ff4(param_1,param_3,local_48[0],local_38);
        }
      }
      else {
        (**(code **)(param_1 + 0x90))(*(undefined8 *)(param_1 + 8));
      }
      iVar7 = FUN_001040d0(param_1,param_3,&local_38,param_5,param_6,param_7);
      if (iVar7 != 0) {
        return iVar7;
      }
      if (local_38 == (undefined1 **)0x0) {
        *(code **)(param_1 + 0x210) = FUN_0010880c;
        return 0;
      }
      break;
    case 9:
      cVar2 = (**(code **)(param_3 + 0x58))
                        (param_3,(long)local_48[0] + (long)*(int *)(param_3 + 0x80),
                         (long)local_38 - (long)*(int *)(param_3 + 0x80));
      local_30 = (undefined1 *)CONCAT71(local_30._1_7_,cVar2);
      if (cVar2 != '\0') {
        pcVar18 = *(code **)(param_1 + 0x78);
        if (pcVar18 != (code *)0x0) {
          uVar14 = 1;
          ppuVar9 = &local_30;
          goto LAB_00107bf8;
        }
        goto switchD_00107ab0_default;
      }
      ppuVar9 = (undefined1 **)
                FUN_0010581c(lVar22 + 0xa0,param_3,
                             (long)local_48[0] + (long)*(int *)(param_3 + 0x80),
                             (long)local_38 - (long)*(int *)(param_3 + 0x80));
      if (ppuVar9 == (undefined1 **)0x0) {
        return 1;
      }
      plVar10 = (long *)FUN_00105168(param_1,lVar22,ppuVar9,0);
      *(undefined8 *)(lVar22 + 0xb8) = *(undefined8 *)(lVar22 + 0xc0);
      if ((*(char *)(lVar22 + 0x101) == '\0') || (*(char *)(lVar22 + 0x102) != '\0')) {
        if (plVar10 == (long *)0x0) {
          return 0xb;
        }
        if (*(char *)((long)plVar10 + 0x3a) == '\0') {
          return 0x18;
        }
      }
      else if (plVar10 == (long *)0x0) {
        pcVar18 = *(code **)(param_1 + 0xf0);
        if (pcVar18 == (code *)0x0) goto switchD_00107ab0_default;
        uVar14 = 0;
        goto LAB_00107bf8;
      }
      if ((char)plVar10[7] != '\0') {
        return 0xc;
      }
      if (plVar10[6] != 0) {
        return 0xf;
      }
      if (plVar10[1] == 0) {
        if (*(long *)(param_1 + 0xe0) == 0) goto switchD_00107ab0_default;
        *(undefined1 *)(plVar10 + 7) = 1;
        puVar20 = *(ulong **)(param_1 + 0x2a0);
        if (puVar20[0x27] == 0) {
          uVar14 = 0;
        }
        else {
          if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
             (cVar2 = FUN_00105450(param_1 + 0x310), cVar2 == '\0')) goto LAB_00107d38;
          puVar11 = *(undefined1 **)(param_1 + 0x328);
          *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
          *puVar11 = 0x3d;
          iVar7 = *(int *)(puVar20[0x27] + 0x28);
          cVar2 = *(char *)(param_1 + 0x37c);
          for (lVar23 = 0; (int)lVar23 < (int)(iVar7 - (uint)(cVar2 != '\0')); lVar23 = lVar23 + 1)
          {
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar3 = FUN_00105450(param_1 + 0x310), cVar3 == '\0')) goto LAB_00107d38;
            lVar16 = *(long *)(puVar20[0x27] + 0x20);
            puVar11 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
            *puVar11 = *(undefined1 *)(lVar16 + lVar23);
          }
          uVar14 = 1;
        }
        local_28 = (undefined1 *)puVar20[0xf];
        local_20 = local_28 + puVar20[0x11] * 8;
        lVar23 = param_1 + 0x310;
        while (puVar12 = (undefined8 *)FUN_001046dc(&local_28), puVar12 != (undefined8 *)0x0) {
          if (puVar12[1] != 0) {
            if ((int)uVar14 != 0) {
              if ((*(long *)(param_1 + 800) == *(long *)(param_1 + 0x328)) &&
                 (cVar2 = FUN_00105450(lVar23), cVar2 == '\0')) goto LAB_00107d38;
              puVar11 = *(undefined1 **)(param_1 + 0x328);
              *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
              *puVar11 = 0xc;
            }
            for (pcVar15 = (char *)*puVar12;
                bVar1 = *(long *)(param_1 + 0x328) == *(long *)(param_1 + 800), *pcVar15 != '\0';
                pcVar15 = pcVar15 + 1) {
              if ((bVar1) && (cVar2 = FUN_00105450(lVar23), cVar2 == '\0')) goto LAB_00107d38;
              pcVar13 = *(char **)(param_1 + 0x328);
              *(char **)(param_1 + 0x328) = pcVar13 + 1;
              *pcVar13 = *pcVar15;
            }
            if ((bVar1) && (cVar2 = FUN_00105450(lVar23), cVar2 == '\0')) goto LAB_00107d38;
            puVar11 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
            *puVar11 = 0x3d;
            iVar7 = *(int *)(puVar12[1] + 0x28);
            cVar2 = *(char *)(param_1 + 0x37c);
            for (lVar16 = 0; uVar14 = 1, (int)lVar16 < (int)(iVar7 - (uint)(cVar2 != '\0'));
                lVar16 = lVar16 + 1) {
              if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
                 (cVar3 = FUN_00105450(lVar23), cVar3 == '\0')) goto LAB_00107d38;
              lVar17 = *(long *)(puVar12[1] + 0x20);
              puVar11 = *(undefined1 **)(param_1 + 0x328);
              *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
              *puVar11 = *(undefined1 *)(lVar17 + lVar16);
            }
          }
        }
        local_28 = (undefined1 *)*puVar20;
        local_20 = local_28 + puVar20[2] * 8;
        while (puVar12 = (undefined8 *)FUN_001046dc(&local_28), puVar12 != (undefined8 *)0x0) {
          if (*(char *)(puVar12 + 7) != '\0') {
            if ((int)uVar14 != 0) {
              if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
                 (cVar2 = FUN_00105450(param_1 + 0x310), cVar2 == '\0')) goto LAB_00107d38;
              puVar11 = *(undefined1 **)(param_1 + 0x328);
              *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
              *puVar11 = 0xc;
            }
            for (pcVar15 = (char *)*puVar12; uVar14 = 1, *pcVar15 != '\0'; pcVar15 = pcVar15 + 1) {
              if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
                 (cVar2 = FUN_00105450(param_1 + 0x310), cVar2 == '\0')) goto LAB_00107d38;
              pcVar13 = *(char **)(param_1 + 0x328);
              *(char **)(param_1 + 0x328) = pcVar13 + 1;
              *pcVar13 = *pcVar15;
            }
          }
        }
        if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
           (cVar2 = FUN_00105450(param_1 + 0x310), cVar2 == '\0')) {
LAB_00107d38:
          *(undefined1 *)(plVar10 + 7) = 0;
          return 1;
        }
        puVar11 = *(undefined1 **)(param_1 + 0x328);
        *(undefined1 **)(param_1 + 0x328) = puVar11 + 1;
        *puVar11 = 0;
        lVar23 = *(long *)(param_1 + 0x330);
        *(undefined1 *)(plVar10 + 7) = 0;
        if (lVar23 == 0) {
          return 1;
        }
        iVar7 = (**(code **)(param_1 + 0xe0))
                          (*(undefined8 *)(param_1 + 0xe8),lVar23,plVar10[4],plVar10[3],plVar10[5]);
        if (iVar7 == 0) {
          return 0x15;
        }
        *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 0x330);
      }
      else {
        if (*(char *)(param_1 + 0x248) == '\0') {
          pcVar18 = *(code **)(param_1 + 0xf0);
          if (pcVar18 != (code *)0x0) {
            uVar14 = 0;
            ppuVar9 = (undefined1 **)*plVar10;
            goto LAB_00107bf8;
          }
          goto switchD_00107ab0_default;
        }
        iVar7 = FUN_00108ad8(param_1,plVar10,0);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      break;
    case 10:
      uVar14 = (**(code **)(param_3 + 0x50))(param_3,local_48[0]);
      if ((int)uVar14 < 0) {
        return 0xe;
      }
      pcVar18 = *(code **)(param_1 + 0x78);
      if (pcVar18 == (code *)0x0) goto switchD_00107ab0_default;
      uVar21 = *(undefined8 *)(param_1 + 8);
      iVar7 = XmlUtf8Encode(uVar14,&local_28);
      ppuVar9 = &local_28;
LAB_00108538:
      (*pcVar18)(uVar21,ppuVar9,iVar7);
      break;
    case 0xb:
      iVar7 = FUN_00105b70(param_1,param_3,local_48[0],local_38);
      goto LAB_0010871c;
    case 0xc:
      return 0x11;
    case 0xd:
      iVar7 = FUN_00105c64(param_1,param_3,local_48[0],local_38);
LAB_0010871c:
      if (iVar7 == 0) {
        return 1;
      }
      break;
    case 0xfffffffb:
      if (param_7 == '\0') {
        pcVar18 = *(code **)(param_1 + 0x78);
        if (pcVar18 == (code *)0x0) {
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_00103ff4(param_1,param_3,local_48[0],param_5);
          }
        }
        else {
          if (*(char *)(param_3 + 0x84) == '\0') {
            local_28 = *(undefined1 **)(param_1 + 0x58);
            (**(code **)(param_3 + 0x70))
                      (param_3,local_48,param_5,&local_28,*(undefined8 *)(param_1 + 0x60));
            pcVar18 = *(code **)(param_1 + 0x78);
            iVar7 = (int)local_28 - (int)*(undefined1 ***)(param_1 + 0x58);
            ppuVar9 = *(undefined1 ***)(param_1 + 0x58);
          }
          else {
            iVar7 = (int)param_5 - (int)local_48[0];
            ppuVar9 = local_48[0];
          }
          (*pcVar18)(*(undefined8 *)(param_1 + 8),ppuVar9,iVar7);
        }
        if (param_2 == 0) {
          *puVar19 = param_5;
          return 3;
        }
        if (*(int *)(param_1 + 0x24c) != param_2) {
          *puVar19 = param_5;
          return 0xd;
        }
LAB_00107b40:
        *param_6 = param_5;
        return 0;
      }
      goto LAB_00107ac8;
    case 0xfffffffc:
      if (param_7 == '\0') {
        if (param_2 < 1) {
          return 3;
        }
        if (*(int *)(param_1 + 0x24c) != param_2) {
          return 0xd;
        }
      }
      goto LAB_00107ac8;
    case 0xfffffffd:
      if (param_7 == '\0') {
        *puVar8 = param_5;
        if (*(code **)(param_1 + 0x78) == (code *)0x0) {
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_00103ff4(param_1,param_3,local_48[0],param_5);
          }
        }
        else {
          local_28 = (undefined1 *)CONCAT71(local_28._1_7_,10);
          (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 8),&local_28,1);
        }
        if (param_2 == 0) {
          return 3;
        }
        if (*(int *)(param_1 + 0x24c) != param_2) {
          return 0xd;
        }
        goto LAB_00107b40;
      }
      goto LAB_00107ac8;
    case 0xfffffffe:
      if (param_7 == '\0') {
        return 6;
      }
      goto LAB_00107ac8;
    case 0xffffffff:
      if (param_7 == '\0') {
        return 5;
      }
LAB_00107ac8:
      local_38 = local_48[0];
      goto LAB_00107acc;
    default:
switchD_00107ab0_default:
      if (*(long *)(param_1 + 0xa0) != 0) goto LAB_001086f4;
    }
    local_48[0] = local_38;
    *puVar19 = local_38;
    if (*(int *)(param_1 + 0x388) == 2) {
      return 0x23;
    }
  } while (*(int *)(param_1 + 0x388) != 3);
LAB_00107acc:
  *param_6 = local_38;
  return 0;
}

