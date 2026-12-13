// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00104670
// address: 0x104670
// body: available
// range: 0x104670-0x1046d3 inclusive
// range: 0x1046d8-0x10495b inclusive
// range: 0x104960-0x104a4b inclusive
// range: 0x104a50-0x104a5b inclusive
// range: 0x104a60-0x104aeb inclusive
// range: 0x104af0-0x104b23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00104670(long param_1,long *param_2)

{
  byte bVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  
  plVar2 = param_2 + 3;
  _mcount();
  cVar4 = *(char *)((long)param_2 + 0x84);
  plVar10 = (long *)param_2[7];
  *(undefined1 *)((long)param_2 + 0x84) = 5;
  lVar19 = *param_2;
  uVar3 = (uint)(cVar4 == '\x03');
  do {
    plVar11 = (long *)param_2[3];
    *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 0xfb;
    if (plVar11 != plVar2) {
      lVar18 = plVar11[2];
      iVar7 = -0x73;
      plVar16 = (long *)*plVar11;
      while (plVar17 = plVar11 + -8, plVar10 != plVar17) {
        DataSynchronizationBarrier(3,1,0);
        uVar13 = *(uint *)(plVar11 + -7);
        uVar8 = (ulong)uVar13;
        if ((uVar13 >> 7 & 1) == 0) {
          if ((uVar13 >> 6 & 1) == 0) {
            uVar12 = uVar13 >> 0x10 & 0x7fff;
            if ((uVar12 == 0) || ((uVar13 >> 8 & 3) != 1)) {
              if (iVar7 == -0x73) {
                iVar14 = *(int *)(lVar18 + 0x18);
                goto LAB_00104854;
              }
            }
            else {
              if ((*(uint *)((long)plVar11 + -0x3c) & 1) == 0) {
                uVar3 = uVar13 >> 8 & 3;
                *(byte *)((long)param_2 + 0x86) = *(byte *)((long)param_2 + 0x86) | 2;
                if (iVar7 == -0x73) goto LAB_0010498c;
                goto LAB_001047a0;
              }
              if (iVar7 != -0x73) goto LAB_0010494c;
LAB_0010498c:
              iVar14 = *(int *)(lVar18 + 0x18);
              iVar9 = (int)plVar11[3];
              uVar13 = 1;
LAB_00104868:
              *(uint *)(lVar18 + 0x8c) = *(int *)(lVar18 + 0x8c) + (iVar9 - uVar12);
              if (iVar14 == 0) {
                bVar6 = uVar13 == 1;
                bVar5 = bVar6 && uVar12 != 0;
                if (bVar6 && uVar12 != 0) {
                  if (((uint)uVar8 >> 6 & 1) == 0) {
                    iVar7 = -0x73;
                    if ((*(uint *)((long)plVar11 + -0x3c) & 1) == 0) {
                      iVar7 = -0x79;
                    }
                    goto LAB_0010494c;
                  }
                }
                else {
                  bVar5 = bVar6;
                  if (((uint)uVar8 >> 6 & 1) == 0) goto LAB_00104998;
                }
LAB_00104898:
                uVar13 = (uint)uVar8;
                if ((uVar13 >> 4 & 1) == 0) {
                  if ((uVar8 & 0xc00) != 0) {
                    iVar7 = -0x20;
                    goto LAB_0010494c;
                  }
                  if (((uVar13 >> 2 & 1) == 0) && ((uVar13 >> 5 & 1) != 0)) {
                    iVar7 = -0x46;
                    if (bVar5) {
                      iVar7 = -0x3f;
                    }
                  }
                  else {
                    iVar7 = -0x47;
                  }
                }
                else {
                  iVar7 = -0x4b;
                }
                FUN_001045f8(param_2,lVar18);
              }
              else {
LAB_00104998:
                iVar7 = -0x73;
              }
            }
LAB_0010494c:
            if (uVar3 != 0) goto LAB_001047a0;
            plVar15 = (long *)plVar11[1];
          }
          else {
            if (((((uVar13 >> 3 & 1) != 0) && ((uVar13 & 0xc00) == 0)) &&
                (bVar1 = *(char *)((long)param_2 + 0x85) + 1,
                *(byte *)((long)param_2 + 0x85) = bVar1, bVar1 < 0x20)) &&
               (*(int *)(lVar18 + 0x18) == 0)) {
              uVar13 = uVar13 & 0xffffffbf | 0xc80;
              uVar8 = (ulong)uVar13;
              *(uint *)(plVar11 + -7) = uVar13;
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(lVar19 + 0x18) = uVar13;
              goto LAB_001046f0;
            }
            *(byte *)((long)param_2 + 0x86) = *(byte *)((long)param_2 + 0x86) | 1;
LAB_00104798:
            if (iVar7 == -0x73) {
LAB_00104848:
              iVar14 = *(int *)(lVar18 + 0x18);
              uVar3 = 1;
LAB_00104854:
              uVar13 = (uint)(uVar8 >> 8) & 3;
              iVar9 = (int)plVar11[3];
              if (uVar13 != 2) {
LAB_00104864:
                uVar12 = (uint)(uVar8 >> 0x10) & 0x7fff;
                goto LAB_00104868;
              }
              if ((iVar14 == 0) && (bVar5 = false, ((uint)uVar8 >> 6 & 1) != 0)) goto LAB_00104898;
              goto LAB_00104998;
            }
LAB_001047a0:
            if ((long *)plVar11[1] == plVar2) {
              uVar3 = 1;
              plVar15 = plVar2;
            }
            else {
              *(int *)((long *)plVar11[1] + -8) = (int)plVar11[-8];
              uVar3 = 1;
              plVar15 = (long *)plVar11[1];
            }
          }
          lVar18 = *plVar11;
          *(long **)(lVar18 + 8) = plVar15;
          *plVar15 = lVar18;
          *plVar11 = -0x2152ffffffffff00;
          plVar11[1] = (long)&DAT_dead000000000200;
          *(undefined1 *)((long)param_2 + 0x85) = 0;
          plVar15 = (long *)*plVar16;
          if (plVar2 == plVar16) {
            if (plVar17 != (long *)0x0) {
              FUN_00100c50(param_1,plVar11[2],iVar7);
              dma_pool_free(*(undefined8 *)(param_1 + 0x280),plVar17,plVar11[-1]);
            }
            break;
          }
          lVar18 = plVar16[2];
          if (plVar17 != (long *)0x0) {
            if (lVar18 != plVar11[2]) {
              FUN_00100c50(param_1,plVar11[2],iVar7);
              iVar7 = -0x73;
            }
            dma_pool_free(*(undefined8 *)(param_1 + 0x280),plVar17,plVar11[-1]);
          }
        }
        else {
LAB_001046f0:
          if (uVar3 == 0) {
            if (*(uint *)(param_1 + 0xd8) < 2) {
LAB_00104a60:
              iVar7 = -0x6c;
              *(byte *)((long)param_2 + 0x86) = *(byte *)((long)param_2 + 0x86) | 8;
joined_r0x00104a78:
              if ((cVar4 == '\x03') && ((long *)param_2[3] == plVar11)) {
LAB_00104a14:
                uVar3 = *(uint *)(lVar19 + 0x18);
                if ((uVar3 >> 7 & 1) != 0) {
                  *(uint *)(lVar19 + 0x18) = uVar3 & 0xffffff7f;
                  *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) | 8;
                  FUN_001045f8(param_2,lVar18);
                  uVar8 = (ulong)uVar3;
                }
                goto LAB_00104798;
              }
              goto LAB_001047a0;
            }
            break;
          }
          if (*(uint *)(param_1 + 0xd8) < 2) goto LAB_00104a60;
          if (iVar7 != -0x73) goto joined_r0x00104a78;
          iVar14 = *(int *)(lVar18 + 0x18);
          if (iVar14 != 0) {
            if (cVar4 == '\x03') {
              if ((long *)param_2[3] == plVar11) goto LAB_00104a14;
              goto LAB_00104848;
            }
            uVar13 = (uint)(uVar8 >> 8) & 3;
            iVar9 = (int)plVar11[3];
            uVar3 = 1;
            if (uVar13 == 2) goto LAB_001047a0;
            goto LAB_00104864;
          }
          plVar15 = (long *)*plVar16;
          if (plVar2 == plVar16) {
            uVar3 = 1;
            break;
          }
          lVar18 = plVar16[2];
          uVar3 = 1;
        }
        plVar11 = plVar16;
        plVar16 = plVar15;
      }
    }
    if (((uint)(cVar4 == '\x03') & *(byte *)(param_2 + 0x11) >> 2 & 1) == 0) {
      *(char *)((long)param_2 + 0x84) = cVar4;
      if ((uVar3 == 0) && (*(int *)(lVar19 + 0x10) != 1)) {
        return *(byte *)((long)param_2 + 0x86);
      }
      bVar1 = *(byte *)((long)param_2 + 0x86) | 4;
      *(byte *)((long)param_2 + 0x86) = bVar1;
      return bVar1;
    }
  } while( true );
}

