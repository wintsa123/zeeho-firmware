// 功能：功能未能确认；函数体调用了 FUN_00370f3c、FUN_0036e7e0。
// rea decompile_all
// name: FUN_00371028
// address: 0x371028
// body: available
// range: 0x371028-0x371217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00371028(long *param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte *local_8;
  
  local_8 = param_2;
  FUN_00370f3c(&local_8,param_2 + 8,param_2 + 0x20);
  FUN_00370f3c(&local_8,param_2 + 0x38,param_2 + 0x50);
  if ((int)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 2) == 0) {
    if ((int)(*(long *)(param_2 + 0x40) - *(long *)(param_2 + 0x38) >> 2) == 0) {
      piVar1 = *(int **)(param_2 + 0x20);
      if ((int)(*(long *)(param_2 + 0x28) - (long)piVar1 >> 3) == 1) {
        piVar2 = *(int **)(param_2 + 0x50);
        if (((((int)(*(long *)(param_2 + 0x58) - (long)piVar2 >> 3) == 1) && (*piVar1 == 0)) &&
            (piVar1[1] == 0x7f)) && (*piVar2 == 0x80)) {
          if (piVar2[1] == 0x10ffff) {
            *param_2 = *param_2 | 4;
          }
        }
      }
    }
  }
  FUN_0036e7e0(param_1);
  puVar3 = (undefined8 *)*param_1;
  uVar4 = *puVar3;
  *puVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = uVar4;
  uVar4 = puVar3[1];
  puVar3[1] = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uVar4;
  uVar4 = puVar3[2];
  puVar3[2] = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = uVar4;
  uVar4 = puVar3[3];
  puVar3[3] = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = uVar4;
  uVar4 = puVar3[4];
  puVar3[4] = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = uVar4;
  uVar4 = puVar3[5];
  puVar3[5] = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = uVar4;
  uVar4 = puVar3[6];
  puVar3[6] = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x38) = uVar4;
  uVar4 = puVar3[7];
  puVar3[7] = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x40) = uVar4;
  uVar4 = puVar3[8];
  puVar3[8] = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = uVar4;
  uVar4 = puVar3[9];
  puVar3[9] = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x50) = uVar4;
  uVar4 = puVar3[10];
  puVar3[10] = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x58) = uVar4;
  uVar4 = puVar3[0xb];
  puVar3[0xb] = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x60) = uVar4;
  *(byte *)(puVar3 + 0xd) =
       *(byte *)(puVar3 + 0xd) & 0xf8 |
       *(byte *)(puVar3 + 0xd) & 1 | (*param_2 >> 1 & 1) << 1 | (*param_2 >> 2 & 1) << 2;
  *param_2 = *param_2 & 0xf9;
  return param_1;
}

