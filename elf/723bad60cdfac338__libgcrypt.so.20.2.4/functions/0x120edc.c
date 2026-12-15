// 功能：功能未能确认；检查条件 param_3 != 0x20。
// rea decompile_all
// name: FUN_00120edc
// address: 0x120edc
// body: available
// range: 0x120edc-0x120fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120edc(long param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  puVar1 = (undefined8 *)((long)puVar5 + 0x84);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  *(undefined8 *)((long)puVar5 + 0x74) = 0;
  *(undefined8 *)((long)puVar5 + 0x7c) = 0;
  *puVar1 = 0;
  *(undefined8 *)((long)puVar5 + 0x8c) = 0;
  *(undefined8 *)((long)puVar5 + 0x94) = 0;
  *(undefined8 *)((long)puVar5 + 0x9c) = 0;
  *(byte *)(puVar5 + 0xe) = *(byte *)(puVar5 + 0xe) & 0xf8;
  if (**(int **)(param_1 + 8) == 0x1f5) {
    if (param_3 != 0x20) {
      return 0x2c;
    }
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    *(undefined8 *)((long)puVar5 + 0x8c) = uVar3;
    uVar3 = param_2[3];
    *(undefined8 *)((long)puVar5 + 0x94) = param_2[2];
    *(undefined8 *)((long)puVar5 + 0x9c) = uVar3;
    uVar3 = FUN_001214e0(puVar5,puVar1);
    if ((int)uVar3 != 0) {
      *puVar1 = 0;
      *(undefined8 *)((long)puVar5 + 0x8c) = 0;
      *(undefined8 *)((long)puVar5 + 0x94) = 0;
      *(undefined8 *)((long)puVar5 + 0x9c) = 0;
      return uVar3;
    }
    bVar4 = *(byte *)(puVar5 + 0xe) | 3;
  }
  else {
    if (param_3 < 0x11) {
      return 0x2c;
    }
    lVar2 = *(long *)(param_1 + 0x18);
    param_2 = (undefined8 *)((long)param_2 + (param_3 - 0x10));
    uVar3 = param_2[1];
    *(undefined8 *)(lVar2 + 0x84) = *param_2;
    *(undefined8 *)(lVar2 + 0x8c) = uVar3;
    uVar3 = FUN_00116594(*(undefined8 *)(lVar2 + 0x68));
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    bVar4 = *(byte *)(puVar5 + 0xe) & 0xfd | 1;
  }
  *(byte *)(puVar5 + 0xe) = bVar4;
  return uVar3;
}

