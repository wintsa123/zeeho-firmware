// 功能：功能未能确认；可见对 scale 的调用。
// rea decompile_all
// name: output
// address: 0x10dc68
// body: available
// range: 0x10dc68-0x10dce3 inclusive
// range: 0x10dce8-0x10dd03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void output(long param_1,undefined2 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  
  uVar6 = 0;
  puVar8 = (undefined4 *)(param_1 + 0x56c4);
  uVar3 = *(ushort *)(param_1 + 0x44c2);
  sVar4 = *(short *)(param_1 + 0x44c0);
  if ((ulong)uVar3 != 0) {
    do {
      lVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      uVar5 = scale(*(undefined4 *)(param_1 + 0x44c4 + lVar1));
      *param_2 = uVar5;
      puVar7 = param_2 + 1;
      if (sVar4 == 2) {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        uVar5 = scale(uVar2);
        param_2[1] = uVar5;
        puVar7 = param_2 + 2;
      }
      param_2 = puVar7;
    } while (uVar6 != uVar3);
  }
  return;
}

