// 功能：功能未能确认；可见对 mmap、__clear_cache 的调用。
// rea decompile_all
// name: FUN_00349c70
// address: 0x349c70
// body: available
// range: 0x349c70-0x34a0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00349c70(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  uint *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar16;
  long *plVar15;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if (*param_1 == 0) {
    plVar8 = *(long **)(param_1 + 0x10);
    plVar9 = (long *)0;
    while( true ) {
      plVar13 = plVar8;
      plVar8 = (long *)*plVar13;
      *plVar13 = (long)plVar9;
      if (plVar8 == (long *)0x0) break;
      plVar9 = plVar13;
    }
    *(long **)(param_1 + 0x10) = plVar13;
    uVar18 = *(long *)(param_1 + 0x1a) << 2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00506f80);
    puVar6 = DAT_00506f70;
    if (uVar18 < 0x30) {
      uVar18 = 0x30;
    }
    uVar18 = uVar18 + 0x17 & 0xfffffffffffffff8;
    for (puVar3 = DAT_00506f70; puVar3 != (ulong *)0x0; puVar3 = (ulong *)puVar3[2]) {
      uVar19 = puVar3[4];
      if (uVar18 <= uVar19) {
        if (uVar18 + 0x40 < uVar19) {
          uVar4 = uVar19 - uVar18;
          puVar3[4] = uVar4;
          ((ulong *)((long)puVar3 + uVar4))[1] = uVar4;
          *(ulong *)((long)puVar3 + uVar19 + 8) = uVar18;
          puVar3 = (ulong *)((long)puVar3 + uVar4);
          uVar19 = uVar18;
        }
        else {
          FUN_003336b8(puVar3);
        }
        *puVar3 = uVar19;
        DAT_00506fb0 = DAT_00506fb0 + uVar19;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00506f80);
        goto LAB_00349d8c;
      }
    }
    uVar19 = uVar18 + 0x1000f & 0xffffffffffff0000;
    puVar3 = mmap((void *)0x0,uVar19,7,0x22,-1,0);
    if ((puVar3 == (ulong *)0xffffffffffffffff) || (puVar3 == (ulong *)0x0)) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00506f80);
    }
    else {
      uVar19 = uVar19 - 0x10;
      puVar11 = (undefined8 *)((long)puVar3 + uVar19);
      puVar3[1] = 0;
      DAT_00506fb8 = DAT_00506fb8 + uVar19;
      if (uVar18 + 0x40 < uVar19) {
        DAT_00506fb0 = uVar18 + DAT_00506fb0;
        DAT_00506f70 = (ulong *)((long)puVar3 + uVar18);
        *puVar3 = uVar18;
        uVar19 = uVar19 - uVar18;
        DAT_00506f70[1] = uVar18;
        *(undefined8 *)((long)puVar3 + uVar18) = 0;
        DAT_00506f70[2] = (ulong)puVar6;
        DAT_00506f70[3] = 0;
        DAT_00506f70[4] = uVar19;
        if (puVar6 != (ulong *)0x0) {
          puVar6[3] = (ulong)DAT_00506f70;
        }
      }
      else {
        DAT_00506fb0 = uVar19 + DAT_00506fb0;
        *puVar3 = uVar19;
      }
      *puVar11 = 1;
      puVar11[1] = uVar19;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00506f80);
LAB_00349d8c:
      puVar3 = puVar3 + 2;
      if (puVar3 != (ulong *)0x0) {
        puVar11 = *(undefined8 **)(param_1 + 2);
        plVar8 = *(long **)(param_1 + 4);
        plVar14 = *(long **)(param_1 + 6);
        plVar13 = *(long **)(param_1 + 0x10);
        lVar12 = 0;
        puVar6 = puVar3;
        plVar9 = plVar8;
        do {
          uVar18 = plVar13[1];
          plVar16 = plVar13 + 2;
          do {
            plVar15 = (long *)((long)plVar16 + 4);
            uVar1 = (undefined4)*plVar16;
            *(undefined4 *)puVar6 = uVar1;
            if ((puVar11 != (undefined8 *)0x0) && (puVar11[2] == lVar12)) {
              puVar11[1] = puVar6;
              puVar11[2] = (long)puVar6 - (long)puVar3 >> 2;
              puVar11 = (undefined8 *)*puVar11;
            }
            if ((plVar9 != (long *)0x0) && (plVar9[1] == lVar12)) {
              uVar19 = plVar9[2];
              plVar9[1] = (long)(puVar6 + -2);
              uVar7 = (uint)uVar19;
              if ((uVar7 >> 0xc & 1) == 0) {
                puVar5 = (undefined4 *)plVar9[3];
                if ((uVar7 >> 1 & 1) == 0) {
                  puVar5 = (undefined4 *)((long)puVar3 + *(long *)(puVar5 + 4) * 4);
                }
                if (((uVar7 >> 2 & 1) == 0) ||
                   (0x1fffff < (ulong)((long)puVar5 + (0x100004 - (long)(puVar6 + 2))))) {
                  if ((ulong)((long)puVar5 + (0x8000000 - (long)(puVar6 + 2))) < 0x10000000) {
                    iVar2 = 4;
                    plVar9[2] = uVar19 | 0x20;
                  }
                  else if (puVar5 < (undefined4 *)0x100000000) {
                    if ((uVar19 & 4) != 0) {
                      *(int *)((long)puVar6 + -0x14) = *(int *)((long)puVar6 + -0x14) + -0x40;
                    }
                    iVar2 = 2;
                    *(undefined4 *)(puVar6 + -1) = uVar1;
                  }
                  else {
                    if ((undefined4 *)0xffffffffffff < puVar5) goto LAB_00349e24;
                    if ((uVar19 & 4) != 0) {
                      *(int *)((long)puVar6 + -0x14) = *(int *)((long)puVar6 + -0x14) + -0x20;
                    }
                    plVar9[2] = uVar19 | 0x80;
                    iVar2 = 1;
                    *(undefined4 *)((long)puVar6 + -4) = uVar1;
                  }
                }
                else {
                  uVar7 = 1;
                  if ((uVar19 & 8) != 0) {
                    uVar7 = 0x1000000;
                  }
                  *(uint *)((long)puVar6 + -0x14) = *(uint *)((long)puVar6 + -0x14) ^ uVar7;
                  plVar9[1] = (long)((long)puVar6 + -0x14);
                  plVar9[2] = uVar19 | 0x40;
                  iVar2 = 5;
                }
              }
              else {
LAB_00349e24:
                iVar2 = 0;
                plVar9[2] = uVar19 | 0x100;
              }
              plVar9 = (long *)*plVar9;
              puVar6 = (ulong *)((long)puVar6 + (long)iVar2 * -4);
            }
            if ((plVar14 != (long *)0x0) && (plVar14[1] == lVar12)) {
              plVar14[1] = (long)puVar6;
              plVar14 = (long *)*plVar14;
            }
            puVar6 = (ulong *)((long)puVar6 + 4);
            lVar12 = lVar12 + 1;
            plVar16 = plVar15;
          } while (plVar15 < (long *)((long)(plVar13 + 2) + (uVar18 & 0xfffffffffffffffc)));
          plVar13 = (long *)*plVar13;
          if (plVar13 == (long *)0x0) {
            if ((puVar11 != (undefined8 *)0x0) && (puVar11[2] == lVar12)) {
              puVar11[1] = puVar6;
              puVar11[2] = (long)puVar6 - (long)puVar3 >> 2;
            }
            for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
              uVar18 = plVar8[2];
              lVar12 = plVar8[3];
              uVar7 = (uint)uVar18;
              if ((uVar18 & 1) != 0) {
                lVar12 = *(long *)(lVar12 + 8);
              }
              puVar10 = (uint *)plVar8[1];
              if ((uVar7 >> 5 & 1) == 0) {
                if ((uVar7 >> 6 & 1) == 0) {
                  uVar17 = *puVar10 & 0x1f;
                  *puVar10 = ((uint)lVar12 & 0xffff) << 5 | uVar17 | 0xd2800000;
                  puVar10[1] = ((uint)((ulong)lVar12 >> 0x10) & 0xffff) << 5 | uVar17 | 0xf2a00000;
                  if ((uVar18 & 0x180) != 0) {
                    puVar10[2] = ((uint)((ulong)lVar12 >> 0x20) & 0xffff) << 5 | uVar17 | 0xf2c00000
                    ;
                  }
                  if ((uVar7 >> 8 & 1) != 0) {
                    puVar10[3] = uVar17 | 0xf2e00000 | (uint)(ushort)((ulong)lVar12 >> 0x30) << 5;
                  }
                }
                else {
                  *puVar10 = ((uint)(lVar12 - (long)puVar10 >> 2) & 0x7ffff) << 5 |
                             *puVar10 & 0xff00001f;
                }
              }
              else {
                uVar17 = 0x14000000;
                if ((uVar18 & 0x10) != 0) {
                  uVar17 = 0x94000000;
                }
                *puVar10 = (uint)lVar12 - (int)puVar10 >> 2 & 0x3ffffff | uVar17;
                if ((uVar7 >> 2 & 1) != 0) {
                  puVar10[-1] = puVar10[-1] - 0x80;
                }
              }
            }
            *param_1 = 1;
            param_1[0x1c] = 0;
            param_1[0x1d] = 0;
            *(long *)(param_1 + 0x1e) = (long)puVar6 - (long)puVar3;
            __clear_cache(puVar3);
            return puVar3;
          }
        } while( true );
      }
    }
    *param_1 = 3;
  }
  return (ulong *)0x0;
}

