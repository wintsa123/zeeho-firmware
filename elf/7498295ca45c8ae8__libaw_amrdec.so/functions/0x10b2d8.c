// 功能：功能未能确认；可见将 0x2000 写入 param_1 偏移 0x2a 处的操作。
// rea decompile_all
// name: AudioAMRD_DTX_reset
// address: 0x10b2d8
// body: available
// range: 0x10b2d8-0x10b393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAMRD_DTX_reset(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  *(undefined2 *)((long)param_1 + 0x15e) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0x2000;
  *(undefined2 *)((long)param_1 + 0x156) = 0x5555;
  *(undefined2 *)((long)param_1 + 0x152) = 0xdac;
  *(undefined2 *)((long)param_1 + 0x154) = 0xdac;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  uVar1 = param_2[1];
  param_1[0x20] = *param_2;
  param_1[0x21] = uVar1;
  uVar1 = param_2[3];
  param_1[0x22] = param_2[2];
  param_1[0x23] = uVar1;
  uVar1 = param_2[1];
  param_1[0x24] = *param_2;
  param_1[0x25] = uVar1;
  uVar1 = param_2[3];
  param_1[0x26] = param_2[2];
  param_1[0x27] = uVar1;
  puVar2 = param_1;
  puVar3 = param_1 + 0x28;
  do {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
    uVar1 = param_2[3];
    puVar2[2] = param_2[2];
    puVar2[3] = uVar1;
    puVar4 = (undefined8 *)((long)puVar3 + 2);
    *(undefined2 *)puVar3 = 0xdac;
    puVar2 = puVar2 + 4;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 0x2a);
  *(undefined1 *)((long)param_1 + 0x164) = 0;
  *(undefined1 *)((long)param_1 + 0x163) = 7;
  *(undefined1 *)(param_1 + 0x2c) = 0x7f;
  *(undefined1 *)((long)param_1 + 0x165) = 0;
  *(undefined1 *)((long)param_1 + 0x166) = 0;
  *(undefined1 *)((long)param_1 + 0x161) = 0;
  *(undefined1 *)((long)param_1 + 0x162) = 0;
  *(undefined2 *)((long)param_1 + 0x15a) = 0x5555;
  *(undefined2 *)((long)param_1 + 0x15c) = 0;
  return 0;
}

