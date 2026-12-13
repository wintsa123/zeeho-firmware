// 功能：功能未能确认；可见对 atan2 的调用。
// rea decompile_all
// name: FUN_00304378
// address: 0x304378
// body: available
// range: 0x304378-0x30450f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00304378(undefined4 *param_1,undefined8 param_2,long param_3,int param_4,int param_5,int param_6
            )

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = (double)param_4 + 0.5;
  dVar5 = (double)param_5 + 0.5;
  dVar6 = *(double *)(param_3 + 0x70) + dVar4 * *(double *)(param_3 + 0x50) +
          dVar5 * *(double *)(param_3 + 0x38);
  dVar7 = *(double *)(param_3 + 0x78) + *(double *)(param_3 + 0x58) * dVar4 +
          *(double *)(param_3 + 0x40) * dVar5;
  if (*(double *)(param_3 + 0x48) == 0.0) {
    bVar1 = *(double *)(param_3 + 0x60) == 0.0;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    dVar6 = dVar6 - *(double *)(param_3 + 0xa0);
    dVar7 = dVar7 - *(double *)(param_3 + 0xa8);
    for (puVar3 = param_1; puVar3 < param_1 + param_6; puVar3 = puVar3 + 1) {
      dVar4 = atan2(dVar7,dVar6);
      uVar2 = FUN_00304340(1.0 - (dVar4 + *(double *)(param_3 + 0xb0)) * 0.15915494309189535,
                           param_3 + 0x98);
      *puVar3 = uVar2;
      dVar6 = dVar6 + *(double *)(param_3 + 0x38);
      dVar7 = dVar7 + *(double *)(param_3 + 0x40);
    }
  }
  else {
    dVar4 = *(double *)(param_3 + 0x68) + *(double *)(param_3 + 0x60) * dVar4 +
            *(double *)(param_3 + 0x48) * dVar5;
    puVar3 = param_1;
    if (dVar4 == 0.0) {
      dVar4 = 1.0;
    }
    for (; puVar3 < param_1 + param_6; puVar3 = puVar3 + 1) {
      dVar5 = atan2(dVar7 / dVar4 - *(double *)(param_3 + 0xa0),
                    dVar6 / dVar4 - *(double *)(param_3 + 0xa8));
      uVar2 = FUN_00304340(1.0 - (dVar5 + *(double *)(param_3 + 0xb0)) * 0.15915494309189535,
                           param_3 + 0x98);
      dVar6 = dVar6 + *(double *)(param_3 + 0x38);
      dVar7 = dVar7 + *(double *)(param_3 + 0x40);
      dVar5 = *(double *)(param_3 + 0x48);
      *puVar3 = uVar2;
      dVar4 = dVar4 + dVar5;
      if (dVar4 == 0.0) {
        dVar4 = dVar4 + dVar5;
      }
    }
  }
  return param_1;
}

