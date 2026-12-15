// 功能：启动 color_sp。
// rea decompile_all
// name: start_color_sp
// address: 0x115b68
// body: available
// range: 0x115b68-0x115ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 start_color_sp(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  short sVar4;
  short sVar5;
  undefined1 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *__ptr;
  char *param0;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_1 == 0) {
LAB_00115b84:
    uVar18 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x2e8) == 0) {
      sVar4 = *(short *)(*(long *)(cur_term + 0x18) + 0x1c);
      sVar5 = *(short *)(*(long *)(cur_term + 0x18) + 0x1a);
      cVar8 = FUN_00115810();
      if (cVar8 == '\0') {
        FUN_00115850(param_1,*(undefined4 *)(param_1 + 0x3e0),_nc_outch_sp);
        FUN_001158c4(param_1,*(undefined4 *)(param_1 + 0x3e4),_nc_outch_sp);
      }
      iVar9 = (int)sVar4;
      if (0 < sVar5 && 0 < iVar9) {
        if (0x100 < iVar9) {
          iVar9 = 0x100;
        }
        iVar12 = iVar9 + sVar5 * 2 + 1;
        *(int *)(param_1 + 0x3d0) = iVar9;
        uVar19 = (uint)sVar5;
        *(uint *)(param_1 + 0x3c0) = uVar19;
        if (0x7fff < iVar12) {
          iVar12 = 0x7fff;
        }
        *(int *)(param_1 + 0x3d4) = iVar12;
        COLORS = uVar19;
        COLOR_PAIRS = iVar9;
        _nc_reserve_pairs(param_1,0x10);
        uVar7 = COLORS;
        if (*(long *)(param_1 + 0x3c8) == 0) goto LAB_00115b84;
        *(undefined4 *)(param_1 + 0x3b4) = 0;
        if (7 < (int)uVar7) {
          for (uVar17 = 0; 1 << (ulong)(uVar17 & 0x1f) < (int)uVar7; uVar17 = uVar17 + 1) {
          }
          iVar9 = tigetflag(&DAT_0012d338);
          if (iVar9 < 1) {
            iVar9 = tigetnum(&DAT_0012d338);
            if (iVar9 < 1) {
              param0 = (char *)tigetstr(&DAT_0012d338);
              if ((param0 != (char *)0x0) &&
                 (param0 + -1 < (char *)0xfffffffffffffffd || param0 == (char *)0xfffffffffffffffe))
              {
                iVar12 = uVar17 + iVar9 * -2;
                local_c = iVar9;
                local_8 = iVar9;
                local_4 = iVar12;
                iVar10 = sscanf(param0,"%d/%d/%d",&local_c,&local_8,&local_4);
                if (iVar10 == 2) {
LAB_00115e18:
                  local_c = iVar9;
                }
                else if (iVar10 != 3) {
                  if (iVar10 != 1) {
                    local_4 = iVar12;
                  }
                  local_8 = iVar9;
                  goto LAB_00115e18;
                }
                *(char *)(param_1 + 0x3b4) = (char)local_c;
                *(char *)(param_1 + 0x3b5) = (char)local_8;
                *(char *)(param_1 + 0x3b6) = (char)local_4;
              }
            }
            else {
              uVar6 = (undefined1)iVar9;
              *(undefined1 *)(param_1 + 0x3b4) = uVar6;
              *(undefined1 *)(param_1 + 0x3b5) = uVar6;
              *(undefined1 *)(param_1 + 0x3b6) = uVar6;
            }
          }
          else {
            cVar8 = (char)((uVar17 + 2) / 3);
            *(char *)(param_1 + 0x3b4) = cVar8;
            *(char *)(param_1 + 0x3b5) = cVar8;
            *(char *)(param_1 + 0x3b6) = (char)uVar17 + cVar8 * -2;
          }
          if (*(int *)(param_1 + 0x3b4) != 0) goto LAB_00115d7c;
        }
        pvVar11 = calloc((ulong)uVar19,0x1c);
        *(void **)(param_1 + 0x3b8) = pvVar11;
        __ptr = *(undefined4 **)(param_1 + 0x3c8);
        if (pvVar11 != (void *)0x0) {
          uVar15 = 0;
          *__ptr = *(undefined4 *)(param_1 + 0x3e0);
          __ptr[1] = *(undefined4 *)(param_1 + 0x3e4);
          puVar2 = &DAT_0012d258;
          if (*(char *)(*(long *)(cur_term + 0x10) + 0x1d) != '\0') {
            puVar2 = &DAT_0012d178;
          }
          for (; (int)uVar15 < (int)COLORS; uVar15 = uVar15 + 1) {
            lVar13 = uVar15 * 0x1c;
            lVar16 = *(long *)(param_1 + 0x3b8);
            puVar1 = (undefined8 *)(lVar16 + lVar13);
            if (uVar15 < 8) {
              puVar14 = (undefined8 *)((long)puVar2 + lVar13);
              uVar3 = puVar14[1];
              *puVar1 = *puVar14;
              puVar1[1] = uVar3;
              puVar1[2] = puVar14[2];
              *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar14 + 3);
            }
            else {
              puVar14 = (undefined8 *)((long)puVar2 + (uVar15 & 7) * 0x1c);
              uVar3 = puVar14[1];
              *puVar1 = *puVar14;
              puVar1[1] = uVar3;
              puVar1[2] = puVar14[2];
              *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar14 + 3);
              if (*(char *)(*(long *)(cur_term + 0x10) + 0x1d) == '\0') {
                if (*(int *)(lVar16 + lVar13) != 0) {
                  *(undefined4 *)(lVar16 + lVar13) = 1000;
                }
                if (*(int *)((long)puVar1 + 4) != 0) {
                  *(undefined4 *)((long)puVar1 + 4) = 1000;
                }
                if (*(int *)(puVar1 + 1) != 0) {
                  *(undefined4 *)(puVar1 + 1) = 1000;
                }
              }
              else {
                *(undefined4 *)((long)puVar1 + 4) = 100;
              }
            }
          }
LAB_00115d7c:
          *(undefined4 *)(param_1 + 0x2e8) = 1;
          return 0;
        }
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
          *(undefined8 *)(param_1 + 0x3c8) = 0;
        }
        goto LAB_00115b84;
      }
    }
    uVar18 = 0;
  }
  return uVar18;
}

