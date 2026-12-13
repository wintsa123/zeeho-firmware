// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00107078
// address: 0x107078
// body: available
// range: 0x107078-0x1079ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00107078(long param_1,long param_2,undefined8 param_3,undefined8 *param_4,long *param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long *plVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined8 *puVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  char *pcVar24;
  long lVar25;
  uint uVar26;
  char *pcVar27;
  long lVar28;
  uint local_70;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  ulong local_20;
  undefined1 auStack_18 [8];
  undefined1 *local_10;
  undefined8 local_8;
  
  lVar16 = *(long *)(param_1 + 0x2a0);
  lVar9 = FUN_00105168(param_1,lVar16 + 0x28,*param_4,0);
  if ((lVar9 == 0) &&
     (((lVar9 = FUN_00105608(lVar16 + 0xa0,*param_4), lVar9 == 0 ||
       (lVar9 = FUN_00105168(param_1,lVar16 + 0x28,lVar9,0x28), lVar9 == 0)) ||
      ((*(char *)(param_1 + 0x1c8) != '\0' && (iVar4 = FUN_00105670(param_1,lVar9), iVar4 == 0))))))
  {
LAB_001070e4:
    uVar10 = 1;
  }
  else {
    iVar4 = *(int *)(lVar9 + 0x18);
    iVar5 = (**(code **)(param_2 + 0x48))
                      (param_2,param_3,*(undefined4 *)(param_1 + 0x2d0),
                       *(undefined8 *)(param_1 + 0x2e0));
    iVar7 = *(int *)(param_1 + 0x2d0);
    if (iVar7 < iVar4 + iVar5) {
      uVar26 = iVar4 + iVar5 + 0x10;
      *(uint *)(param_1 + 0x2d0) = uVar26;
      lVar11 = (**(code **)(param_1 + 0x20))
                         (*(undefined8 *)(param_1 + 0x2e0),
                          -(ulong)(uVar26 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar26 << 5);
      if (lVar11 == 0) {
        *(int *)(param_1 + 0x2d0) = iVar7;
        goto LAB_001070e4;
      }
      *(long *)(param_1 + 0x2e0) = lVar11;
      if (iVar7 < iVar5) {
        (**(code **)(param_2 + 0x48))(param_2,param_3,iVar5,lVar11);
      }
    }
    lVar23 = *(long *)(param_1 + 0x2e0);
    iVar7 = 0;
    uVar22 = 0;
    for (lVar11 = 0; iVar21 = (int)uVar22, (int)lVar11 < iVar5; lVar11 = lVar11 + 1) {
      lVar25 = lVar11 * 0x20;
      lVar14 = *(long *)(*(long *)(param_1 + 0x2e0) + lVar25);
      iVar6 = (**(code **)(param_2 + 0x38))(param_2,lVar14);
      plVar17 = (long *)FUN_00105e84(param_1,param_2,lVar14,lVar14 + iVar6);
      if (plVar17 == (long *)0x0) goto LAB_001070e4;
      if (*(char *)(*plVar17 + -1) != '\0') {
        if (*(long *)(param_1 + 0x120) == param_2) {
          *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(*(long *)(param_1 + 0x2e0) + lVar25);
        }
        return 8;
      }
      uVar12 = -(uVar22 >> 0x1f) & 0xfffffff800000000 | uVar22 << 3;
      *(undefined1 *)(*plVar17 + -1) = 1;
      *(long *)(lVar23 + uVar12) = *plVar17;
      lVar25 = *(long *)(param_1 + 0x2e0) + lVar25;
      if (*(char *)(lVar25 + 0x18) == '\0') {
        if ((char)plVar17[2] == '\0') {
LAB_0010728c:
          uVar18 = 1;
        }
        else {
          lVar14 = 0;
          do {
            if (iVar4 <= (int)lVar14) goto LAB_0010728c;
            lVar28 = lVar14 * 0x18;
            lVar14 = lVar14 + 1;
          } while (*(long **)(*(long *)(lVar9 + 0x20) + lVar28) != plVar17);
          uVar18 = *(undefined1 *)(*(long *)(lVar9 + 0x20) + lVar28 + 8);
        }
        uVar10 = FUN_001064b4(param_1,param_2,uVar18,*(undefined8 *)(lVar25 + 8),
                              *(undefined8 *)(lVar25 + 0x10),param_1 + 0x310);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        *(undefined8 *)(lVar23 + uVar12 + 8) = *(undefined8 *)(param_1 + 0x330);
        *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      }
      else {
        lVar25 = FUN_0010581c(param_1 + 0x310,param_2,*(undefined8 *)(lVar25 + 8),
                              *(undefined8 *)(lVar25 + 0x10));
        *(long *)(lVar23 + uVar12 + 8) = lVar25;
        if (lVar25 == 0) goto LAB_001070e4;
        *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      }
      if (plVar17[1] == 0) {
        uVar22 = (ulong)(iVar21 + 2);
      }
      else if (*(char *)((long)plVar17 + 0x11) == '\0') {
        uVar22 = (ulong)(iVar21 + 2);
        iVar7 = iVar7 + 1;
        *(undefined1 *)(*plVar17 + -1) = 2;
      }
      else {
        uVar10 = FUN_00104ad4(param_1,plVar17[1],plVar17,*(undefined8 *)(lVar23 + uVar12 + 8),
                              param_5);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
      }
    }
    *(int *)(param_1 + 0x2d4) = iVar21;
    if ((*(long **)(lVar9 + 0x10) == (long *)0x0) ||
       (lVar11 = **(long **)(lVar9 + 0x10), *(char *)(lVar11 + -1) == '\0')) {
      *(undefined4 *)(param_1 + 0x2d8) = 0xffffffff;
    }
    else {
      lVar25 = 0;
      do {
        iVar5 = (int)lVar25;
        if (iVar21 <= iVar5) goto LAB_001073a8;
        lVar25 = lVar25 + 2;
      } while (lVar11 != *(long *)(lVar23 + lVar25 * 8 + -0x10));
      *(int *)(param_1 + 0x2d8) = iVar5;
    }
LAB_001073a8:
    for (lVar11 = 0; iVar5 = (int)uVar22, (int)lVar11 < iVar4; lVar11 = lVar11 + 1) {
      lVar14 = lVar11 * 0x18;
      lVar28 = *(long *)(lVar9 + 0x20);
      plVar17 = *(long **)(lVar28 + lVar14);
      lVar25 = *plVar17;
      if ((*(char *)(lVar25 + -1) == '\0') && (*(long *)(lVar28 + lVar14 + 0x10) != 0)) {
        if (plVar17[1] == 0) {
          *(undefined1 *)(lVar25 + -1) = 1;
        }
        else {
          if (*(char *)((long)plVar17 + 0x11) != '\0') {
            uVar10 = FUN_00104ad4(param_1);
            if ((int)uVar10 != 0) {
              return uVar10;
            }
            goto LAB_00107468;
          }
          iVar7 = iVar7 + 1;
          *(undefined1 *)(lVar25 + -1) = 2;
        }
        uVar12 = -(uVar22 >> 0x1f) & 0xfffffff800000000 | uVar22 << 3;
        uVar22 = (ulong)(iVar5 + 2);
        *(undefined8 *)(lVar23 + uVar12) = **(undefined8 **)(lVar28 + lVar14);
        *(undefined8 *)(lVar23 + uVar12 + 8) = *(undefined8 *)(lVar28 + lVar14 + 0x10);
      }
LAB_00107468:
    }
    *(undefined8 *)(lVar23 + (long)iVar5 * 8) = 0;
    iVar4 = 0;
    if (iVar7 == 0) {
LAB_00107878:
      for (lVar11 = (long)iVar4; (int)lVar11 < iVar5; lVar11 = lVar11 + 2) {
        *(undefined1 *)(*(long *)(lVar23 + lVar11 * 8) + -1) = 0;
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x2f8);
      uVar26 = (uint)bVar1;
      if ((iVar7 << 1) >> (bVar1 & 0x1f) == 0) {
        lVar11 = *(long *)(param_1 + 0x2f0);
        uVar26 = 1 << (ulong)(bVar1 & 0x1f);
        if (lVar11 == 0) goto LAB_001074a8;
      }
      else {
        do {
          uVar19 = uVar26 & 0x1f;
          uVar26 = uVar26 + 1 & 0xff;
        } while (iVar7 >> uVar19 != 0);
        if (uVar26 < 3) {
          uVar26 = 3;
        }
        *(char *)(param_1 + 0x2f8) = (char)uVar26;
        uVar26 = 1 << (ulong)(uVar26 & 0x1f);
        lVar11 = (**(code **)(param_1 + 0x20))
                           (*(undefined8 *)(param_1 + 0x2e8),(long)(int)uVar26 * 0x18);
        if (lVar11 == 0) {
          *(byte *)(param_1 + 0x2f8) = bVar1;
          goto LAB_001070e4;
        }
        *(long *)(param_1 + 0x2e8) = lVar11;
LAB_001074a8:
        lVar11 = (long)(int)uVar26 * 0x18;
        while (lVar11 = lVar11 + -0x18, ((long)(int)uVar26 - (ulong)uVar26) * 0x18 + -0x18 != lVar11
              ) {
          *(undefined8 *)(*(long *)(param_1 + 0x2e8) + lVar11) = 0xffffffff;
        }
        lVar11 = 0xffffffff;
      }
      lVar11 = lVar11 + -1;
      *(long *)(param_1 + 0x2f0) = lVar11;
      local_70 = uVar26 - 1 >> 2 & 0xff;
      for (lVar25 = 0; (int)lVar25 < iVar5; lVar25 = lVar25 + 2) {
        pcVar24 = *(char **)(lVar23 + lVar25 * 8);
        if (pcVar24[-1] == '\x02') {
          for (lVar14 = param_1; *(long *)(lVar14 + 0x380) != 0; lVar14 = *(long *)(lVar14 + 0x380))
          {
          }
          local_38 = 0x736f6d6570736575;
          local_30 = *(ulong *)(lVar14 + 0x398) ^ 0x646f72616e646f6d;
          local_28 = 0x6c7967656e657261;
          local_20 = *(ulong *)(lVar14 + 0x398) ^ 0x7465646279746573;
          local_8 = 0;
          local_10 = auStack_18;
          pcVar24[-1] = '\0';
          lVar14 = FUN_00105168(param_1,lVar16 + 0x50,pcVar24,0);
          if ((lVar14 == 0) || (*(long *)(lVar14 + 8) == 0)) goto LAB_001070e4;
          puVar20 = *(undefined8 **)(*(long *)(lVar14 + 8) + 8);
          if (puVar20 == (undefined8 *)0x0) {
            return 0x1b;
          }
          lVar14 = 0;
          while( true ) {
            if (*(int *)(puVar20 + 5) <= (int)lVar14) break;
            uVar18 = *(undefined1 *)(puVar20[4] + lVar14);
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar3 = FUN_00105450(param_1 + 0x310), cVar3 == '\0')) goto LAB_001070e4;
            puVar15 = *(undefined1 **)(param_1 + 0x328);
            lVar14 = lVar14 + 1;
            *(undefined1 **)(param_1 + 0x328) = puVar15 + 1;
            *puVar15 = uVar18;
          }
          FUN_00103d68(&local_38,puVar20[4],(long)*(int *)(puVar20 + 5));
          do {
            pcVar27 = pcVar24 + 1;
            cVar3 = *pcVar24;
            pcVar24 = pcVar27;
          } while (cVar3 != ':');
          for (lVar14 = 0; pcVar27[lVar14] != '\0'; lVar14 = lVar14 + 1) {
          }
          FUN_00103d68(&local_38,pcVar27);
          do {
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar3 = FUN_00105450(param_1 + 0x310), cVar3 == '\0')) goto LAB_001070e4;
            pcVar24 = *(char **)(param_1 + 0x328);
            *(char **)(param_1 + 0x328) = pcVar24 + 1;
            *pcVar24 = *pcVar27;
            cVar3 = *pcVar27;
            pcVar27 = pcVar27 + 1;
          } while (cVar3 != '\0');
          uVar22 = FUN_00103e40(&local_38);
          uVar19 = (uint)uVar22 & uVar26 - 1;
          uVar8 = 0;
          while( true ) {
            lVar28 = (long)(int)uVar19 * 0x18;
            lVar14 = *(long *)(param_1 + 0x2e8) + lVar28;
            if (*(long *)(*(long *)(param_1 + 0x2e8) + lVar28) != lVar11) break;
            if (*(ulong *)(lVar14 + 8) == uVar22) {
              lVar28 = 0;
              while( true ) {
                cVar3 = *(char *)(*(long *)(param_1 + 0x330) + lVar28);
                cVar2 = *(char *)(*(long *)(lVar14 + 0x10) + lVar28);
                if (cVar2 != cVar3) break;
                lVar28 = lVar28 + 1;
                if (cVar2 == '\0') {
                  return 8;
                }
              }
              if (cVar3 == '\0') {
                return 8;
              }
            }
            if (uVar8 == 0) {
              uVar8 = local_70 &
                      (uint)(((long)(int)-uVar26 & uVar22) >>
                            ((ulong)(*(byte *)(param_1 + 0x2f8) - 1) & 0x3f)) | 1;
            }
            iVar4 = -uVar8;
            if ((int)uVar19 < (int)uVar8) {
              iVar4 = uVar26 - uVar8;
            }
            uVar19 = uVar19 + iVar4;
          }
          if (*(char *)(param_1 + 0x1c9) != '\0') {
            *(undefined1 *)(*(long *)(param_1 + 0x328) + -1) = *(undefined1 *)(param_1 + 0x37c);
            pcVar24 = *(char **)*puVar20;
            do {
              if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
                 (cVar3 = FUN_00105450(param_1 + 0x310), cVar3 == '\0')) goto LAB_001070e4;
              pcVar27 = *(char **)(param_1 + 0x328);
              *(char **)(param_1 + 0x328) = pcVar27 + 1;
              *pcVar27 = *pcVar24;
              cVar3 = *pcVar24;
              pcVar24 = pcVar24 + 1;
            } while (cVar3 != '\0');
          }
          iVar7 = iVar7 + -1;
          uVar10 = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(lVar23 + lVar25 * 8) = uVar10;
          *(long *)(*(long *)(param_1 + 0x2e8) + lVar28) = lVar11;
          *(ulong *)(*(long *)(param_1 + 0x2e8) + lVar28 + 8) = uVar22;
          *(undefined8 *)(*(long *)(param_1 + 0x2e8) + lVar28 + 0x10) = uVar10;
          if (iVar7 == 0) {
            iVar4 = (int)lVar25 + 2;
            goto LAB_00107878;
          }
        }
        else {
          pcVar24[-1] = '\0';
        }
      }
    }
    for (lVar11 = *param_5; lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
      *(undefined1 *)(**(long **)(lVar11 + 0x18) + -1) = 0;
    }
    if (*(char *)(param_1 + 0x1c8) != '\0') {
      if (*(long *)(lVar9 + 8) == 0) {
        puVar20 = *(undefined8 **)(lVar16 + 0x138);
        if (puVar20 == (undefined8 *)0x0) goto LAB_00107654;
        pcVar24 = (char *)*param_4;
      }
      else {
        puVar20 = *(undefined8 **)(*(long *)(lVar9 + 8) + 8);
        if (puVar20 == (undefined8 *)0x0) {
          return 0x1b;
        }
        pcVar27 = (char *)*param_4;
        do {
          pcVar24 = pcVar27 + 1;
          cVar3 = *pcVar27;
          pcVar27 = pcVar24;
        } while (cVar3 != ':');
      }
      if ((*(char *)(param_1 + 0x1c9) == '\0') || (*(long *)*puVar20 == 0)) {
        iVar4 = 0;
      }
      else {
        lVar9 = 1;
        do {
          iVar4 = (int)lVar9;
          lVar9 = lVar9 + 1;
        } while (*(char *)(*(long *)*puVar20 + lVar9 + -2) != '\0');
      }
      param_4[1] = pcVar24;
      *(undefined4 *)((long)param_4 + 0x1c) = *(undefined4 *)(puVar20 + 5);
      param_4[2] = *(undefined8 *)*puVar20;
      *(int *)(param_4 + 4) = iVar4;
      lVar9 = 1;
      do {
        iVar7 = (int)lVar9;
        lVar16 = lVar9 + -1;
        lVar9 = lVar9 + 1;
      } while (pcVar24[lVar16] != '\0');
      iVar5 = iVar7 + *(int *)(puVar20 + 5) + iVar4;
      if (*(int *)((long)puVar20 + 0x2c) < iVar5) {
        iVar5 = iVar5 + 0x18;
        pvVar13 = (void *)(**(code **)(param_1 + 0x18))((long)iVar5);
        if (pvVar13 == (void *)0x0) goto LAB_001070e4;
        *(int *)((long)puVar20 + 0x2c) = iVar5;
        memcpy(pvVar13,(void *)puVar20[4],(long)*(int *)(puVar20 + 5));
        for (plVar17 = *(long **)(param_1 + 0x2b0); plVar17 != (long *)0x0;
            plVar17 = (long *)*plVar17) {
          if (plVar17[3] == puVar20[4]) {
            plVar17[3] = (long)pvVar13;
          }
        }
        (**(code **)(param_1 + 0x28))();
        puVar20[4] = pvVar13;
      }
      pvVar13 = memcpy((void *)(puVar20[4] + (long)*(int *)(puVar20 + 5)),pcVar24,(long)iVar7);
      if (iVar4 != 0) {
        pvVar13 = (void *)((long)pvVar13 + (long)iVar7);
        *(undefined1 *)((long)pvVar13 + -1) = *(undefined1 *)(param_1 + 0x37c);
        memcpy(pvVar13,*(void **)*puVar20,(long)iVar4);
      }
      *param_4 = puVar20[4];
    }
LAB_00107654:
    uVar10 = 0;
  }
  return uVar10;
}

