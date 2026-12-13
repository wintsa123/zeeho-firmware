// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_0012bbfc
// address: 0x12bbfc
// body: available
// range: 0x12bbfc-0x12bd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012bbfc(long *param_1,uint param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = param_1[1];
  if (param_2 < 2) {
    if (param_2 == 1) {
      for (lVar5 = *(long *)(lVar4 + 0x88); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x30)) {
        if (*(int *)(lVar5 + 0x2c) != 0) {
          *(undefined4 *)(lVar5 + 0x2c) = 0;
          (**(code **)(lVar5 + 0x48))(param_1,lVar5 + 0x38);
        }
      }
      lVar5 = *(long *)(lVar4 + 0x90);
      *(undefined8 *)(lVar4 + 0x88) = 0;
      for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x30)) {
        if (*(int *)(lVar5 + 0x2c) != 0) {
          *(undefined4 *)(lVar5 + 0x2c) = 0;
          (**(code **)(lVar5 + 0x48))(param_1,lVar5 + 0x38);
        }
      }
      *(undefined8 *)(lVar4 + 0x90) = 0;
    }
  }
  else {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0xf;
    *(uint *)((long)puVar3 + 0x2c) = param_2;
    (*(code *)*puVar3)();
  }
  lVar5 = lVar4 + (long)(int)param_2 * 8;
  puVar3 = *(undefined8 **)(lVar5 + 0x78);
  *(undefined8 *)(lVar5 + 0x78) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar3;
    lVar1 = puVar3[1] + puVar3[2] + 0x18;
    FUN_0012e9e0(param_1,puVar3,lVar1);
    *(long *)(lVar4 + 0x98) = *(long *)(lVar4 + 0x98) - lVar1;
    puVar3 = puVar2;
  }
  puVar3 = *(undefined8 **)(lVar5 + 0x68);
  *(undefined8 *)(lVar5 + 0x68) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar3;
    lVar5 = puVar3[1] + puVar3[2] + 0x18;
    FUN_0012e9d0(param_1,puVar3,lVar5);
    *(long *)(lVar4 + 0x98) = *(long *)(lVar4 + 0x98) - lVar5;
    puVar3 = puVar2;
  }
  return;
}

