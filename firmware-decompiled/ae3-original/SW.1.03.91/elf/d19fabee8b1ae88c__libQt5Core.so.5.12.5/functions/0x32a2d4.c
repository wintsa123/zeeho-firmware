// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0032a2d4
// address: 0x32a2d4
// body: available
// range: 0x32a2d4-0x32a3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0032a2d4(ulong *param_1,ushort *param_2,int param_3,uint param_4,undefined4 param_5,
            uint *param_6,undefined4 *param_7)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  
  puVar4 = (ushort *)*param_1;
  *param_7 = 0;
  if (param_3 < 0 || param_2 <= puVar4) {
LAB_0032a378:
    iVar2 = 0;
  }
  else if (*puVar4 == 0x2b) {
    param_4 = param_4 - param_3;
    puVar4 = puVar4 + 1;
    iVar2 = 1;
  }
  else {
    if (*puVar4 != 0x2d) goto LAB_0032a378;
    puVar4 = puVar4 + 1;
    iVar2 = -1;
  }
  if ((param_2 <= puVar4) || (9 < (ushort)(*puVar4 - 0x30))) {
    return 0;
  }
  uVar5 = 0;
  do {
    uVar1 = *puVar4;
    if (9 < (uVar1 - 0x30 & 0xffff)) break;
    puVar4 = puVar4 + 1;
    uVar5 = ((uint)uVar1 + uVar5 * 10) - 0x30;
    if (param_4 < uVar5) {
      *param_7 = param_5;
      goto LAB_0032a35c;
    }
  } while (puVar4 < param_2);
  if (iVar2 == 0 || param_3 < 0) {
LAB_0032a3d4:
    uVar3 = 1;
  }
  else {
    if (uVar5 == 0) {
      uVar3 = 0x7e;
    }
    else {
      if (iVar2 == 1) {
        uVar5 = uVar5 + param_3;
        uVar3 = 1;
        goto LAB_0032a3b0;
      }
      if ((int)uVar5 <= param_3) {
        uVar5 = (param_3 + 1) - uVar5;
        goto LAB_0032a3d4;
      }
      uVar3 = 0x73;
    }
    *param_7 = uVar3;
LAB_0032a35c:
    uVar3 = 0;
  }
LAB_0032a3b0:
  *param_6 = uVar5;
  *param_1 = (ulong)puVar4;
  return uVar3;
}

