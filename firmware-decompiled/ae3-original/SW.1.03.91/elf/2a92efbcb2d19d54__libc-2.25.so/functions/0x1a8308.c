// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_001a8308
// address: 0x1a8308
// body: available
// range: 0x1a8308-0x1a862b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001a8308(undefined4 *param_1,long *param_2,long param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  
  iVar9 = *(int *)(param_3 + 4);
  if (iVar9 == 0) {
    *param_1 = 0;
  }
  else {
    uVar19 = param_4 + iVar9;
    if (0 < iVar9) {
      piVar1 = *(int **)(param_3 + 8) + 1;
      piVar8 = piVar1;
      piVar13 = *(int **)(param_3 + 8);
      do {
        piVar12 = piVar8;
        uVar19 = uVar19 + *piVar13;
        piVar8 = piVar12 + 1;
        piVar13 = piVar12;
      } while (piVar1 + (iVar9 - 1) != piVar12);
    }
    lVar10 = (ulong)(uVar19 & *(uint *)((long)param_2 + 0x84)) * 0x10;
    iVar9 = *(int *)(param_2[8] + lVar10);
    if (0 < iVar9) {
      puVar15 = *(undefined8 **)(param_2[8] + lVar10 + 8);
      puVar16 = puVar15 + (ulong)(iVar9 - 1) + 1;
      do {
        puVar18 = (uint *)*puVar15;
        puVar15 = puVar15 + 1;
        if ((((*puVar18 == uVar19) && (((byte)puVar18[0x14] & 0xf) == param_4)) &&
            (*(long *)(puVar18 + 0xe) != 0)) &&
           (iVar9 = FUN_001a72b8(*(long *)(puVar18 + 0xe),param_3), iVar9 != 0)) {
          return puVar18;
        }
      } while (puVar16 != puVar15);
    }
    puVar18 = calloc(0x58,1);
    if (puVar18 != (uint *)0x0) {
      puVar2 = puVar18 + 2;
      iVar9 = FUN_001a80e8(puVar2,param_3);
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_3 + 4);
        *(uint **)(puVar18 + 0xe) = puVar2;
        *(byte *)(puVar18 + 0x14) = (byte)puVar18[0x14] & 0xf0 | (byte)param_4 & 0xf;
        if (0 < iVar9) {
          iVar14 = 0;
          lVar10 = 0;
          do {
            iVar7 = (int)lVar10;
            lVar3 = *param_2 + (long)*(int *)(*(long *)(param_3 + 8) + lVar10 * 4) * 0x10;
            cVar5 = *(char *)(lVar3 + 8);
            uVar6 = *(uint *)(lVar3 + 8) >> 8;
            uVar17 = uVar6 & 0x3ff;
            if ((uVar6 & 0x3ff) != 0 || cVar5 != '\x01') {
              bVar4 = (byte)puVar18[0x14];
              bVar4 = bVar4 & 0xc0 |
                      bVar4 & 0x1f | (bVar4 >> 5 & 1 | *(byte *)(lVar3 + 10) >> 4 & 1) << 5;
              *(byte *)(puVar18 + 0x14) = bVar4;
              if (cVar5 == '\x02') {
                *(byte *)(puVar18 + 0x14) = bVar4 | 0x10;
              }
              else if (cVar5 == '\x04') {
                *(byte *)(puVar18 + 0x14) = bVar4 | 0x40;
              }
              if ((uVar6 & 0x3ff) != 0) {
                if (puVar2 == *(uint **)(puVar18 + 0xe)) {
                  pvVar11 = malloc(0x10);
                  *(void **)(puVar18 + 0xe) = pvVar11;
                  if (pvVar11 == (void *)0x0) {
                    FUN_001a6fb0(puVar18);
                    goto LAB_001a85d0;
                  }
                  iVar9 = FUN_001a80e8(pvVar11,param_3);
                  if (iVar9 != 0) goto LAB_001a85d0;
                  iVar14 = 0;
                  *(byte *)(puVar18 + 0x14) = (byte)puVar18[0x14] | 0x80;
                  if ((uVar6 & 1) == 0) goto LAB_001a8580;
LAB_001a84d8:
                  if ((param_4 & 1) != 0) {
                    uVar6 = uVar17 >> 1 & 1;
joined_r0x001a8584:
                    if (uVar6 == 0) goto LAB_001a8588;
                  }
                }
                else {
                  if ((uVar6 & 1) != 0) goto LAB_001a84d8;
LAB_001a8580:
                  uVar6 = param_4 & 1;
                  if ((uVar17 >> 1 & 1) != 0) goto joined_r0x001a8584;
LAB_001a8588:
                  if ((((uVar17 >> 4 & 1) == 0) || ((param_4 & 2) != 0)) &&
                     (((uVar17 >> 6 & 1) == 0 || ((param_4 & 4) != 0)))) {
                    iVar9 = *(int *)(param_3 + 4);
                    goto LAB_001a84f8;
                  }
                }
                iVar9 = iVar7 - iVar14;
                if (-1 < iVar9) {
                  FUN_001a74c0(puVar2,iVar9);
                }
                iVar9 = *(int *)(param_3 + 4);
                iVar14 = iVar14 + 1;
              }
            }
LAB_001a84f8:
            lVar10 = lVar10 + 1;
          } while (iVar7 + 1 < iVar9);
        }
        iVar9 = FUN_001a6140(param_2,puVar18,uVar19);
        if (iVar9 == 0) {
          return puVar18;
        }
        FUN_001a6fb0(puVar18);
      }
      else {
        free(puVar18);
      }
    }
LAB_001a85d0:
    *param_1 = 0xc;
  }
  return (uint *)0x0;
}

