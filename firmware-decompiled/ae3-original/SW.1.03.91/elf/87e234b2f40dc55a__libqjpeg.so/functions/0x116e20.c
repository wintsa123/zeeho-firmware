// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 100 处的操作。
// rea decompile_all
// name: FUN_00116e20
// address: 0x116e20
// body: available
// range: 0x116e20-0x116fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116e20(long param_1,long param_2,uint *param_3,uint param_4,long param_5,uint *param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x200);
  while( true ) {
    uVar2 = *param_3;
    if (param_4 <= uVar2) {
      return;
    }
    if (param_7 <= *param_6) break;
    uVar3 = *(int *)(param_1 + 0x160) - *(int *)(lVar5 + 100);
    if (param_4 - uVar2 < uVar3) {
      uVar3 = param_4 - uVar2;
    }
    (**(code **)(*(long *)(param_1 + 0x218) + 8))
              (param_1,param_2 + (ulong)uVar2 * 8,lVar5 + 0x10,*(int *)(lVar5 + 100),uVar3);
    *param_3 = *param_3 + uVar3;
    iVar1 = uVar3 + *(int *)(lVar5 + 100);
    iVar4 = *(int *)(lVar5 + 0x60) - uVar3;
    *(int *)(lVar5 + 0x60) = iVar4;
    *(int *)(lVar5 + 100) = iVar1;
    if ((iVar4 == 0) && (iVar1 < *(int *)(param_1 + 0x160))) {
      lVar6 = 0;
      while( true ) {
        iVar1 = (int)lVar6;
        lVar6 = lVar6 + 1;
        if (*(int *)(param_1 + 0x5c) <= iVar1) break;
        FUN_00116db8(*(undefined8 *)(lVar5 + lVar6 * 8 + 8),*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(lVar5 + 100));
      }
      *(undefined4 *)(lVar5 + 100) = *(undefined4 *)(param_1 + 0x160);
    }
    if (*(int *)(lVar5 + 100) == *(int *)(param_1 + 0x160)) {
      (**(code **)(*(long *)(param_1 + 0x220) + 8))(param_1,lVar5 + 0x10,0,param_5,*param_6);
      *(undefined4 *)(lVar5 + 100) = 0;
      *param_6 = *param_6 + 1;
    }
    if ((*(int *)(lVar5 + 0x60) == 0) && (*param_6 < param_7)) {
      lVar6 = *(long *)(param_1 + 0x68);
      for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 0x5c); lVar5 = lVar5 + 1) {
        FUN_00116db8(*(undefined8 *)(param_5 + lVar5 * 8),*(int *)(lVar6 + 0x1c) << 3,
                     *(int *)(lVar6 + 0xc) * *param_6,*(int *)(lVar6 + 0xc) * param_7);
        lVar6 = lVar6 + 0x60;
      }
      *param_6 = param_7;
      return;
    }
  }
  return;
}

