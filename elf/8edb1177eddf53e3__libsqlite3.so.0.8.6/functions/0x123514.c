// 功能：功能未能确认；可见对 sqlite3_libversion_number 的调用。
// rea decompile_all
// name: FUN_00123514
// address: 0x123514
// body: available
// range: 0x123514-0x1237a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123514(long param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar8 = 0;
  uVar10 = 0xffffffff;
  uVar12 = 0xffffffff;
  uVar11 = 0xffffffff;
  uVar9 = 0xffffffff;
  param_2[10] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0x415312d0;
  do {
    uVar7 = uVar8 & 0xffffffff;
    if (*param_2 <= (int)(uint)uVar8) {
      if ((param_2[10] == 1) && (iVar5 = sqlite3_libversion_number(), 0x2de60b < iVar5)) {
        param_2[0x14] = param_2[0x14] | 1;
      }
      if ((int)uVar9 < 0) {
        iVar5 = 1;
      }
      else {
        lVar6 = *(long *)(param_2 + 8);
        uVar8 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
        *(undefined4 *)(lVar6 + uVar8) = 1;
        *(undefined1 *)(lVar6 + uVar8 + 4) = 1;
        iVar5 = 2;
      }
      if (-1 < (int)(uint)uVar11) {
        param_2[10] = param_2[10] | 0x10000;
        *(int *)(*(long *)(param_2 + 8) + (-(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3)) =
             iVar5;
        iVar5 = iVar5 + 1;
      }
      if (-1 < (int)uVar12) {
        param_2[10] = param_2[10] | 0x20000;
        *(int *)(*(long *)(param_2 + 8) + (-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3)) =
             iVar5;
        iVar5 = iVar5 + 1;
      }
      if (-1 < (int)uVar10) {
        param_2[10] = param_2[10] | 0x40000;
        *(int *)(*(long *)(param_2 + 8) + (-(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3)) =
             iVar5;
      }
      if (param_2[4] == 1) {
        iVar5 = **(int **)(param_2 + 6);
        if ((iVar5 < 0) || (iVar5 == *(int *)(param_1 + 0x30) + 1)) {
          pcVar2 = "DESC";
          if ((char)(*(int **)(param_2 + 6))[1] == '\0') {
            pcVar2 = "ASC";
          }
          *(char **)(param_2 + 0xc) = pcVar2;
          param_2[0xf] = 1;
        }
      }
      return 0;
    }
    lVar6 = *(long *)(param_2 + 2) + uVar8 * 0xc;
    bVar3 = *(byte *)(lVar6 + 4);
    if (*(char *)(lVar6 + 5) == '\0') {
      if (bVar3 == 0x40) {
        param_2[10] = 0;
        param_2[0x10] = -0x3a819b66;
        param_2[0x11] = 0x4a511b0e;
        iVar5 = sqlite3_libversion_number();
        if (iVar5 < 0x2de602) {
          return 0;
        }
        param_2[0x12] = 0;
        param_2[0x13] = 0x40000;
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(*(long *)(param_2 + 2) + uVar8 * 0xc);
      if (iVar5 < 0) {
        bVar4 = true;
      }
      else {
        bVar4 = *(int *)(param_1 + 0x30) + 1 == iVar5;
      }
      if ((int)uVar9 < 0) {
        if (bVar3 == 2) {
          if (bVar4) {
            param_2[10] = 1;
            param_2[0x10] = 0;
            param_2[0x11] = 0x3ff00000;
            uVar9 = uVar7;
          }
LAB_00123708:
          uVar1 = (uint)uVar11;
          if (iVar5 == *(int *)(param_1 + 0x30) + 2) {
            uVar1 = (uint)uVar8;
          }
          uVar11 = (ulong)uVar1;
        }
        else {
          if (bVar3 == 0x40) goto LAB_0012372c;
LAB_0012375c:
          if (!bVar4) goto LAB_0012374c;
          if (bVar3 == 8) {
LAB_0012378c:
            uVar10 = uVar7;
          }
          else {
            if (bVar3 < 9) {
              bVar4 = bVar3 == 4;
            }
            else {
              if (bVar3 == 0x10) goto LAB_0012378c;
              bVar4 = bVar3 == 0x20;
            }
            if (bVar4) {
              uVar12 = uVar7;
            }
          }
        }
      }
      else {
        if (bVar3 != 0x40) {
          if (bVar3 != 2) goto LAB_0012375c;
          goto LAB_00123708;
        }
LAB_0012372c:
        if ((-1 < iVar5) && (iVar5 <= *(int *)(param_1 + 0x30))) {
          param_2[10] = iVar5 + 2;
          param_2[0x10] = 0;
          param_2[0x11] = 0x40000000;
          uVar9 = uVar7;
        }
      }
    }
LAB_0012374c:
    uVar8 = uVar8 + 1;
  } while( true );
}

