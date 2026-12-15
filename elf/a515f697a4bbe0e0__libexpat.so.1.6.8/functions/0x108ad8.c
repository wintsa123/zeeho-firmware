// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00108ad8
// address: 0x108ad8
// body: available
// range: 0x108ad8-0x108c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108ad8(long param_1,long param_2,undefined1 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long local_8;
  
  puVar4 = *(undefined8 **)(param_1 + 0x240);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)(**(code **)(param_1 + 0x18))(0x28);
    if (puVar4 == (undefined8 *)0x0) {
      return 1;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x240) = puVar4[2];
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 0x38) = 1;
  puVar4[2] = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 **)(param_1 + 0x238) = puVar4;
  puVar4[3] = param_2;
  uVar2 = *(undefined4 *)(param_1 + 0x24c);
  *puVar4 = 0;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 4) = uVar2;
  *(undefined1 *)((long)puVar4 + 0x24) = param_3;
  lVar5 = *(long *)(param_2 + 8);
  lVar1 = lVar5 + *(int *)(param_2 + 0x10);
  local_8 = lVar5;
  if (*(char *)(param_2 + 0x39) == '\0') {
    uVar3 = FUN_00107a00(param_1,*(undefined4 *)(param_1 + 0x24c),*(undefined8 *)(param_1 + 0x1b8),
                         lVar5,lVar1,&local_8,0);
  }
  else {
    uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x1b8))
                      (*(undefined8 **)(param_1 + 0x1b8),lVar5,lVar1,&local_8);
    uVar3 = FUN_00108c2c(param_1,*(undefined8 *)(param_1 + 0x1b8),lVar5,lVar1,uVar2,local_8,&local_8
                         ,0);
  }
  if ((int)uVar3 == 0) {
    if ((local_8 == lVar1) || (*(int *)(param_1 + 0x388) != 3)) {
      *(undefined1 *)(param_2 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x238) = puVar4[2];
      puVar4[2] = *(undefined8 *)(param_1 + 0x240);
      *(undefined8 **)(param_1 + 0x240) = puVar4;
    }
    else {
      *(int *)(param_2 + 0x14) = (int)local_8 - (int)lVar5;
      *(undefined1 **)(param_1 + 0x210) = &LAB_0010a370;
    }
  }
  return uVar3;
}

