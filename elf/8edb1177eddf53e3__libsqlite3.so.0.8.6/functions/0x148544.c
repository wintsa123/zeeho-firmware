// 功能：功能未能确认；函数体调用了 FUN_00147608、FUN_001270e8。
// rea decompile_all
// name: FUN_00148544
// address: 0x148544
// body: available
// range: 0x148544-0x14868f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00148544(long *param_1,byte *param_2)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  byte *pbVar9;
  
  lVar6 = *param_1;
  while( true ) {
    if (param_2 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    uVar2 = *(uint *)(param_2 + 4);
    bVar3 = *param_2;
    if ((uVar2 >> 9 & 1) != 0) {
      return (undefined8 *)0x0;
    }
    if ((((bVar3 & 0xfb) == 0xa0 || bVar3 == 0x9e) || (bVar3 == 0x4d)) &&
       (*(long *)(param_2 + 0x40) != 0)) break;
    if (bVar3 == 0x24 || bVar3 == 0xa2) {
      pbVar9 = *(byte **)(param_2 + 0x10);
    }
    else {
      if ((bVar3 == 0x66) || ((bVar3 == 0xa4 && (param_2[0x36] == 0x66)))) {
        puVar7 = (undefined8 *)
                 FUN_00147608(param_1,*(undefined1 *)(lVar6 + 0x5e),0,*(undefined8 *)(param_2 + 8));
        goto LAB_001485bc;
      }
      if ((uVar2 >> 8 & 1) == 0) {
        return (undefined8 *)0x0;
      }
      pbVar9 = *(byte **)(param_2 + 0x10);
      if ((pbVar9 == (byte *)0x0) || ((*(uint *)(pbVar9 + 4) >> 8 & 1) == 0)) {
        pbVar9 = *(byte **)(param_2 + 0x18);
        piVar1 = *(int **)(param_2 + 0x20);
        if ((piVar1 != (int *)0x0) && ((uVar2 >> 0xb & 1) == 0)) {
          lVar8 = 0;
          do {
            if (*piVar1 <= (int)lVar8) goto LAB_00148608;
            lVar5 = lVar8 * 8;
            lVar8 = lVar8 + 1;
          } while ((*(uint *)(*(byte **)(piVar1 + lVar5 + 2) + 4) >> 8 & 1) == 0);
          pbVar9 = *(byte **)(piVar1 + lVar5 + 2);
        }
      }
    }
LAB_00148608:
    param_2 = pbVar9;
  }
  sVar4 = *(short *)(param_2 + 0x30);
  if (sVar4 < 0) {
    return (undefined8 *)0x0;
  }
  puVar7 = (undefined8 *)
           FUN_001270e8(lVar6,*(undefined1 *)(lVar6 + 0x5e),
                        *(undefined8 *)
                         (*(long *)(*(long *)(param_2 + 0x40) + 8) +
                          (-((ulong)(long)sVar4 >> 0x1f & 1) & 0xffffffe000000000 |
                          ((long)sVar4 & 0xffffffffU) << 5) + 0x10),0);
LAB_001485bc:
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (puVar7[3] != 0) {
    return puVar7;
  }
  lVar6 = FUN_00147608(param_1,*(undefined1 *)(*param_1 + 0x5e),puVar7,*puVar7);
  if (lVar6 == 0) {
    return (undefined8 *)0x0;
  }
  return puVar7;
}

