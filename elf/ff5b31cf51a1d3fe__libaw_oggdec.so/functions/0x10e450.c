// 功能：功能未能确认；可见对 AudioOGGpack_look、AudioOGGpack_adv 的调用。
// rea decompile_all
// name: AudioOGGaw_v_book_decodev_add
// address: 0x10e450
// body: available
// range: 0x10e450-0x10e61b inclusive
// range: 0x10e620-0x10e78b inclusive
// range: 0x10e790-0x10e7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioOGGaw_v_book_decodev_add(int *param_1,long param_2,undefined8 param_3,int param_4,int param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  if (param_1[2] < 1) {
    return 0;
  }
  uVar4 = param_5 - param_1[3];
  if ((int)uVar4 < 0) {
    iVar9 = 0;
    if (0 < param_4) {
      iVar13 = param_1[0xf];
      iVar7 = AudioOGGpack_look(param_3,param_1[0xe]);
      iVar6 = iVar9;
      if (iVar7 < 0) goto LAB_0010e780;
      do {
        uVar10 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar7 * 4);
        if ((int)uVar10 < 0) {
          uVar8 = uVar10 >> 0xf & 0x7fff;
          iVar7 = param_1[2] - (uVar10 & 0x7fff);
          goto LAB_0010e67c;
        }
        uVar8 = uVar10 - 1;
        AudioOGGpack_adv(param_3,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar10 + -1));
        if (uVar10 == 0) {
          return 0xffffffff;
        }
        while( true ) {
          lVar12 = *(long *)(param_1 + 4);
          uVar8 = *param_1 * uVar8;
          iVar9 = iVar6;
          if (0 < *param_1) {
            lVar1 = param_2 + (long)iVar6 * 4;
            lVar11 = 0;
            iVar13 = 0;
            do {
              iVar13 = iVar13 + 1;
              iVar9 = iVar13 + iVar6;
              *(int *)(lVar1 + lVar11) =
                   *(int *)(lVar1 + lVar11) +
                   (*(int *)(lVar12 + (-(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 |
                                      (ulong)uVar8 << 2) + lVar11) << (ulong)(-uVar4 & 0x1f));
              lVar11 = lVar11 + 4;
            } while (iVar13 < *param_1);
          }
          if (param_4 <= iVar9) {
            return 0;
          }
          iVar13 = param_1[0xf];
          iVar7 = AudioOGGpack_look(param_3,param_1[0xe]);
          iVar6 = iVar9;
          if (-1 < iVar7) break;
LAB_0010e780:
          uVar8 = 0;
          iVar7 = param_1[2];
          iVar6 = iVar9;
LAB_0010e67c:
          iVar9 = AudioOGGpack_look(param_3,iVar13);
          if (1 < iVar13 && iVar9 < 0) {
            do {
              iVar13 = iVar13 + -1;
              iVar9 = AudioOGGpack_look(param_3,iVar13);
            } while ((-1 >= iVar9 && iVar13 != 1) && (-1 < iVar9 || 0 < iVar13));
          }
          if (iVar9 < 0) goto LAB_0010e7bc;
          uVar10 = FUN_0010db20();
          iVar9 = iVar7 - uVar8;
          if (1 < iVar9) {
            do {
              uVar2 = iVar9 >> 1;
              bVar5 = uVar10 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar2 + uVar8) * 4);
              uVar3 = uVar2;
              if (bVar5) {
                uVar3 = 0;
              }
              uVar8 = uVar8 + uVar3;
              iVar7 = iVar7 - (-(uint)bVar5 & uVar2);
              iVar9 = iVar7 - uVar8;
            } while (1 < iVar9);
          }
          if (iVar13 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar8)) goto LAB_0010e62c;
          AudioOGGpack_adv(param_3);
        }
      } while( true );
    }
  }
  else if (0 < param_4) {
    iVar9 = 0;
    do {
      iVar13 = param_1[0xf];
      iVar6 = AudioOGGpack_look(param_3,param_1[0xe]);
      if (iVar6 < 0) {
        uVar10 = 0;
        iVar6 = param_1[2];
LAB_0010e4cc:
        iVar7 = AudioOGGpack_look(param_3,iVar13);
        if (iVar7 < 0 && 1 < iVar13) {
          do {
            iVar13 = iVar13 + -1;
            iVar7 = AudioOGGpack_look(param_3,iVar13);
          } while ((-1 >= iVar7 && iVar13 != 1) && (-1 < iVar7 || 0 < iVar13));
        }
        if (iVar7 < 0) {
LAB_0010e7bc:
          AudioOGGpack_adv(param_3,1);
          return 0xffffffff;
        }
        uVar8 = FUN_0010db20();
        iVar7 = iVar6 - uVar10;
        if (1 < iVar7) {
          do {
            uVar2 = iVar7 >> 1;
            bVar5 = uVar8 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar2 + uVar10) * 4);
            uVar3 = uVar2;
            if (bVar5) {
              uVar3 = 0;
            }
            uVar10 = uVar10 + uVar3;
            iVar6 = iVar6 - (-(uint)bVar5 & uVar2);
            iVar7 = iVar6 - uVar10;
          } while (1 < iVar7);
        }
        if (iVar13 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar10)) {
LAB_0010e62c:
          AudioOGGpack_adv(param_3,iVar13 + 1);
          return 0xffffffff;
        }
        AudioOGGpack_adv(param_3);
      }
      else {
        uVar8 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar6 * 4);
        if ((int)uVar8 < 0) {
          uVar10 = uVar8 >> 0xf & 0x7fff;
          iVar6 = param_1[2] - (uVar8 & 0x7fff);
          goto LAB_0010e4cc;
        }
        uVar10 = uVar8 - 1;
        AudioOGGpack_adv(param_3,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar8 + -1));
        if (uVar8 == 0) {
          return 0xffffffff;
        }
      }
      lVar12 = *(long *)(param_1 + 4);
      uVar10 = *param_1 * uVar10;
      if (0 < *param_1) {
        lVar1 = param_2 + (long)iVar9 * 4;
        lVar11 = 0;
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          *(int *)(lVar1 + lVar11) =
               *(int *)(lVar1 + lVar11) +
               (*(int *)(lVar12 + (-(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 |
                                  (ulong)uVar10 << 2) + lVar11) >> (uVar4 & 0x1f));
          lVar11 = lVar11 + 4;
        } while (iVar13 < *param_1);
        iVar9 = iVar9 + iVar13;
      }
    } while (iVar9 < param_4);
  }
  return 0;
}

