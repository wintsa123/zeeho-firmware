// 功能：更新 LogicalChannelTypeMaskAndNumber。
// rea decompile_all
// name: updateLogicalChannelTypeMaskAndNumber
// address: 0x406134
// body: available
// range: 0x406134-0x40635f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 updateLogicalChannelTypeMaskAndNumber(long param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  
  uVar8 = 0;
  do {
    lVar9 = 0;
    cVar2 = CsrBtBdAddrEq(param_2,param_1 + uVar8 * 0x7c + 0x228);
    bVar1 = true;
    if (cVar2 != '\0') {
      lVar9 = param_1 + uVar8 * 0x7c + 0x1f8;
      bVar1 = lVar9 == 0;
    }
    uVar10 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar10;
  } while ((bVar1) && (uVar10 < 8));
  if (lVar9 == 0) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 0x680);
  if (plVar6 == (long *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x650);
    uVar10 = 0;
    cVar2 = '\0';
    if (puVar7 != (undefined8 *)0x0) goto LAB_00406248;
  }
  else {
    uVar10 = 0;
    cVar2 = '\0';
    do {
      while ((((lVar5 = plVar6[3], lVar5 == 0 || (*(int *)(lVar5 + 4) != 0x19)) ||
              (cVar3 = CsrBtBdAddrEq(param_2,lVar5 + 0x50), cVar3 == '\0')) ||
             (uVar10 = uVar10 | *(uint *)(plVar6[3] + 0x80), *(uint *)(plVar6[3] + 0x80) != 4))) {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) goto LAB_00406214;
      }
      plVar6 = (long *)*plVar6;
      cVar2 = cVar2 + '\x01';
    } while (plVar6 != (long *)0x0);
LAB_00406214:
    uVar4 = uVar10 & 3;
    puVar7 = *(undefined8 **)(param_1 + 0x650);
    if ((uVar4 != 3) && (puVar7 != (undefined8 *)0x0)) {
LAB_00406248:
      do {
        lVar5 = puVar7[3];
        bVar1 = true;
        if (lVar5 == 0) {
          puVar7 = (undefined8 *)*puVar7;
        }
        else {
          if ((*(int *)(lVar5 + 0x24) == 0xc) &&
             (cVar3 = CsrBtBdAddrEq(param_2,lVar5 + 0x10), cVar3 != '\0')) {
            uVar10 = uVar10 | *(uint *)(puVar7[3] + 0x164);
            bVar1 = (uVar10 & 3) != 3;
          }
          puVar7 = (undefined8 *)*puVar7;
          if (!bVar1) break;
        }
      } while (puVar7 != (undefined8 *)0x0);
      uVar4 = uVar10 & 3;
    }
    if (uVar4 == 1) goto LAB_004062d0;
  }
  param_1 = param_1 + 0x6d4;
  uVar4 = 0;
  do {
    uVar4 = uVar4 + 1;
    if (((*(int *)(param_1 + -4) == 0x25) && (cVar3 = CsrBtBdAddrEq(param_2,param_1), cVar3 != '\0')
        ) && (uVar10 = uVar10 | *(uint *)(param_1 + 0x28), (uVar10 & 3) == 1)) break;
    param_1 = param_1 + 0x30;
  } while (uVar4 < 8);
LAB_004062d0:
  if ((*(uint *)(lVar9 + 0x44) == uVar10) && (*(char *)(lVar9 + 0x78) == cVar2)) {
    return 0;
  }
  *(uint *)(lVar9 + 0x44) = uVar10;
  *(char *)(lVar9 + 0x78) = cVar2;
  return 1;
}

