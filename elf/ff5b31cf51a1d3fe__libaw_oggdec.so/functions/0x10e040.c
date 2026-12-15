// 功能：功能未能确认；可见对 AudioOGGpack_look、AudioOGGpack_adv 的调用。
// rea decompile_all
// name: AudioOGGaw_v_book_decodevs_add
// address: 0x10e040
// body: available
// range: 0x10e040-0x10e273 inclusive
// range: 0x10e278-0x10e283 inclusive
// range: 0x10e288-0x10e413 inclusive
// range: 0x10e418-0x10e44b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioOGGaw_v_book_decodevs_add(int *param_1,long param_2,undefined8 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  size_t __size;
  void *__ptr;
  void *__ptr_00;
  long lVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  
  if (param_1[2] < 1) {
    return 0;
  }
  iVar10 = *param_1;
  iVar3 = 0;
  if (iVar10 != 0) {
    iVar3 = param_4 / iVar10;
  }
  __size = (long)iVar3 * 4;
  __ptr = malloc(__size);
  __ptr_00 = malloc((long)iVar3 << 3);
  uVar4 = param_5 - param_1[3];
  if ((int)uVar4 < 0) {
    lVar11 = 0;
    if (0 < iVar3) {
      do {
        iVar10 = param_1[0xf];
        iVar6 = AudioOGGpack_look(param_3,param_1[0xe]);
        if (iVar6 < 0) {
          uVar12 = 0;
          iVar6 = param_1[2];
LAB_0010e2c8:
          iVar7 = AudioOGGpack_look(param_3,iVar10);
          if (1 < iVar10 && iVar7 < 0) {
            do {
              iVar10 = iVar10 + -1;
              iVar7 = AudioOGGpack_look(param_3,iVar10);
            } while ((-1 >= iVar7 && iVar10 != 1) && (-1 < iVar7 || 0 < iVar10));
          }
          if (iVar7 < 0) goto LAB_0010e438;
          uVar8 = FUN_0010db20();
          iVar7 = iVar6 - uVar12;
          if (1 < iVar7) {
            do {
              uVar1 = iVar7 >> 1;
              bVar5 = uVar8 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar1 + uVar12) * 4);
              uVar2 = uVar1;
              if (bVar5) {
                uVar2 = 0;
              }
              uVar12 = uVar12 + uVar2;
              iVar6 = iVar6 - (-(uint)bVar5 & uVar1);
              iVar7 = iVar6 - uVar12;
            } while (1 < iVar7);
          }
          if (iVar10 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar12)) goto LAB_0010e424;
          AudioOGGpack_adv(param_3);
          *(uint *)((long)__ptr + lVar11 * 4) = uVar12;
        }
        else {
          uVar8 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar6 * 4);
          if ((int)uVar8 < 0) {
            uVar12 = uVar8 >> 0xf & 0x7fff;
            iVar6 = param_1[2] - (uVar8 & 0x7fff);
            goto LAB_0010e2c8;
          }
          uVar12 = uVar8 - 1;
          AudioOGGpack_adv(param_3,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar8 + -1))
          ;
          *(uint *)((long)__ptr + lVar11 * 4) = uVar12;
          if (uVar8 == 0) {
            return 0xffffffff;
          }
        }
        iVar10 = *param_1;
        *(long *)((long)__ptr_00 + lVar11 * 8) =
             *(long *)(param_1 + 4) + (long)(int)(iVar10 * uVar12) * 4;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar3);
    }
    if (0 < iVar10) {
      lVar11 = 0;
      iVar10 = 0;
      do {
        if (0 < iVar3) {
          lVar9 = 0;
          do {
            *(int *)(param_2 + lVar9 * 4) =
                 *(int *)(param_2 + lVar9 * 4) +
                 (*(int *)(*(long *)((long)__ptr_00 + lVar9 * 8) + lVar11) << (ulong)(-uVar4 & 0x1f)
                 );
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < iVar3);
        }
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 4;
        param_2 = param_2 + __size;
      } while (iVar10 < *param_1);
    }
  }
  else {
    if (0 < iVar3) {
      lVar11 = 0;
      do {
        iVar10 = param_1[0xf];
        iVar6 = AudioOGGpack_look(param_3,param_1[0xe]);
        if (iVar6 < 0) {
          uVar12 = 0;
          iVar6 = param_1[2];
LAB_0010e0e0:
          iVar7 = AudioOGGpack_look(param_3,iVar10);
          if (1 < iVar10 && iVar7 < 0) {
            do {
              iVar10 = iVar10 + -1;
              iVar7 = AudioOGGpack_look(param_3,iVar10);
            } while ((-1 >= iVar7 && iVar10 != 1) && (-1 < iVar7 || 0 < iVar10));
          }
          if (iVar7 < 0) {
LAB_0010e438:
            AudioOGGpack_adv(param_3,1);
            return 0xffffffff;
          }
          uVar8 = FUN_0010db20();
          iVar7 = iVar6 - uVar12;
          if (1 < iVar7) {
            do {
              uVar1 = iVar7 >> 1;
              bVar5 = uVar8 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar1 + uVar12) * 4);
              uVar2 = uVar1;
              if (bVar5) {
                uVar2 = 0;
              }
              uVar12 = uVar12 + uVar2;
              iVar6 = iVar6 - (-(uint)bVar5 & uVar1);
              iVar7 = iVar6 - uVar12;
            } while (1 < iVar7);
          }
          if (iVar10 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar12)) {
LAB_0010e424:
            AudioOGGpack_adv(param_3,iVar10 + 1);
            return 0xffffffff;
          }
          AudioOGGpack_adv(param_3);
          *(uint *)((long)__ptr + lVar11 * 4) = uVar12;
        }
        else {
          uVar8 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar6 * 4);
          if ((int)uVar8 < 0) {
            uVar12 = uVar8 >> 0xf & 0x7fff;
            iVar6 = param_1[2] - (uVar8 & 0x7fff);
            goto LAB_0010e0e0;
          }
          uVar12 = uVar8 - 1;
          AudioOGGpack_adv(param_3,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar8 + -1))
          ;
          *(uint *)((long)__ptr + lVar11 * 4) = uVar12;
          if (uVar8 == 0) {
            return 0xffffffff;
          }
        }
        iVar10 = *param_1;
        *(long *)((long)__ptr_00 + lVar11 * 8) =
             *(long *)(param_1 + 4) + (long)(int)(iVar10 * uVar12) * 4;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar3);
    }
    if (0 < iVar10) {
      lVar11 = 0;
      iVar10 = 0;
      do {
        lVar9 = 0;
        if (0 < iVar3) {
          do {
            *(int *)(param_2 + lVar9 * 4) =
                 *(int *)(param_2 + lVar9 * 4) +
                 (*(int *)(*(long *)((long)__ptr_00 + lVar9 * 8) + lVar11) >> (uVar4 & 0x1f));
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < iVar3);
        }
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 4;
        param_2 = param_2 + __size;
      } while (iVar10 < *param_1);
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  return 0;
}

