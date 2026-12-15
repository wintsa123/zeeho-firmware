// 功能：功能未能确认；可见对 AudioOGGpack_look、AudioOGGpack_adv 的调用。
// rea decompile_all
// name: AudioOGGaw_v_book_decodevv_add
// address: 0x10eb78
// body: available
// range: 0x10eb78-0x10ecbb inclusive
// range: 0x10ecc0-0x10ed43 inclusive
// range: 0x10ed48-0x10ee7b inclusive
// range: 0x10ee80-0x10eeeb inclusive
// range: 0x10eef0-0x10ef0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioOGGaw_v_book_decodevv_add
          (int *param_1,long param_2,int param_3,int param_4,undefined8 param_5,int param_6,
          int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  if (0 < param_1[2]) {
    param_6 = param_3 + param_6;
    uVar3 = param_7 - param_1[3];
    iVar10 = 0;
    if ((int)uVar3 < 0) {
      while (param_3 < param_6) {
        iVar12 = param_1[0xf];
        iVar5 = AudioOGGpack_look(param_5,param_1[0xe]);
        if (iVar5 < 0) {
          uVar11 = 0;
          iVar5 = param_1[2];
LAB_0010edc4:
          iVar6 = AudioOGGpack_look(param_5,iVar12);
          if (1 < iVar12 && iVar6 < 0) {
            do {
              iVar12 = iVar12 + -1;
              iVar6 = AudioOGGpack_look(param_5,iVar12);
            } while ((-1 >= iVar6 && iVar12 != 1) && (-1 < iVar6 || 0 < iVar12));
          }
          if (iVar6 < 0) goto LAB_0010eefc;
          uVar7 = FUN_0010db20();
          iVar6 = iVar5 - uVar11;
          if (1 < iVar6) {
            do {
              uVar1 = iVar6 >> 1;
              bVar4 = uVar7 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar1 + uVar11) * 4);
              uVar2 = uVar1;
              if (bVar4) {
                uVar2 = 0;
              }
              uVar11 = uVar11 + uVar2;
              iVar5 = iVar5 - (-(uint)bVar4 & uVar1);
              iVar6 = iVar5 - uVar11;
            } while (1 < iVar6);
          }
          if (iVar12 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar11)) goto LAB_0010ed74;
          AudioOGGpack_adv(param_5);
        }
        else {
          uVar7 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar5 * 4);
          if ((int)uVar7 < 0) {
            uVar11 = uVar7 >> 0xf & 0x7fff;
            iVar5 = param_1[2] - (uVar7 & 0x7fff);
            goto LAB_0010edc4;
          }
          uVar11 = uVar7 - 1;
          AudioOGGpack_adv(param_5,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar7 + -1))
          ;
          if (uVar7 == 0) {
            return 0xffffffff;
          }
        }
        uVar11 = *param_1 * uVar11;
        if (0 < *param_1) {
          piVar8 = (int *)(*(long *)(param_1 + 4) +
                          (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2));
          iVar12 = 0;
          do {
            lVar9 = *(long *)(param_2 + (long)iVar10 * 8);
            iVar5 = *piVar8;
            iVar10 = iVar10 + 1;
            iVar12 = iVar12 + 1;
            piVar8 = piVar8 + 1;
            *(int *)(lVar9 + (long)param_3 * 4) =
                 *(int *)(lVar9 + (long)param_3 * 4) + (iVar5 << (ulong)(-uVar3 & 0x1f));
            if (param_4 == iVar10) {
              param_3 = param_3 + 1;
              iVar10 = 0;
            }
          } while (iVar12 < *param_1);
        }
      }
    }
    else {
      while (param_3 < param_6) {
        iVar12 = param_1[0xf];
        iVar5 = AudioOGGpack_look(param_5,param_1[0xe]);
        if (iVar5 < 0) {
          uVar11 = 0;
          iVar5 = param_1[2];
LAB_0010ec04:
          iVar6 = AudioOGGpack_look(param_5,iVar12);
          if (iVar6 < 0 && 1 < iVar12) {
            do {
              iVar12 = iVar12 + -1;
              iVar6 = AudioOGGpack_look(param_5,iVar12);
            } while ((-1 >= iVar6 && iVar12 != 1) && (-1 < iVar6 || 0 < iVar12));
          }
          if (iVar6 < 0) {
LAB_0010eefc:
            AudioOGGpack_adv(param_5,1);
            return 0xffffffff;
          }
          uVar7 = FUN_0010db20();
          iVar6 = iVar5 - uVar11;
          if (1 < iVar6) {
            do {
              uVar1 = iVar6 >> 1;
              bVar4 = uVar7 < *(uint *)(*(long *)(param_1 + 6) + (long)(int)(uVar1 + uVar11) * 4);
              uVar2 = uVar1;
              if (bVar4) {
                uVar2 = 0;
              }
              uVar11 = uVar11 + uVar2;
              iVar5 = iVar5 - (-(uint)bVar4 & uVar1);
              iVar6 = iVar5 - uVar11;
            } while (1 < iVar6);
          }
          if (iVar12 < *(char *)(*(long *)(param_1 + 10) + (long)(int)uVar11)) {
LAB_0010ed74:
            AudioOGGpack_adv(param_5,iVar12 + 1);
            return 0xffffffff;
          }
          AudioOGGpack_adv(param_5);
        }
        else {
          uVar7 = *(uint *)(*(long *)(param_1 + 0xc) + (long)iVar5 * 4);
          if ((int)uVar7 < 0) {
            uVar11 = uVar7 >> 0xf & 0x7fff;
            iVar5 = param_1[2] - (uVar7 & 0x7fff);
            goto LAB_0010ec04;
          }
          uVar11 = uVar7 - 1;
          AudioOGGpack_adv(param_5,*(undefined1 *)(*(long *)(param_1 + 10) + (long)(int)uVar7 + -1))
          ;
          if (uVar7 == 0) {
            return 0xffffffff;
          }
        }
        uVar11 = *param_1 * uVar11;
        if (0 < *param_1) {
          piVar8 = (int *)(*(long *)(param_1 + 4) +
                          (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2));
          iVar12 = 0;
          do {
            lVar9 = *(long *)(param_2 + (long)iVar10 * 8);
            iVar5 = *piVar8;
            iVar10 = iVar10 + 1;
            iVar12 = iVar12 + 1;
            piVar8 = piVar8 + 1;
            *(int *)(lVar9 + (long)param_3 * 4) =
                 *(int *)(lVar9 + (long)param_3 * 4) + (iVar5 >> (uVar3 & 0x1f));
            if (iVar10 == param_4) {
              param_3 = param_3 + 1;
              iVar10 = 0;
            }
          } while (iVar12 < *param_1);
        }
      }
    }
  }
  return 0;
}

