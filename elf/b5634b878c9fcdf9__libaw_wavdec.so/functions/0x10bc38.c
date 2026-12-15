// 功能：功能未能确认；可见将 0x220 写入 piVar2 偏移 3 处的操作。
// rea decompile_all
// name: g726_initcpp
// address: 0x10bc38
// body: available
// range: 0x10bc38-0x10bd0b inclusive
// range: 0x10bd10-0x10bd33 inclusive
// range: 0x10bd38-0x10bd5b inclusive
// range: 0x10bd60-0x10bd8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * g726_initcpp(long param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0xa0);
  if ((param_2 != 16000 && param_2 != 24000) && (param_2 != 32000 && param_2 != 40000)) {
    return (int *)0x0;
  }
  *(undefined2 *)(piVar2 + 3) = 0x220;
  *(undefined2 *)((long)piVar2 + 0xe) = 0;
  *(undefined2 *)(piVar2 + 4) = 0;
  *(undefined2 *)((long)piVar2 + 0x12) = 0;
  *(undefined2 *)(piVar2 + 5) = 0;
  *(undefined2 *)(piVar2 + 9) = 0;
  *(undefined2 *)(piVar2 + 0xd) = 0x20;
  *(undefined2 *)((long)piVar2 + 0x16) = 0;
  *(undefined2 *)((long)piVar2 + 0x26) = 0;
  *(undefined2 *)((long)piVar2 + 0x36) = 0x20;
  *piVar2 = param_2;
  piVar2[2] = 0x8800;
  piVar3 = piVar2 + 6;
  do {
    *(undefined2 *)piVar3 = 0;
    piVar1 = (int *)((long)piVar3 + 2);
    *(undefined2 *)(piVar3 + 4) = 0x20;
    piVar3 = piVar1;
  } while (piVar1 != piVar2 + 9);
  piVar2[0xe] = 0;
  if (param_2 == 24000) {
    piVar2[1] = 3;
    *(code **)(piVar2 + 0x12) = FUN_0010b3d8;
    *(code **)(piVar2 + 0x14) = FUN_0010b230;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    return piVar2;
  }
  if (param_2 == 40000) {
    piVar2[1] = 5;
    *(code **)(piVar2 + 0x12) = FUN_0010ba88;
    *(code **)(piVar2 + 0x14) = FUN_0010b8e0;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    return piVar2;
  }
  if (param_2 == 16000) {
    piVar2[1] = 2;
    *(code **)(piVar2 + 0x12) = FUN_0010b080;
    *(code **)(piVar2 + 0x14) = FUN_0010aee0;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    return piVar2;
  }
  piVar2[1] = 4;
  *(code **)(piVar2 + 0x12) = FUN_0010b730;
  *(code **)(piVar2 + 0x14) = FUN_0010b588;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  return piVar2;
}

