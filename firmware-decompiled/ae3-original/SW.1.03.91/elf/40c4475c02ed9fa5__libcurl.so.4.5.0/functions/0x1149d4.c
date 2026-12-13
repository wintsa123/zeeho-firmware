// 功能：功能未能确认；可见将 2 写入 lVar2 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_001149d4
// address: 0x1149d4
// body: available
// range: 0x1149d4-0x114b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001149d4(long *param_1,char param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  lVar7 = *param_1;
  lVar2 = *(long *)(lVar7 + 0x14e8);
  if (lVar2 != 0) {
    if (param_2 == '\0') {
      if (lVar2 < 0) {
        uVar3 = FUN_00131d54(param_1 + 0xa6,"SIZE %s",param_1[0xb7]);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar5 = 0x19;
        goto LAB_00114a64;
      }
    }
    else if (lVar2 < 1) goto LAB_00114a08;
    lVar2 = *(long *)(lVar7 + 0x1e8);
    *(byte *)(lVar7 + 0xf21) = *(byte *)(lVar7 + 0xf21) | 0x10;
    if (param_1[0x94] != 0) {
      FUN_00128824(lVar7,1);
      iVar1 = (*(code *)param_1[0x94])(param_1[0x95],*(undefined8 *)(lVar7 + 0x14e8),0);
      FUN_00128824(lVar7,0);
      if (iVar1 != 0) {
        if (iVar1 != 2) {
          pcVar6 = "Could not seek stream";
LAB_00114ac8:
          FUN_00113d60(lVar7,pcVar6);
          return 0x1f;
        }
        lVar9 = 0;
        do {
          uVar8 = *(ulong *)(lVar7 + 0xbc8);
          if (*(long *)(lVar7 + 0x14e8) - lVar9 <= (long)uVar8) {
            uVar8 = FUN_0013328c();
          }
          uVar4 = (**(code **)(lVar7 + 0x1518))
                            (*(undefined8 *)(lVar7 + 0x1110),1,uVar8,*(undefined8 *)(lVar7 + 0x1520)
                            );
          lVar9 = lVar9 + uVar4;
          if (uVar4 == 0 || uVar8 < uVar4) {
            pcVar6 = "Failed to read data";
            goto LAB_00114ac8;
          }
        } while (lVar9 < *(long *)(lVar7 + 0x14e8));
      }
    }
    if ((0 < *(long *)(lVar7 + 0x1508)) &&
       (lVar9 = *(long *)(lVar7 + 0x1508) - *(long *)(lVar7 + 0x14e8),
       *(long *)(lVar7 + 0x1508) = lVar9, lVar9 < 1)) {
      FUN_00121db4(lVar7,0xffffffff,0xffffffffffffffff,0,0xffffffff);
      *(undefined4 *)(lVar2 + 0x20) = 2;
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
      return 0;
    }
  }
LAB_00114a08:
  pcVar6 = "APPE %s";
  if ((*(byte *)(lVar7 + 0xf21) & 0x10) == 0) {
    pcVar6 = "STOR %s";
  }
  uVar3 = FUN_00131d54(param_1 + 0xa6,pcVar6,param_1[0xb7]);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar5 = 0x21;
LAB_00114a64:
  *(undefined4 *)((long)param_1 + 0x5ec) = uVar5;
  return uVar3;
}

