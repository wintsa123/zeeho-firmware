// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00431b18
// address: 0x431b18
// body: available
// range: 0x431b18-0x431bd3 inclusive
// range: 0x431bd8-0x431bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00431b18(long param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar7 = param_3;
  while( true ) {
    uVar2 = *(ulong *)(param_1 + 0x28);
    puVar6 = param_2;
    if (uVar2 < *(ulong *)(param_1 + 0x30)) {
      uVar5 = *(ulong *)(param_1 + 0x30) - uVar2;
      uVar1 = uVar7;
      if (uVar5 < uVar7) {
        uVar1 = uVar5;
      }
      if (uVar1 < 0x15) {
        if (uVar1 != 0) {
          uVar5 = 0;
          do {
            *(undefined1 *)(uVar2 + uVar5) = param_2[uVar5];
            uVar5 = uVar5 + 1;
          } while (uVar1 != uVar5);
          param_2 = param_2 + uVar1;
          *(ulong *)(param_1 + 0x28) = uVar2 + uVar1;
        }
        uVar7 = uVar7 - uVar1;
        puVar6 = param_2;
      }
      else {
        puVar6 = param_2 + uVar1;
        uVar7 = uVar7 - uVar1;
        uVar4 = FUN_0043b060(uVar2,param_2,uVar1);
        *(undefined8 *)(param_1 + 0x28) = uVar4;
      }
    }
    if (uVar7 == 0) break;
    param_2 = puVar6 + 1;
    iVar3 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x18))(param_1,*puVar6);
    if (iVar3 == -1) break;
    uVar7 = uVar7 - 1;
  }
  return param_3 - uVar7;
}

