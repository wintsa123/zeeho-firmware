// 功能：功能未能确认；可见将 0xffffffff 写入 param_4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_003284b0
// address: 0x3284b0
// body: available
// range: 0x3284b0-0x328577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_003284b0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong extraout_x8;
  long extraout_x9;
  ulong extraout_x10;
  
  if (param_4 == (undefined8 *)0x0) {
    return param_3;
  }
  if (param_3 == (undefined8 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = param_4;
    param_4[3] = param_4;
    param_4[4] = param_1;
    param_4[5] = param_2;
    return param_4;
  }
  puVar1 = (undefined8 *)FUN_00328378();
  lVar3 = puVar1[4];
  if (lVar3 == extraout_x9) {
    iVar2 = *(int *)(puVar1 + 5);
    if (iVar2 == (int)extraout_x8) {
      uVar4 = puVar1[3];
      param_4[2] = puVar1;
      param_4[3] = uVar4;
      param_4[4] = 0xffffffffffffffff;
      *(undefined4 *)(param_4 + 5) = 0xffffffff;
      *(undefined8 **)(puVar1[3] + 0x10) = param_4;
      puVar1[3] = param_4;
      return puVar1;
    }
LAB_00328514:
    if ((int)extraout_x10 < iVar2) {
LAB_0032851c:
      *param_4 = *puVar1;
      param_4[1] = puVar1;
      *puVar1 = 0;
      goto LAB_00328528;
    }
  }
  else {
    if (extraout_x9 <= lVar3) goto LAB_0032851c;
    if (extraout_x9 <= lVar3) {
      iVar2 = *(int *)(puVar1 + 5);
      goto LAB_00328514;
    }
  }
  uVar4 = puVar1[1];
  *param_4 = puVar1;
  param_4[1] = uVar4;
  puVar1[1] = 0;
LAB_00328528:
  param_4[2] = param_4;
  param_4[3] = param_4;
  param_4[4] = extraout_x9;
  param_4[5] = extraout_x8 & 0xffffffff00000000 | extraout_x10 & 0xffffffff;
  return param_4;
}

