// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0015a940
// address: 0x15a940
// body: available
// range: 0x15a940-0x15afab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015a940(long *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  void *__s1;
  long local_8;
  
  plVar15 = (long *)param_1[1];
  FUN_001299f4();
  if ((char)param_1[2] == '\x02') {
    if (param_3 != (undefined4 *)0x0) {
LAB_0015af7c:
      uVar10 = FUN_0011349c(*(long *)(plVar15[3] + 0x50) + 0x28);
      *param_3 = uVar10;
    }
    if (param_2 != 0) {
LAB_0015af4c:
      if ((*(int *)(*plVar15 + 0x80) < *(int *)(*param_1 + 0x284)) &&
         (*(char *)(*plVar15 + 10) != '\0')) {
        uVar6 = FUN_00126104();
        goto LAB_0015adf0;
      }
    }
  }
  else {
    if (((char)param_1[2] != '\x01') || (param_2 != 0)) {
      if (((*(uint *)(*param_1 + 0x30) >> 0x19 & 1) != 0) && (*(char *)(*plVar15 + 0x12) == '\0')) {
        *(ushort *)((long)plVar15 + 0x26) = *(ushort *)((long)plVar15 + 0x26) & 0xfffe;
      }
      if ((*(ushort *)((long)plVar15 + 0x26) & 1) == 0) {
        if ((param_2 == 0) || (*(char *)((long)plVar15 + 0x24) != '\x02')) goto LAB_0015a9d0;
LAB_0015a9d4:
        lVar11 = *(long *)plVar15[0xf];
LAB_0015a9dc:
        if (lVar11 != 0) {
          uVar6 = 0x106;
          goto LAB_0015adf0;
        }
      }
      else {
        if (param_2 != 0) {
          uVar6 = 8;
          goto LAB_0015adf0;
        }
LAB_0015a9d0:
        if ((*(ushort *)((long)plVar15 + 0x26) >> 7 & 1) != 0) goto LAB_0015a9d4;
        if (1 < param_2) {
          for (puVar12 = (undefined8 *)plVar15[0xe]; puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)puVar12[2]) {
            if ((long *)*puVar12 != param_1) {
              lVar11 = *(long *)*puVar12;
              goto LAB_0015a9dc;
            }
          }
        }
      }
      uVar6 = FUN_00114578(param_1,1,1);
      if (uVar6 == 0) {
        uVar1 = *(ushort *)((long)plVar15 + 0x26) & 0xffef;
        *(ushort *)((long)plVar15 + 0x26) = uVar1;
        if (*(int *)((long)plVar15 + 0x3c) == 0) {
          *(ushort *)((long)plVar15 + 0x26) = uVar1 | 0x10;
        }
        uVar6 = 0;
LAB_0015aa4c:
        while (((plVar15[3] != 0 || (uVar6 = FUN_00159ae8(*plVar15), uVar6 != 0)) ||
               (uVar6 = FUN_001148b8(plVar15,1,&local_8,0), uVar6 != 0))) {
LAB_0015abf0:
          if (uVar6 == 0 && param_2 != 0) {
            if ((*(ushort *)((long)plVar15 + 0x26) & 1) == 0) {
              lVar11 = *plVar15;
              uVar6 = *(uint *)(lVar11 + 0x2c);
              if (uVar6 == 0) {
                *(bool *)(lVar11 + 0x19) = *(char *)(*param_1 + 0x60) == '\x02';
                if (*(char *)(lVar11 + 0x14) == '\x01') {
                  if (*(long *)(lVar11 + 0x120) != 0) {
                    if ((*(char *)(lVar11 + 8) != '\0') &&
                       (*(char *)(*(long *)(lVar11 + 0x120) + 0x3f) == '\0')) {
                      uVar6 = FUN_0012ab4c(lVar11,4);
                      if (uVar6 != 0) goto LAB_0015ae74;
                      lVar13 = *(long *)(lVar11 + 0x120);
                      FUN_0011d8b0(lVar13,*(short *)(lVar13 + 0x3c) + 3);
                      *(undefined1 *)(lVar13 + 0x3f) = 1;
                    }
                    lVar13 = *(long *)(lVar11 + 0x120);
                    if (*(char *)(lVar13 + 0x42) != '\0') goto LAB_0015ac04;
                    uVar6 = FUN_0011d8cc(lVar13,0,1);
                    if (uVar6 != 0) goto LAB_0015ae74;
                    *(undefined1 *)(lVar13 + 0x40) = 1;
                    iVar7 = memcmp((void *)(lVar13 + 0x48),(void *)**(undefined8 **)(lVar13 + 0x30),
                                   0x30);
                    if (iVar7 == 0) goto LAB_0015adac;
                    FUN_0011d950(lVar13,0,1);
                    *(undefined1 *)(lVar13 + 0x40) = 0;
                    goto LAB_0015ae2c;
                  }
                  uVar6 = FUN_0012ab4c(lVar11,2);
                  if (uVar6 == 0 && 1 < param_2) {
                    uVar6 = FUN_0012abc8(lVar11,4);
                  }
                  if (uVar6 != 0) goto LAB_0015ae74;
LAB_0015adac:
                  *(undefined1 *)(lVar11 + 0x14) = 2;
                  uVar10 = *(undefined4 *)(lVar11 + 0x1c);
                  *(undefined4 *)(lVar11 + 0x20) = uVar10;
                  *(undefined4 *)(lVar11 + 0x24) = uVar10;
                  *(undefined4 *)(lVar11 + 0x28) = uVar10;
                  *(undefined8 *)(lVar11 + 0x60) = 0;
                }
                if (*(int *)((long)plVar15 + 0x3c) == 0) {
                  uVar6 = FUN_0015a864(plVar15);
                  goto LAB_0015ae8c;
                }
                goto LAB_0015adcc;
              }
LAB_0015ae74:
              if (uVar6 == 0x205) {
LAB_0015ae2c:
                uVar6 = 0x205;
                if (*(char *)((long)plVar15 + 0x24) == '\0') {
                  uVar6 = 5;
                }
              }
            }
            else {
LAB_0015ac04:
              uVar6 = 8;
            }
LAB_0015ac08:
            FUN_00159814(plVar15);
          }
          else {
LAB_0015ae8c:
            if (uVar6 != 0) goto LAB_0015ac08;
LAB_0015adcc:
            uVar6 = 0;
          }
          if ((uVar6 & 0xff) != 5) {
            if (uVar6 != 0) goto LAB_0015adf0;
            if (((char)param_1[2] == '\0') &&
               (*(int *)(plVar15 + 7) = (int)plVar15[7] + 1, *(char *)((long)param_1 + 0x11) != '\0'
               )) {
              *(undefined1 *)((long)param_1 + 0x3c) = 1;
              param_1[8] = plVar15[0xe];
              plVar15[0xe] = (long)(param_1 + 6);
            }
            bVar3 = (param_2 != 0) + 1;
            *(byte *)(param_1 + 2) = bVar3;
            if (*(byte *)((long)plVar15 + 0x24) < bVar3) {
              *(byte *)((long)plVar15 + 0x24) = bVar3;
            }
            if (param_2 == 0) goto LAB_0015afa4;
            lVar11 = plVar15[3];
            uVar1 = *(ushort *)((long)plVar15 + 0x26) & 0xffbf;
            uVar2 = uVar1 | 0x40;
            if (param_2 < 2) {
              uVar2 = uVar1;
            }
            *(ushort *)((long)plVar15 + 0x26) = uVar2;
            lVar13 = *(long *)(lVar11 + 0x50);
            plVar15[0xf] = (long)param_1;
            iVar7 = FUN_0011349c(lVar13 + 0x1c);
            if (*(int *)((long)plVar15 + 0x3c) != iVar7) {
              uVar6 = FUN_00158474(*(undefined8 *)(lVar11 + 0x70));
              if (uVar6 != 0) goto LAB_0015adf0;
              FUN_001134a8(*(long *)(lVar11 + 0x50) + 0x1c,*(undefined4 *)((long)plVar15 + 0x3c));
            }
            if (param_3 != (undefined4 *)0x0) goto LAB_0015af7c;
            goto LAB_0015af4c;
          }
          if ((*(char *)((long)plVar15 + 0x24) != '\0') ||
             (iVar7 = FUN_00116798(plVar15), iVar7 == 0)) goto LAB_0015adf0;
        }
        __s1 = *(void **)(local_8 + 0x50);
        iVar7 = FUN_0011349c((long)__s1 + 0x1c);
        lVar11 = *plVar15;
        iVar9 = *(int *)(lVar11 + 0x1c);
        if (iVar7 == 0) {
          iVar7 = iVar9;
        }
        else {
          iVar8 = memcmp((void *)((long)__s1 + 0x18),(void *)((long)__s1 + 0x5c),4);
          if (iVar8 != 0) {
            iVar7 = iVar9;
          }
        }
        if ((*(uint *)(plVar15[1] + 0x30) >> 0x19 & 1) == 0) {
          if (0 < iVar7) {
            iVar8 = memcmp(__s1,"SQLite format 3",0x10);
            if (iVar8 == 0) {
              if (2 < *(byte *)((long)__s1 + 0x12)) {
                *(ushort *)((long)plVar15 + 0x26) = *(ushort *)((long)plVar15 + 0x26) | 1;
              }
              if (2 < *(byte *)((long)__s1 + 0x13)) goto LAB_0015acf0;
              if ((*(byte *)((long)__s1 + 0x13) == 2) &&
                 ((*(ushort *)((long)plVar15 + 0x26) >> 5 & 1) == 0)) {
                uVar6 = FUN_0010ee9c(lVar11);
                if (uVar6 != 0) goto LAB_0015ac38;
                uVar6 = 0;
                FUN_001597d8(*(undefined8 *)(local_8 + 0x70));
                goto LAB_0015aa4c;
              }
              iVar8 = memcmp((void *)((long)__s1 + 0x15),&DAT_001b30c9,3);
              if (((iVar8 != 0) ||
                  (uVar6 = (uint)*(byte *)((long)__s1 + 0x11) << 0x10 |
                           (uint)*(byte *)((long)__s1 + 0x10) << 8, (uVar6 - 1 & uVar6) != 0)) ||
                 (0xfeff < uVar6 - 0x101)) goto LAB_0015acf0;
              bVar3 = *(byte *)((long)__s1 + 0x14);
              uVar14 = uVar6 - bVar3;
              if (uVar6 == *(uint *)(plVar15 + 6)) {
                if (((*(uint *)(plVar15[1] + 0x30) & 1) == 0) && (iVar9 < iVar7)) {
                  uVar6 = FUN_00142210(0x100eb);
                  goto LAB_0015ac38;
                }
                if (0x1df < uVar14) {
                  *(uint *)((long)plVar15 + 0x34) = uVar14;
                  iVar9 = FUN_0011349c((long)__s1 + 0x34);
                  *(bool *)((long)plVar15 + 0x21) = iVar9 != 0;
                  iVar9 = FUN_0011349c((long)__s1 + 0x40);
                  *(bool *)((long)plVar15 + 0x22) = iVar9 != 0;
                  goto LAB_0015ac80;
                }
                goto LAB_0015acf0;
              }
              FUN_001597d8(*(undefined8 *)(local_8 + 0x70));
              *(uint *)(plVar15 + 6) = uVar6;
              *(uint *)((long)plVar15 + 0x34) = uVar14;
              FUN_0011dbd8(plVar15 + 0x10);
              uVar6 = FUN_00129694(*plVar15,plVar15 + 6,(uint)bVar3);
            }
            else {
LAB_0015acf0:
              uVar6 = 0x1a;
LAB_0015ac38:
              FUN_001597d8(*(undefined8 *)(local_8 + 0x70));
              plVar15[3] = 0;
            }
            if (uVar6 != 0) goto LAB_0015abf0;
            goto LAB_0015aa4c;
          }
        }
        else {
          iVar7 = 0;
        }
LAB_0015ac80:
        iVar9 = *(int *)((long)plVar15 + 0x34);
        uVar6 = 0;
        *(int *)((long)plVar15 + 0x3c) = iVar7;
        *(short *)((long)plVar15 + 0x2c) = (short)iVar9 + -0x23;
        uVar5 = (uint)((iVar9 + 0x3fffff4) * 0x40) / 0xff - 0x17;
        uVar14 = uVar5 & 0xffff;
        *(short *)(plVar15 + 5) = (short)uVar5;
        sVar4 = (short)((iVar9 * 0x20 - 0x180U) / 0xff) + -0x17;
        *(short *)((long)plVar15 + 0x2a) = sVar4;
        *(short *)((long)plVar15 + 0x2e) = sVar4;
        if (0x7f < uVar14) {
          uVar14 = 0x7f;
        }
        *(char *)((long)plVar15 + 0x25) = (char)uVar14;
        plVar15[3] = local_8;
        goto LAB_0015aa4c;
      }
      goto LAB_0015adf0;
    }
LAB_0015afa4:
    if (param_3 != (undefined4 *)0x0) goto LAB_0015af7c;
  }
  uVar6 = 0;
LAB_0015adf0:
  FUN_0011d968(param_1);
  return uVar6;
}

