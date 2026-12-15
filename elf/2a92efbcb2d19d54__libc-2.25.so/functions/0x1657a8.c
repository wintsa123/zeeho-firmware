// 功能：功能未能确认；通过 lVar7 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001657a8
// address: 0x1657a8
// body: available
// range: 0x1657a8-0x165893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001657a8(uint *param_1,byte param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar7 = *(long *)(param_1 + 0x26);
  iVar1 = (**(code **)(lVar7 + 0x20))(lVar7);
  if ((0 < iVar1 & (param_2 ^ 1)) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 6);
    local_8 = uVar2;
    while( true ) {
      lVar3 = *(long *)(param_1 + 0x28);
      uVar5 = *(undefined8 *)(param_1 + 2);
      pcVar6 = *(code **)(lVar7 + 0x18);
      *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(lVar3 + 0x58);
      iVar1 = (*pcVar6)(lVar7,lVar3 + 0x58,uVar2,uVar5,&local_8,*(undefined8 *)(lVar3 + 0x10),
                        *(undefined8 *)(lVar3 + 0x38),lVar3 + 8);
      if (iVar1 == 2) break;
      if (iVar1 != 1) {
        plVar4 = *(long **)(param_1 + 0x28);
        lVar7 = plVar4[1];
        goto LAB_00165808;
      }
      uVar2 = *(undefined8 *)(param_1 + 6);
    }
    uVar2 = 0xffffffff;
    *param_1 = *param_1 | 0x20;
  }
  else {
    plVar4 = *(long **)(param_1 + 0x28);
    lVar7 = 0;
    if ((long)iVar1 != 0) {
      lVar7 = (*(long *)(param_1 + 2) - *(long *)(param_1 + 6)) / (long)iVar1;
    }
    lVar7 = plVar4[1] + lVar7 * 4;
    plVar4[1] = lVar7;
LAB_00165808:
    *plVar4 = lVar7;
    uVar2 = 0;
  }
  return uVar2;
}

