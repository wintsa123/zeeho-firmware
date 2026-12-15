// 功能：功能未能确认；可见将 0x1e 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_0012c820
// address: 0x12c820
// body: available
// range: 0x12c820-0x12d217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012c820(long param_1,byte *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 *puVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  undefined2 *puVar22;
  uint *puVar23;
  undefined8 *puVar24;
  size_t __n;
  ulong uVar25;
  byte *pbVar26;
  void *__s;
  undefined4 uVar27;
  undefined8 uVar28;
  byte local_60 [16];
  ulong *puVar29;
  int local_38;
  
  if (param_2 == (byte *)0x0) {
    uVar9 = FUN_0012ea78();
    return uVar9 & 0xffffffff;
  }
  uVar25 = 0;
  uVar9 = 0;
  local_38 = -0x30;
  puVar29 = (ulong *)register0x00000008;
  do {
    while( true ) {
      pbVar26 = param_2 + 1;
      bVar2 = *param_2;
      if (bVar2 == 0) {
        return uVar9;
      }
      if ((*(long *)(param_1 + 0x2d50) <= *(long *)(param_1 + 0x2d40) + 0x10) &&
         (iVar7 = FUN_0012ba0c(param_1,0x10), iVar7 != 0)) {
        return uVar25 & 0xffffffff;
      }
      iVar7 = (int)uVar9;
      param_2 = pbVar26;
      if (bVar2 == 100) break;
      if (bVar2 < 0x65) {
        if (bVar2 == 0x34) {
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012ccd0;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012ccd0:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          puVar23 = (uint *)*puVar13;
          *puVar23 = 0;
          iVar6 = FUN_0012bab0(param_1,puVar23,4);
          uVar16 = (uint)*(byte *)((long)puVar23 + 3) +
                   (uint)*(byte *)((long)puVar23 + 1) * 0x10000 + (uint)(byte)*puVar23 * 0x1000000 +
                   (uint)*(byte *)((long)puVar23 + 2) * 0x100;
          if (*(int *)(param_1 + 0x2d58) != 0x20000000) {
            uVar16 = (uint)(byte)*puVar23 +
                     (uint)*(byte *)((long)puVar23 + 2) * 0x10000 +
                     (uint)*(byte *)((long)puVar23 + 3) * 0x1000000 +
                     (uint)*(byte *)((long)puVar23 + 1) * 0x100;
          }
LAB_0012cca0:
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
          *puVar23 = uVar16;
        }
        else if (bVar2 < 0x35) {
          if (bVar2 != 0x32) {
            if (bVar2 < 0x33) {
              if (bVar2 != 0x31) goto LAB_0012c8fc;
              iVar6 = local_38;
              if (local_38 < 0) {
                iVar6 = local_38 + 8;
                if (0 < iVar6) goto LAB_0012cb84;
                puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
                local_38 = iVar6;
              }
              else {
LAB_0012cb84:
                local_38 = iVar6;
                puVar13 = puVar29;
                puVar29 = puVar29 + 1;
              }
              puVar18 = (undefined4 *)*puVar13;
              uVar9 = 1;
              *(undefined1 *)puVar18 = 0;
              goto LAB_0012cae8;
            }
            iVar6 = local_38;
            if (local_38 < 0) {
              iVar6 = local_38 + 8;
              if (0 < iVar6) goto LAB_0012cc48;
              puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
              local_38 = iVar6;
            }
            else {
LAB_0012cc48:
              local_38 = iVar6;
              puVar13 = puVar29;
              puVar29 = puVar29 + 1;
            }
            puVar23 = (uint *)*puVar13;
            *puVar23 = 0;
            iVar6 = FUN_0012bab0(param_1,local_60,3);
            uVar16 = (uint)local_60[1] << 8 | (uint)local_60[0] << 0x10 | (uint)local_60[2];
            if (*(int *)(param_1 + 0x2d58) != 0x20000000) {
              uVar16 = (uint)local_60[1] << 8 | (uint)local_60[2] << 0x10 | (uint)local_60[0];
            }
            goto LAB_0012cca0;
          }
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012cbc8;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012cbc8:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          puVar22 = (undefined2 *)*puVar13;
          *puVar22 = 0;
          iVar6 = FUN_0012bab0(param_1,puVar22,2);
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
          if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
            uVar3 = *(undefined1 *)puVar22;
            uVar4 = *(undefined1 *)((long)puVar22 + 1);
          }
          else {
            uVar3 = *(undefined1 *)((long)puVar22 + 1);
            uVar4 = *(undefined1 *)puVar22;
          }
          *puVar22 = CONCAT11(uVar3,uVar4);
        }
        else if (bVar2 == 0x45) {
          uVar27 = 0x20000000;
LAB_0012cb30:
          *(undefined4 *)(param_1 + 0x2d58) = uVar27;
        }
        else if (bVar2 < 0x46) {
          if (bVar2 != 0x38) goto LAB_0012c8fc;
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012c938;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012c938:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          plVar21 = (long *)*puVar13;
          *plVar21 = 0;
          iVar6 = FUN_0012bab0(param_1,local_60,8);
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
          if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
            uVar19 = (ulong)local_60[7];
            uVar12 = (ulong)local_60[6] * 0x100 +
                     (ulong)local_60[5] * 0x10000 +
                     (ulong)local_60[4] * 0x1000000 +
                     ((ulong)local_60[3] +
                      (ulong)local_60[2] * 0x100 +
                      (ulong)local_60[1] * 0x10000 + (ulong)local_60[0] * 0x1000000 << 0x20);
          }
          else {
            uVar12 = (ulong)local_60[0];
            uVar19 = (ulong)local_60[1] * 0x100 +
                     (ulong)local_60[2] * 0x10000 +
                     (ulong)local_60[3] * 0x1000000 +
                     ((ulong)local_60[4] +
                      (ulong)local_60[5] * 0x100 +
                      (ulong)local_60[6] * 0x10000 + (ulong)local_60[7] * 0x1000000 << 0x20);
          }
          *plVar21 = uVar12 + uVar19;
        }
        else if (bVar2 == 0x47) {
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012cefc;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012cefc:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          __s = (void *)*puVar13;
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012cf18;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012cf18:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          uVar25 = *puVar13 & 0xffffffff;
          iVar6 = (int)*puVar13;
          __n = (size_t)iVar6;
          memset(__s,0,__n);
          if ((*(long *)(param_1 + 0x2d50) <= (long)(__n + *(long *)(param_1 + 0x2d40))) &&
             (iVar8 = FUN_0012ba0c(param_1,__n), iVar8 != 0)) {
            return 0;
          }
          if (((long)(__n + *(long *)(param_1 + 0x2d40)) < *(long *)(param_1 + 0x2d50)) ||
             (iVar8 = FUN_0012ba0c(param_1,__n), iVar8 == 0)) {
            lVar11 = 0;
            do {
              iVar8 = (int)lVar11;
              puVar1 = (undefined1 *)((long)__s + lVar11);
              if (iVar6 + -1 <= iVar8) break;
              if (*(long *)(param_1 + 0x2d40) < *(long *)(param_1 + 0x2d48)) {
                *(undefined1 *)((long)__s + lVar11) =
                     *(undefined1 *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40));
                *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + 1;
              }
              else {
                lVar14 = FUN_0012e8bc(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d48),1,1,
                                      param_1);
                *(long *)(param_1 + 0x2d48) = *(long *)(param_1 + 0x2d48) + lVar14;
                *(undefined1 *)((long)__s + lVar11) =
                     *(undefined1 *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40));
                *(undefined8 *)(param_1 + 0x2d40) = *(undefined8 *)(param_1 + 0x2d48);
              }
              pcVar17 = (char *)((long)__s + lVar11);
              lVar11 = lVar11 + 1;
            } while (*pcVar17 != '\n');
            *puVar1 = 0;
          }
          else {
            iVar8 = 0;
          }
          uVar9 = (ulong)(uint)(iVar7 + iVar8);
        }
        else {
          if (bVar2 != 0x62) goto LAB_0012c8fc;
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012c9e8;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012c9e8:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012ca04;
            puVar10 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012ca04:
            local_38 = iVar6;
            puVar10 = puVar29;
            puVar29 = puVar29 + 1;
          }
          uVar9 = *puVar10;
          uVar25 = uVar9 & 0xffffffff;
          puVar18 = memset((void *)*puVar13,0,(long)(int)uVar9);
          uVar9 = uVar9 & 0xffffffff;
LAB_0012cae8:
          iVar6 = FUN_0012bab0(param_1,puVar18,uVar9);
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
        }
      }
      else if (bVar2 == 0x6a) {
        iVar6 = local_38;
        if (local_38 < 0) {
          iVar6 = local_38 + 8;
          if (0 < iVar6) goto LAB_0012d140;
          puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
          local_38 = iVar6;
        }
        else {
LAB_0012d140:
          local_38 = iVar6;
          puVar13 = puVar29;
          puVar29 = puVar29 + 1;
        }
        uVar25 = *puVar13 & 0xffffffff;
        iVar6 = (int)*puVar13;
        lVar11 = (long)iVar6;
        if (*(long *)(param_1 + 0x2d50) <= lVar11 + *(long *)(param_1 + 0x2d40)) {
          FUN_0012ba0c(param_1,lVar11);
        }
        lVar20 = *(long *)(param_1 + 0x2d40);
        lVar14 = lVar11 + lVar20;
        if (-1 < lVar14) {
          if (lVar20 < *(long *)(param_1 + 0x2d50)) {
            lVar15 = *(long *)(param_1 + 0x2d48);
            if (lVar15 < lVar14) {
              if (*(long *)(param_1 + 0x2d50) < lVar14) {
                *(long *)(param_1 + 0x2d40) = lVar15;
                goto LAB_0012d190;
              }
              lVar11 = FUN_0012e8bc(*(long *)(param_1 + 0x2d38) + lVar15,1,
                                    lVar11 - (lVar15 - lVar20),param_1);
              lVar11 = lVar11 + *(long *)(param_1 + 0x2d48);
              *(long *)(param_1 + 0x2d40) = lVar11;
              *(long *)(param_1 + 0x2d48) = lVar11;
            }
            else {
              *(long *)(param_1 + 0x2d40) = lVar14;
            }
          }
          else {
LAB_0012d190:
            FUN_0012eaf4(param_1,lVar11,1);
          }
        }
        uVar9 = (ulong)(uint)(iVar7 + iVar6);
      }
      else if (bVar2 < 0x6b) {
        if (bVar2 == 0x66) {
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012cdc4;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012cdc4:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          puVar18 = (undefined4 *)*puVar13;
          *puVar18 = 0;
          iVar6 = FUN_0012bab0(param_1,puVar18,4);
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
          if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
            uVar27 = FUN_00135aec();
          }
          else {
            uVar27 = FUN_00135b9c(puVar18);
          }
          *puVar18 = uVar27;
        }
        else {
          if (bVar2 < 0x66) {
            uVar27 = 0x10000000;
            goto LAB_0012cb30;
          }
          if (bVar2 != 0x68) goto LAB_0012c8fc;
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012ca60;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012ca60:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          puVar23 = (uint *)*puVar13;
          *puVar23 = 0;
          iVar6 = FUN_0012bab0(param_1,local_60,0x10);
          uVar9 = (ulong)(uint)(iVar7 + iVar6);
          uVar16 = 0;
          lVar11 = 0;
          do {
            pbVar26 = local_60 + lVar11;
            uVar5 = (uint)lVar11;
            lVar11 = lVar11 + 1;
            uVar16 = uVar16 ^ (uint)*pbVar26 << (ulong)(uVar5 & 0x1f);
          } while (lVar11 != 0x10);
          *puVar23 = uVar16;
        }
      }
      else if (bVar2 == 0x70) {
        iVar7 = local_38;
        if (local_38 < 0) {
          iVar7 = local_38 + 8;
          if (0 < iVar7) goto LAB_0012d088;
          puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
          local_38 = iVar7;
        }
        else {
LAB_0012d088:
          local_38 = iVar7;
          puVar13 = puVar29;
          puVar29 = puVar29 + 1;
        }
        uVar25 = *puVar13;
        uVar9 = uVar25 & 0xffffffff;
        lVar11 = (long)(int)uVar25;
        if (*(long *)(param_1 + 0x2d50) <= lVar11 + *(long *)(param_1 + 0x2d40)) {
          FUN_0012ba0c(param_1,lVar11);
        }
        if (*(long *)(param_1 + 0x2d50) < lVar11) {
          FUN_0012eaf4(param_1,lVar11,0);
        }
        else {
          lVar14 = *(long *)(param_1 + 0x2d48);
          if (lVar14 < lVar11) {
            lVar14 = FUN_0012e8bc(*(long *)(param_1 + 0x2d38) + lVar14,1,lVar11 - lVar14,param_1);
            *(long *)(param_1 + 0x2d48) = *(long *)(param_1 + 0x2d48) + lVar14;
          }
          *(long *)(param_1 + 0x2d40) = lVar11;
        }
      }
      else if (bVar2 < 0x71) {
        if (bVar2 == 0x6d) {
          iVar6 = local_38;
          if (local_38 < 0) {
            iVar6 = local_38 + 8;
            if (0 < iVar6) goto LAB_0012cad0;
            puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
            local_38 = iVar6;
          }
          else {
LAB_0012cad0:
            local_38 = iVar6;
            puVar13 = puVar29;
            puVar29 = puVar29 + 1;
          }
          puVar18 = (undefined4 *)*puVar13;
          uVar9 = 4;
          *puVar18 = 0;
          goto LAB_0012cae8;
        }
LAB_0012c8fc:
        FUN_0012b2d0(param_1,"*** Invalid format specifier `%c\'\n",bVar2);
        *(undefined4 *)(param_1 + 0x2f88) = 0x1e;
      }
      else {
        if (bVar2 == 0x73) {
          pcVar17 = "Format conversion \'s\' not implemented yet.\n";
        }
        else {
          if (bVar2 != 0x7a) goto LAB_0012c8fc;
          pcVar17 = "Format conversion \'z\' not implemented yet.\n";
        }
        FUN_0012b2d0(param_1,pcVar17);
      }
    }
    iVar6 = local_38;
    if (local_38 < 0) {
      iVar6 = local_38 + 8;
      if (0 < iVar6) goto LAB_0012ce3c;
      puVar13 = (ulong *)(local_60 + (long)local_38 + 0x60);
      local_38 = iVar6;
    }
    else {
LAB_0012ce3c:
      local_38 = iVar6;
      puVar13 = puVar29;
      puVar29 = puVar29 + 1;
    }
    puVar24 = (undefined8 *)*puVar13;
    *puVar24 = 0;
    iVar6 = FUN_0012bab0(param_1,puVar24,8);
    uVar9 = (ulong)(uint)(iVar7 + iVar6);
    if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
      uVar28 = FUN_00137340();
    }
    else {
      uVar28 = FUN_0013742c(puVar24);
    }
    *puVar24 = uVar28;
  } while( true );
}

