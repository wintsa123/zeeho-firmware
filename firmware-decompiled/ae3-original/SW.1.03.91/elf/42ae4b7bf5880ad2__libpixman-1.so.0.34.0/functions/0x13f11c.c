// 功能：功能未能确认；可见对 pixman_region_init、pixman_image_get_data 的调用。
// rea decompile_all
// name: pixman_region_init_from_image
// address: 0x13f11c
// body: available
// range: 0x13f11c-0x13f4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_region_init_from_image(short *param_1,int *param_2)

{
  short *psVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *__ptr;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  short *psVar10;
  long lVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  long local_8;
  
  pixman_region_init();
  if (*(long *)(param_1 + 4) == 0) {
    FUN_0014391c("pixman_region_init_from_image","The expression region->data was false");
  }
  if (*param_2 == 0) {
    if (param_2[0x24] == 0x1011000) {
      puVar6 = (uint *)pixman_image_get_data(param_2);
      uVar3 = pixman_image_get_width(param_2);
      iVar4 = pixman_image_get_height(param_2);
      iVar5 = pixman_image_get_stride(param_2);
      iVar20 = 1;
      iVar22 = 0;
      iVar21 = -1;
      local_8 = *(long *)(param_1 + 4) + 0x10;
      *param_1 = (short)uVar3 + -1;
      param_1[2] = 0;
      lVar11 = local_8;
      do {
        lVar2 = local_8;
        iVar14 = iVar20 + -1;
        if (iVar4 <= iVar14) {
          __ptr = *(void **)(param_1 + 4);
          if (*(long *)((long)__ptr + 8) == 0) {
            *param_1 = 0;
            param_1[2] = 0;
            return;
          }
          param_1[1] = *(short *)((long)__ptr + 0x12);
          param_1[3] = *(short *)((long)__ptr + *(long *)((long)__ptr + 8) * 8 + 0xe);
          if (*(long *)((long)__ptr + 8) == 1) {
            free(__ptr);
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            param_1[7] = 0;
            return;
          }
          return;
        }
        iVar23 = 0;
        uVar8 = *puVar6 & 1;
        if (uVar8 != 0) {
          iVar22 = 0;
        }
        lVar7 = lVar11;
        puVar19 = puVar6;
        while (puVar19 < puVar6 + ((int)uVar3 >> 5)) {
          uVar17 = *puVar19;
          if (uVar8 == 0) {
            if (uVar17 != 0) goto LAB_0013f39c;
          }
          else if (uVar17 != 0xffffffff) {
LAB_0013f39c:
            lVar15 = 0;
            do {
              if ((uVar17 & 1) == 0) {
                if (uVar8 != 0) {
                  iVar16 = iVar23 + (int)lVar15;
                  if (iVar22 < iVar16) {
                    lVar7 = FUN_0013dc68(param_1,lVar7,&local_8,iVar22,iVar14,iVar16,iVar20);
                  }
                  if (lVar7 == 0) {
                    return;
                  }
                  uVar8 = 0;
                }
              }
              else if (uVar8 == 0) {
                iVar22 = iVar23 + (int)lVar15;
                uVar8 = 1;
              }
              lVar15 = lVar15 + 1;
              uVar17 = uVar17 >> 1;
            } while (lVar15 != 0x20);
          }
          iVar23 = iVar23 + 0x20;
          puVar19 = puVar19 + 1;
        }
        uVar17 = uVar3 & 0x1f;
        if (uVar17 != 0) {
          uVar18 = *puVar19;
          iVar16 = 0;
          do {
            if ((uVar18 & 1) == 0) {
              if (uVar8 != 0) {
                if (iVar22 < iVar23 + iVar16) {
                  lVar7 = FUN_0013dc68(param_1,lVar7,&local_8,iVar22,iVar14,iVar23 + iVar16,iVar20);
                }
                if (lVar7 == 0) {
                  return;
                }
                uVar8 = 0;
              }
            }
            else if (uVar8 == 0) {
              iVar22 = iVar23 + iVar16;
              uVar8 = 1;
            }
            iVar16 = iVar16 + 1;
            uVar18 = uVar18 >> 1;
          } while (iVar16 < (int)uVar17);
        }
        if (uVar8 != 0) {
          if (iVar22 < (int)(uVar17 + iVar23)) {
            lVar7 = FUN_0013dc68(param_1,lVar7,&local_8,iVar22,iVar14,uVar17 + iVar23,iVar20);
          }
          if (lVar7 == 0) {
            return;
          }
        }
        iVar14 = (int)(lVar11 - lVar2 >> 3);
        if ((iVar21 != -1) && (iVar14 - iVar21 != 0)) {
          lVar11 = (long)(iVar14 - iVar21);
          if (lVar11 == (lVar7 - local_8 >> 3) - (long)iVar14) {
            psVar1 = (short *)(local_8 + (long)iVar14 * 8);
            psVar10 = (short *)(local_8 + (long)iVar21 * 8);
            psVar13 = psVar1;
            for (psVar12 = psVar10; psVar12 < psVar1; psVar12 = psVar12 + 4) {
              if ((*psVar12 != *psVar13) || (psVar12[2] != psVar13[2])) goto LAB_0013f36c;
              psVar13 = psVar13 + 4;
            }
            for (; psVar10 < psVar1; psVar10 = psVar10 + 4) {
              psVar10[3] = psVar10[3] + 1;
            }
            lVar7 = lVar7 + lVar11 * -8;
            *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) - lVar11;
            iVar14 = iVar21;
          }
        }
LAB_0013f36c:
        iVar21 = iVar14;
        puVar6 = (uint *)((long)puVar6 +
                         (-(ulong)((uint)(iVar5 / 4) >> 0x1f) & 0xfffffffc00000000 |
                         (ulong)(uint)(iVar5 / 4) << 2));
        iVar20 = iVar20 + 1;
        lVar11 = lVar7;
      } while( true );
    }
    pcVar9 = "The expression image->bits.format == PIXMAN_a1 was false";
  }
  else {
    pcVar9 = "The expression image->type == BITS was false";
  }
  FUN_0014391c("pixman_region_init_from_image",pcVar9);
  return;
}

