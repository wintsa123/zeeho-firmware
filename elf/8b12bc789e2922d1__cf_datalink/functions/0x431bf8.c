// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00431bf8
// address: 0x431bf8
// body: available
// range: 0x431bf8-0x431cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431bf8(long param_1,long param_2,ulong param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = (long)(param_3 - 1) / 2;
  lVar6 = param_2;
  if (param_2 < lVar9) {
    do {
      lVar5 = (lVar6 + 1) * 2;
      lVar8 = lVar5 + -1;
      bVar1 = *(byte *)(param_1 + lVar5);
      bVar2 = *(byte *)(param_1 + lVar8);
      lVar4 = lVar5;
      if (bVar1 < bVar2) {
        lVar4 = lVar8;
      }
      pbVar7 = (byte *)(param_1 + lVar4);
      bVar3 = bVar1;
      if (bVar1 < bVar2) {
        bVar3 = bVar2;
      }
      *(byte *)(param_1 + lVar6) = bVar3;
      lVar6 = lVar5;
      if (bVar1 < bVar2) {
        lVar6 = lVar8;
      }
    } while (lVar6 < lVar9);
    lVar9 = lVar6;
    if ((param_3 & 1) == 0) goto LAB_00431cc0;
  }
  else {
    pbVar7 = (byte *)(param_1 + param_2);
    if ((param_3 & 1) != 0) goto LAB_00431cac;
LAB_00431cc0:
    pbVar7 = (byte *)(param_1 + lVar6);
    lVar9 = lVar6;
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar6 * 2 + 1;
      pbVar7 = (byte *)(param_1 + lVar9);
      *(undefined1 *)(param_1 + lVar6) = *(undefined1 *)(param_1 + lVar9);
    }
  }
  lVar6 = (lVar9 + -1) / 2;
  if (param_2 < lVar9) {
    bVar1 = *(byte *)(param_1 + lVar6);
    while (lVar4 = lVar6, bVar1 < param_4) {
      *(byte *)(param_1 + lVar9) = bVar1;
      pbVar7 = (byte *)(param_1 + lVar4);
      lVar6 = (lVar4 + -1) / 2;
      if (lVar4 <= param_2) break;
      bVar1 = *(byte *)(param_1 + lVar6);
      lVar9 = lVar4;
    }
  }
LAB_00431cac:
  *pbVar7 = param_4;
  return;
}

