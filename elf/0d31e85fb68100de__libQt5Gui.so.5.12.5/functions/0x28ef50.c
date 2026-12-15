// 功能：功能未能确认；可见对 itemize、findItem 的调用。
// rea decompile_all
// name: QTextEngine::justify
// address: 0x28ef50
// body: available
// range: 0x28ef50-0x28f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::justify(QScriptLine const&) */

void __thiscall QTextEngine::justify(QTextEngine *this,QScriptLine *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  QScriptLine QVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  byte *pbVar17;
  QScriptItem *pQVar18;
  undefined8 uVar19;
  uint uVar20;
  QTextEngine *pQVar21;
  uint *puVar22;
  ulong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auStack_3870 [24];
  long local_3858;
  long local_3850;
  undefined1 auStack_3840 [48];
  undefined8 local_3810;
  uint *local_3808;
  uint auStack_3800 [3584];
  
  QVar6 = param_1[0x2b];
  if (((byte)QVar6 & 0x30) == 0x30) {
    return;
  }
  if (((byte)QVar6 >> 5 & 1) == 0) {
    param_1[0x2b] = (QScriptLine)((byte)QVar6 | 0x20);
  }
  if (((byte)this[0x58] & 0x1f) != 8) {
    return;
  }
  itemize(this);
  if (((byte)this[0x90] >> 3 & 1) == 0) {
    lVar16 = *(long *)(this + 0x98);
    iVar24 = (int)((long)((ulong)*(uint *)(param_1 + 0x28) << 0x24) >> 0x24) +
             *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24);
    if (iVar24 == *(int *)(*(long *)(lVar16 + 0x58) + 4)) {
      return;
    }
    if (iVar24 != 0) {
      uVar10 = findItem(this,iVar24 + -1,0);
      lVar16 = FUN_0029073c(lVar16,uVar10);
      if ((*(byte *)(lVar16 + 5) & 0xf) == 4) {
        return;
      }
    }
  }
  uVar3 = *(uint *)(param_1 + 0x28);
  lVar16 = attributes(this);
  if (lVar16 != 0) {
    uVar23 = (ulong)(int)((long)((ulong)uVar3 << 0x24) >> 0x24);
    for (pbVar17 = (byte *)(lVar16 + uVar23 + (long)*(int *)(param_1 + 0x20) + -1);
        (uVar3 = (int)uVar23 - 1, (int)uVar23 != 0 && ((*pbVar17 >> 4 & 1) != 0));
        pbVar17 = pbVar17 + -1) {
      uVar23 = (ulong)uVar3;
    }
    if (0 < (int)uVar3) {
      iVar11 = findItem(this,*(int *)(param_1 + 0x20),0);
      iVar24 = 0;
      iVar12 = findItem(this,uVar3 + *(int *)(param_1 + 0x20) + -1,iVar11);
      iVar15 = 0;
      if (-1 < iVar11 && iVar11 <= iVar12) {
        iVar15 = (iVar12 - iVar11) + 1;
      }
      local_3808 = auStack_3800;
      local_3810 = 0x100;
      for (; iVar24 < iVar15; iVar24 = iVar24 + 1) {
        lVar16 = FUN_0029073c(*(undefined8 *)(this + 0x98),iVar24 + iVar11);
        if (*(short *)(lVar16 + 8) == 0) {
          shape(this,iVar24 + iVar11);
        }
      }
      uVar25 = 0x4000000;
      uVar20 = 0;
      iVar24 = 0;
      for (iVar12 = 0; iVar12 < iVar15; iVar12 = iVar12 + 1) {
        iVar14 = iVar11 + iVar12;
        pQVar21 = this + 0x98;
        pQVar18 = (QScriptItem *)FUN_0029073c(*(undefined8 *)pQVar21,iVar14);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar5 = *(int *)pQVar18;
        iVar8 = (iVar4 + uVar3) - iVar5;
        iVar13 = FUN_00289e28(pQVar21,iVar14);
        if (iVar13 < iVar8) {
          iVar8 = iVar13;
        }
        iVar4 = iVar4 - iVar5;
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        lVar16 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)*(int *)pQVar18 * 2;
        uVar23 = (ulong)*(ushort *)(lVar16 + (long)iVar4 * 2);
        iVar14 = FUN_00289e28(pQVar21,iVar14);
        if (iVar14 == iVar8) {
          uVar7 = *(ushort *)(pQVar18 + 8);
        }
        else {
          uVar7 = *(ushort *)(lVar16 + (long)iVar8 * 2);
        }
        iVar14 = -1;
        uVar26 = 7;
        FUN_0027689c(auStack_3870,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(pQVar18 + 0x1c),
                     *(undefined2 *)(pQVar18 + 8));
        while( true ) {
          puVar22 = local_3808;
          if ((int)(uint)uVar7 <= (int)uVar23) break;
          uVar1 = iVar24 + 3;
          *(undefined4 *)(local_3858 + uVar23 * 4) = 0;
          uVar2 = local_3810._4_4_;
          if ((int)uVar1 < (int)local_3810._4_4_) {
            uVar2 = uVar1;
          }
          if ((int)local_3810 < (int)uVar1) {
            if ((int)uVar1 < 0x101) {
              uVar9 = 0x100;
              local_3808 = auStack_3800;
            }
            else {
              local_3808 = malloc((long)(int)uVar1 * 0x38);
              uVar9 = uVar1;
            }
            local_3810 = (ulong)uVar9;
            memcpy(local_3808,puVar22,(long)(int)uVar2 * 0x38);
          }
          local_3810 = CONCAT44(uVar2,(int)local_3810);
          if ((puVar22 != auStack_3800) && (puVar22 != local_3808)) {
            free(puVar22);
          }
          puVar22 = local_3808;
          local_3810 = CONCAT44(uVar1,(int)local_3810);
          uVar1 = (uint)(*(byte *)(local_3850 + uVar23) >> 2);
          uVar2 = uVar1 & 0xf;
          switch(uVar2) {
          case 1:
          case 4:
            if (iVar14 != -1) {
              lVar16 = (long)iVar24;
              FUN_0027689c(auStack_3840,auStack_3870,iVar14,0xffffffff);
              uVar19 = fontEngine(this,pQVar18,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
              FUN_002866a8(puVar22 + lVar16 * 0xe,uVar26,auStack_3840,uVar19);
              uVar26 = local_3808[lVar16 * 0xe + 1];
              if (0 < (int)uVar26) {
                iVar24 = iVar24 + 1;
                if ((int)uVar26 < (int)uVar25) {
                  uVar25 = uVar26;
                }
                if ((int)uVar20 < (int)local_3808[lVar16 * 0xe]) {
                  uVar20 = local_3808[lVar16 * 0xe];
                }
              }
              iVar14 = -1;
            }
            uVar26 = 7;
          case 2:
            puVar22 = local_3808 + (long)iVar24 * 0xe;
            FUN_0027689c(auStack_3840,auStack_3870,uVar23 & 0xffffffff,0xffffffff);
            uVar19 = fontEngine(this,pQVar18,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
            FUN_002866a8(puVar22,uVar1 & 0xf,auStack_3840,uVar19);
            if ((int)uVar20 < (int)(uVar1 & 0xf)) {
              uVar20 = uVar1 & 0xf;
            }
            iVar24 = iVar24 + 1;
            break;
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            if (uVar26 <= uVar2) {
              iVar14 = (int)uVar23;
              uVar26 = uVar2;
            }
          }
          uVar23 = uVar23 + 1;
        }
        if (iVar14 != -1) {
          lVar16 = (long)iVar24;
          puVar22 = local_3808 + lVar16 * 0xe;
          FUN_0027689c(auStack_3840,auStack_3870,iVar14,0xffffffff);
          uVar19 = fontEngine(this,pQVar18,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
          FUN_002866a8(puVar22,uVar26,auStack_3840,uVar19);
          uVar26 = local_3808[lVar16 * 0xe + 1];
          if (0 < (int)uVar26) {
            iVar24 = iVar24 + 1;
            if ((int)uVar26 < (int)uVar25) {
              uVar25 = uVar26;
            }
            if ((int)uVar20 < (int)local_3808[lVar16 * 0xe]) {
              uVar20 = local_3808[lVar16 * 0xe];
            }
          }
        }
      }
      iVar15 = leadingSpaceWidth(this,param_1);
      iVar15 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) - iVar15;
      if (-1 < iVar15) {
        if (6 < (int)uVar20) {
          while ((int)uVar25 <= iVar15) {
            uVar3 = uVar20;
            do {
              iVar11 = 0;
              do {
                if (iVar24 <= iVar11) break;
                lVar16 = (long)iVar11;
                if ((local_3808[lVar16 * 0xe] == uVar3) &&
                   ((int)local_3808[lVar16 * 0xe + 1] <= iVar15)) {
                  **(char **)(local_3808 + lVar16 * 0xe + 8) =
                       **(char **)(local_3808 + lVar16 * 0xe + 8) + '\x04';
                  uVar26 = **(uint **)(local_3808 + lVar16 * 0xe + 8);
                  **(uint **)(local_3808 + lVar16 * 0xe + 8) =
                       uVar26 & 0xff | (local_3808[lVar16 * 0xe + 1] + (uVar26 >> 8)) * 0x100;
                  iVar15 = iVar15 - local_3808[lVar16 * 0xe + 1];
                }
                iVar11 = iVar11 + 1;
              } while ((int)uVar25 <= iVar15);
              uVar3 = uVar3 - 1;
            } while (((int)uVar25 <= iVar15) && (uVar3 != 6));
          }
        }
        if (iVar15 != 0) {
          if (3 < (int)uVar20) {
            uVar20 = 4;
          }
          do {
            if (uVar20 == 0) break;
            iVar11 = 0;
            for (puVar22 = local_3808; local_3808 + (long)iVar24 * 0xe != puVar22;
                puVar22 = puVar22 + 0xe) {
              if (*puVar22 == uVar20) {
                iVar11 = iVar11 + 1;
              }
            }
            if (iVar11 != 0) {
              for (lVar16 = 0; (int)lVar16 < iVar24; lVar16 = lVar16 + 1) {
                if (local_3808[lVar16 * 0xe] == uVar20) {
                  iVar12 = 0;
                  if (iVar11 != 0) {
                    iVar12 = iVar15 / iVar11;
                  }
                  iVar11 = iVar11 + -1;
                  iVar15 = iVar15 - iVar12;
                  **(uint **)(local_3808 + lVar16 * 0xe + 8) =
                       **(uint **)(local_3808 + lVar16 * 0xe + 8) & 0xff | iVar12 << 8;
                }
              }
            }
            uVar20 = uVar20 - 1;
          } while (iVar15 != 0);
        }
      }
      param_1[0x2b] = (QScriptLine)((byte)param_1[0x2b] | 0x10);
      if (local_3808 != auStack_3800) {
        free(local_3808);
      }
    }
  }
  return;
}

