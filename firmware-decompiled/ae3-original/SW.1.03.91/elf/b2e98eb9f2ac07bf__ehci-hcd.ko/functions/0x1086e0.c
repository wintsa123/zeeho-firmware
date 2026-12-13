// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001086e0
// address: 0x1086e0
// body: available
// range: 0x1086e0-0x108a43 inclusive
// range: 0x108a48-0x108a5b inclusive
// range: 0x108a60-0x108d3b inclusive
// range: 0x108d40-0x108dab inclusive
// range: 0x108db0-0x108f27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001086e0(long param_1)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  uint uVar23;
  
  _mcount();
  *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) | 1;
  do {
    *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) & 0xfd;
    if (*(int *)(param_1 + 0x11c) != 0) {
      bVar4 = false;
      lVar17 = *(long *)(*(long *)(param_1 + 0xe8) + 0x10);
      *(long *)(param_1 + 0xe0) = lVar17;
      while (lVar17 != 0) {
        lVar6 = *(long *)(lVar17 + 0x10);
        *(long *)(param_1 + 0xe0) = lVar6;
        if (lVar17 + 0x18 == *(long *)(lVar17 + 0x18)) {
          lVar17 = lVar6;
        }
        else {
          iVar5 = FUN_00104670(param_1,lVar17);
          if (iVar5 == 0) {
            if ((lVar17 + 0x18 == *(long *)(lVar17 + 0x18)) && (*(char *)(lVar17 + 0x84) == '\x01'))
            {
              *(undefined4 *)(lVar17 + 0x80) = *(undefined4 *)(param_1 + 0x118);
              lVar17 = *(long *)(param_1 + 0xe0);
              bVar4 = true;
            }
            else {
LAB_00108e24:
              lVar17 = *(long *)(param_1 + 0xe0);
            }
          }
          else {
            if (*(char *)(lVar17 + 0x84) != '\x01') goto LAB_00108e24;
            FUN_00105aa8(param_1,lVar17);
            lVar17 = *(long *)(param_1 + 0xe0);
          }
        }
      }
      if (((bVar4) && (*(int *)(param_1 + 0xd8) == 2)) && ((*(uint *)(param_1 + 4) >> 7 & 1) == 0))
      {
        FUN_00101360(param_1,7,1);
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      }
    }
    if (*(int *)(param_1 + 400) != 0) {
      plVar7 = *(long **)(param_1 + 0x140);
      plVar10 = plVar7 + -5;
      *(long *)(param_1 + 0xe0) = *plVar7 + -0x28;
      if ((long *)(param_1 + 0x140) != plVar7) {
        do {
          if (plVar10 + 3 != (long *)plVar10[3]) {
            iVar5 = FUN_00104670(param_1,plVar10);
            if (iVar5 == 0) {
              if ((plVar10 + 3 == (long *)plVar10[3]) && (*(char *)((long)plVar10 + 0x84) == '\x01')
                 ) {
                plVar7 = plVar10 + 8;
                *(undefined4 *)(plVar10 + 0x10) = *(undefined4 *)(param_1 + 0x180);
                plVar8 = *(long **)(param_1 + 0x168);
                *(long **)(param_1 + 0x168) = plVar7;
                plVar10[8] = param_1 + 0x160;
                plVar10[9] = (long)plVar8;
                *plVar8 = (long)plVar7;
                if (*(uint *)(param_1 + 0xd8) < 2) {
                  FUN_00108620(param_1);
                }
                else if (plVar7 == *(long **)(param_1 + 0x160)) {
                  FUN_00101360(param_1,6);
                  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
                }
              }
            }
            else {
              FUN_00108370(param_1,plVar10);
            }
          }
          plVar10 = *(long **)(param_1 + 0xe0);
          *(long *)(param_1 + 0xe0) = plVar10[5] + -0x28;
        } while ((long *)(param_1 + 0x140) != plVar10 + 5);
      }
    }
    if (*(int *)(param_1 + 0x194) != 0) {
      uVar2 = *(int *)(param_1 + 0x128) - 1;
      if (*(uint *)(param_1 + 0xd8) < 2) {
        uVar18 = *(uint *)(param_1 + 0x18c);
        bVar4 = false;
        uVar23 = uVar18 - 1;
      }
      else {
        if ((*(byte *)(param_1 + 0x2b5) >> 3 & 1) == 0) {
          uVar23 = *(uint *)(*(long *)(param_1 + 0xc0) + 0xc);
          DataSynchronizationBarrier(3,1,0);
        }
        else {
          uVar23 = FUN_00103ef8(param_1 + 0xc0);
        }
        bVar4 = true;
        uVar18 = *(uint *)(param_1 + 0x18c);
        uVar23 = uVar23 >> 3;
      }
      uVar23 = uVar2 & uVar23;
      uVar20 = (ulong)uVar18;
      *(uint *)(param_1 + 0x188) = uVar23;
      uVar21 = uVar20;
LAB_00108790:
      uVar19 = (uint)uVar20;
      bVar3 = false;
      puVar14 = (uint *)(*(long *)(param_1 + 0x130) + uVar21 * 4);
      puVar16 = *(uint **)(*(long *)(param_1 + 0x158) + uVar21 * 8);
      puVar22 = (uint *)(*(long *)(param_1 + 0x158) + uVar21 * 8);
      uVar18 = *(uint *)(*(long *)(param_1 + 0x130) + uVar21 * 4) & 6;
      while (puVar13 = puVar14, puVar14 = puVar16, puVar16 != (uint *)0x0) {
LAB_001087c0:
        if (uVar18 == 0) {
          if ((bool)(bVar4 & uVar23 == uVar19)) {
            DataSynchronizationBarrier(3,1,0);
            puVar16 = puVar14 + 1;
            do {
              uVar18 = *puVar16;
              puVar16 = puVar16 + 1;
              if ((int)uVar18 < 0) {
                uVar18 = *puVar14;
                puVar22 = puVar14 + 0x1a;
                puVar16 = *(uint **)(puVar14 + 0x1a);
                goto joined_r0x00108a88;
              }
            } while (puVar14 + 9 != puVar16);
          }
          puVar16 = puVar14 + 1;
          *(undefined8 *)puVar22 = *(undefined8 *)(puVar14 + 0x1a);
          if ((*(byte *)(param_1 + 0x2b5) >> 1 & 1) == 0) {
            uVar18 = *puVar14;
          }
          else {
            uVar18 = *puVar14;
            if (uVar18 == 1) {
              uVar18 = (uint)*(undefined8 *)(*(long *)(param_1 + 0xf0) + 8);
            }
          }
          *puVar13 = uVar18;
          uVar18 = *puVar14 & 6;
          DataSynchronizationBarrier(3,2,0);
          lVar17 = *(long *)(puVar14 + 0x1c);
          lVar6 = *(long *)(puVar14 + 0x1e);
          uVar15 = 0xffffffff;
          do {
            uVar11 = puVar16[0x25];
            if (uVar11 != 0xffffffff) {
              uVar12 = *puVar16;
              *puVar16 = 0;
              uVar15 = uVar11;
              if ((uVar12 & 0x70000000) == 0) {
                if ((int)uVar12 < 0) {
                  *(int *)(lVar17 + 0xac) = *(int *)(lVar17 + 0xac) + 1;
                }
                else {
                  lVar1 = lVar17 + (long)(int)uVar11 * 0x10;
                  uVar11 = uVar12 >> 0x10 & 0xfff;
                  *(uint *)(lVar1 + 200) = uVar11;
                  *(undefined4 *)(lVar1 + 0xcc) = 0;
                  *(uint *)(lVar17 + 0x8c) = *(int *)(lVar17 + 0x8c) + uVar11;
                }
              }
              else {
                *(int *)(lVar17 + 0xac) = *(int *)(lVar17 + 0xac) + 1;
                if ((uVar12 >> 0x1e & 1) == 0) {
                  if ((uVar12 >> 0x1d & 1) == 0) {
                    *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = 0xffffffb9;
                    goto LAB_00108c64;
                  }
                  *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = 0xffffffb5;
                }
                else {
                  uVar9 = 0xffffffba;
                  if ((*(uint *)(lVar17 + 0x58) & 0x80) != 0) {
                    uVar9 = 0xffffffc1;
                  }
                  *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = uVar9;
                  if ((uVar12 >> 0x1d & 1) == 0) {
LAB_00108c64:
                    uVar12 = uVar12 >> 0x10 & 0xfff;
                    *(uint *)(lVar17 + (long)(int)uVar11 * 0x10 + 200) = uVar12;
                    *(uint *)(lVar17 + 0x8c) = *(int *)(lVar17 + 0x8c) + uVar12;
                  }
                }
              }
            }
            puVar16 = puVar16 + 1;
          } while (puVar14 + 9 != puVar16);
          if (uVar15 + 1 == *(int *)(lVar17 + 0xa4)) {
            FUN_00100c50(param_1,lVar17,0);
            iVar5 = *(int *)(param_1 + 0x198) + -1;
            *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
            *(int *)(param_1 + 0x198) = iVar5;
            if (iVar5 == 0) {
              FUN_001051f8(param_1);
            }
            *(int *)(param_1 + -0x1b0) = *(int *)(param_1 + -0x1b0) + -1;
            if ((lVar6 + 0x10 == *(long *)(lVar6 + 0x10)) ||
               (*(long *)(lVar6 + 0x10) != *(long *)(lVar6 + 0x18))) {
              bVar3 = true;
            }
            else {
              bVar3 = true;
              *(int *)(param_1 + -0x1b8) = *(int *)(param_1 + -0x1b8) - *(int *)(lVar6 + 0x6c);
            }
          }
          else {
            bVar3 = false;
          }
          lVar1 = *(long *)(puVar14 + 0x20);
          plVar7 = *(long **)(puVar14 + 0x22);
          puVar14[0x1c] = 0;
          puVar14[0x1d] = 0;
          *(long **)(lVar1 + 8) = plVar7;
          lVar17 = lVar6 + 0x20;
          *plVar7 = lVar1;
          plVar7 = *(long **)(lVar6 + 0x28);
          *(uint **)(lVar6 + 0x28) = puVar14 + 0x20;
          *(long *)(puVar14 + 0x20) = lVar17;
          *(long **)(puVar14 + 0x22) = plVar7;
          *plVar7 = (long)(puVar14 + 0x20);
          if ((long *)(lVar6 + 0x10) == *(long **)(lVar6 + 0x10)) {
            if (lVar17 != *(long *)(lVar6 + 0x20)) {
              plVar10 = *(long **)(param_1 + 0x1a8);
              lVar1 = *(long *)(lVar6 + 0x20);
              plVar7 = *(long **)(lVar6 + 0x28);
              *(long **)(lVar1 + 8) = plVar10;
              *plVar10 = lVar1;
              *plVar7 = param_1 + 0x1a0;
              *(long **)(param_1 + 0x1a8) = plVar7;
              *(long *)(lVar6 + 0x20) = lVar17;
              *(long *)(lVar6 + 0x28) = lVar17;
            }
LAB_001088e0:
            if ((*(uint *)(param_1 + 4) >> 4 & 1) != 0) goto LAB_00108884;
            FUN_00104e00(param_1);
            puVar16 = *(uint **)puVar22;
          }
          else {
LAB_00108884:
            puVar16 = *(uint **)puVar22;
          }
          puVar14 = puVar13;
          if (bVar3) goto LAB_00108918;
LAB_0010888c:
          puVar13 = puVar14;
          puVar14 = puVar16;
          if (puVar16 == (uint *)0x0) break;
          goto LAB_001087c0;
        }
        if (uVar18 == 4) {
          if ((((uVar23 != uVar19) && (uVar23 != (uVar19 + 1 & uVar2))) || (!bVar4)) ||
             ((puVar14[3] >> 7 & 1) == 0)) {
            *(undefined8 *)puVar22 = *(undefined8 *)(puVar14 + 0xc);
            if ((*(byte *)(param_1 + 0x2b5) >> 1 & 1) == 0) {
              uVar18 = *puVar14;
            }
            else {
              uVar18 = *puVar14;
              if (uVar18 == 1) {
                uVar18 = (uint)*(undefined8 *)(*(long *)(param_1 + 0xf0) + 8);
              }
            }
            *puVar13 = uVar18;
            uVar18 = *puVar14 & 6;
            DataSynchronizationBarrier(3,2,0);
            uVar15 = puVar14[3];
            uVar11 = puVar14[0x17];
            lVar17 = *(long *)(puVar14 + 0xe);
            lVar6 = *(long *)(puVar14 + 0x10);
            if ((uVar15 & 0x7c) == 0) {
              if ((uVar15 >> 7 & 1) == 0) {
                lVar1 = lVar17 + (long)(int)uVar11 * 0x10;
                iVar5 = *(int *)(lVar1 + 0xc4) - (uVar15 >> 0x10 & 0x3ff);
                *(int *)(lVar1 + 200) = iVar5;
                *(undefined4 *)(lVar1 + 0xcc) = 0;
                *(int *)(lVar17 + 0x8c) = *(int *)(lVar17 + 0x8c) + iVar5;
              }
              else {
                *(int *)(lVar17 + 0xac) = *(int *)(lVar17 + 0xac) + 1;
              }
            }
            else {
              *(int *)(lVar17 + 0xac) = *(int *)(lVar17 + 0xac) + 1;
              if ((uVar15 >> 5 & 1) == 0) {
                if ((uVar15 >> 4 & 1) == 0) {
                  *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = 0xffffffb9;
                }
                else {
                  *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = 0xffffffb5;
                }
              }
              else {
                uVar9 = 0xffffffba;
                if ((*(uint *)(lVar17 + 0x58) & 0x80) != 0) {
                  uVar9 = 0xffffffc1;
                }
                *(undefined4 *)(lVar17 + (long)(int)uVar11 * 0x10 + 0xcc) = uVar9;
              }
            }
            if (uVar11 + 1 == *(int *)(lVar17 + 0xa4)) {
              FUN_00100c50(param_1,lVar17,0);
              iVar5 = *(int *)(param_1 + 0x198) + -1;
              *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
              *(int *)(param_1 + 0x198) = iVar5;
              if (iVar5 == 0) {
                FUN_001051f8(param_1);
              }
              *(int *)(param_1 + -0x1b0) = *(int *)(param_1 + -0x1b0) + -1;
              if ((lVar6 + 0x10 == *(long *)(lVar6 + 0x10)) ||
                 (*(long *)(lVar6 + 0x10) != *(long *)(lVar6 + 0x18))) {
                bVar3 = true;
              }
              else {
                bVar3 = true;
                *(int *)(param_1 + -0x1b8) = *(int *)(param_1 + -0x1b8) - *(int *)(lVar6 + 0x6c);
              }
            }
            else {
              bVar3 = false;
            }
            lVar1 = *(long *)(puVar14 + 0x12);
            plVar7 = *(long **)(puVar14 + 0x14);
            puVar14[0xe] = 0;
            puVar14[0xf] = 0;
            *(long **)(lVar1 + 8) = plVar7;
            lVar17 = lVar6 + 0x20;
            *plVar7 = lVar1;
            plVar7 = *(long **)(lVar6 + 0x28);
            *(uint **)(lVar6 + 0x28) = puVar14 + 0x12;
            *(long *)(puVar14 + 0x12) = lVar17;
            *(long **)(puVar14 + 0x14) = plVar7;
            *plVar7 = (long)(puVar14 + 0x12);
            if ((long *)(lVar6 + 0x10) == *(long **)(lVar6 + 0x10)) {
              if (lVar17 != *(long *)(lVar6 + 0x20)) {
                plVar10 = *(long **)(param_1 + 0x1c0);
                lVar1 = *(long *)(lVar6 + 0x20);
                plVar7 = *(long **)(lVar6 + 0x28);
                *(long **)(lVar1 + 8) = plVar10;
                *plVar10 = lVar1;
                *plVar7 = param_1 + 0x1b8;
                *(long **)(param_1 + 0x1c0) = plVar7;
                *(long *)(lVar6 + 0x20) = lVar17;
                *(long *)(lVar6 + 0x28) = lVar17;
              }
              goto LAB_001088e0;
            }
            goto LAB_00108884;
          }
          uVar18 = *puVar14;
          puVar22 = puVar14 + 0xc;
          puVar16 = *(uint **)(puVar14 + 0xc);
joined_r0x00108a88:
          uVar18 = uVar18 & 6;
          if (bVar3) goto LAB_00108918;
          goto LAB_0010888c;
        }
        if (!bVar3) break;
        puVar16 = (uint *)0x0;
        puVar14 = puVar13;
LAB_00108918:
        if (*(int *)(param_1 + 0x194) != 0) goto LAB_00108790;
        bVar3 = true;
      }
      if (uVar23 != uVar19) {
        *(uint *)(param_1 + 0x18c) = uVar19;
        uVar20 = (ulong)(uVar2 & uVar19 + 1);
        uVar21 = uVar20;
        goto LAB_00108790;
      }
    }
    if ((*(byte *)(param_1 + 0xdc) >> 1 & 1) == 0) {
      *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) & 0xfe;
      FUN_00105090(param_1);
      return;
    }
  } while( true );
}

