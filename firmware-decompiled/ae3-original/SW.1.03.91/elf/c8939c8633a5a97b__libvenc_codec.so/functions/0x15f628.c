// 功能：功能未能确认；可见对 h265FindVPoint 的调用。
// rea decompile_all
// name: h265FindVPoint
// address: 0x15f628
// body: available
// range: 0x15f628-0x15f8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265FindVPoint(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x6ef4);
  uVar2 = *(uint *)(param_1 + 0x6058);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = param_2 / uVar2;
  }
  uVar2 = param_2 - uVar4 * uVar2;
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x6058) != 0) {
    uVar4 = param_2 / *(uint *)(param_1 + 0x6058);
  }
  uVar5 = (uint)*(byte *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 3);
  if (uVar5 < uVar4) {
    uVar5 = uVar4;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 3) = (char)uVar5;
  uVar5 = (uint)*(byte *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 1);
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 1) = (char)uVar5;
  bVar3 = *(byte *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 2);
  uVar5 = (uint)bVar3;
  if (uVar4 < bVar3) {
    uVar5 = uVar4;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x1cc0) * 4 + 2) = (char)uVar5;
  bVar3 = *(byte *)(param_1 + ((long)iVar1 + 0x1cc0) * 4);
  uVar4 = (uint)bVar3;
  if (uVar2 < bVar3) {
    uVar4 = uVar2;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x1cc0) * 4) = (char)uVar4;
  *(undefined1 *)(*(long *)(param_1 + 0x7670) + (ulong)param_2) = 1;
  for (local_4 = -3; local_4 < 4; local_4 = local_4 + 1) {
    for (local_8 = -3; local_8 < 4; local_8 = local_8 + 1) {
      iVar1 = *(int *)(param_1 + 0x6058) * local_4 + param_2 + local_8;
      if ((((-1 < iVar1) && (iVar1 <= *(int *)(param_1 + 0x6068))) &&
          (*(char *)(*(long *)(param_1 + 0x7680) + (long)iVar1) != '\0')) &&
         (*(char *)(*(long *)(param_1 + 0x7670) + (long)iVar1) == '\0')) {
        h265FindVPoint(param_1,iVar1);
      }
    }
  }
  return;
}

