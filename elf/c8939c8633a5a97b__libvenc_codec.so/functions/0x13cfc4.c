// 功能：功能未能确认；可见对 h264FindVPoint 的调用。
// rea decompile_all
// name: h264FindVPoint
// address: 0x13cfc4
// body: available
// range: 0x13cfc4-0x13d23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h264FindVPoint(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x1a74);
  iVar2 = *(int *)(param_1 + 0xf38);
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = param_2 / iVar2;
  }
  uVar6 = param_2 - iVar4 * iVar2;
  uVar5 = 0;
  if (*(int *)(param_1 + 0xf38) != 0) {
    uVar5 = param_2 / *(int *)(param_1 + 0xf38);
  }
  uVar7 = (uint)*(byte *)(param_1 + ((long)iVar1 + 0x408) * 4 + 0xb);
  if (uVar7 < uVar5) {
    uVar7 = uVar5;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x408) * 4 + 0xb) = (char)uVar7;
  uVar7 = (uint)*(byte *)(param_1 + ((long)iVar1 + 0x408) * 4 + 9);
  if (uVar7 < uVar6) {
    uVar7 = uVar6;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x408) * 4 + 9) = (char)uVar7;
  bVar3 = *(byte *)(param_1 + ((long)iVar1 + 0x408) * 4 + 10);
  uVar7 = (uint)bVar3;
  if (uVar5 < bVar3) {
    uVar7 = uVar5;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x408) * 4 + 10) = (char)uVar7;
  bVar3 = *(byte *)(param_1 + ((long)iVar1 + 0x408) * 4 + 8);
  uVar5 = (uint)bVar3;
  if (uVar6 < bVar3) {
    uVar5 = uVar6;
  }
  *(char *)(param_1 + ((long)iVar1 + 0x408) * 4 + 8) = (char)uVar5;
  *(undefined1 *)(*(long *)(param_1 + 0x1a58) + (long)param_2) = 1;
  for (local_4 = -3; local_4 < 4; local_4 = local_4 + 1) {
    for (local_8 = -3; local_8 < 4; local_8 = local_8 + 1) {
      iVar1 = *(int *)(param_1 + 0xf38) * local_4 + param_2 + local_8;
      if ((((-1 < iVar1) && (iVar1 <= *(int *)(param_1 + 0xf54))) &&
          (*(char *)(*(long *)(param_1 + 0x1a68) + (long)iVar1) != '\0')) &&
         (*(char *)(*(long *)(param_1 + 0x1a58) + (long)iVar1) == '\0')) {
        h264FindVPoint(param_1,iVar1);
      }
    }
  }
  return;
}

