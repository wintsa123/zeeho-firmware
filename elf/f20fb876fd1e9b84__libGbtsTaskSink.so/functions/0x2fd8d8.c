// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_002fd8d8
// address: 0x2fd8d8
// body: available
// range: 0x2fd8d8-0x2fd977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002fd8d8(long param_1,long *param_2,short *param_3,ushort param_4)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)*param_2;
  if (param_4 == 0) {
LAB_002fd958:
    sVar2 = *param_3;
    *param_2 = (long)(pbVar6 + param_4);
    *param_3 = param_4 + sVar2;
    return 1;
  }
  bVar4 = *pbVar6;
  if (bVar4 != 0) {
    uVar5 = 0;
    do {
      bVar1 = *(byte *)(param_1 + uVar5);
      if ((byte)(bVar1 + 0x9f) < 0x1a) {
        bVar1 = bVar1 & 0xdf;
      }
      if ((byte)(bVar4 + 0x9f) < 0x1a) {
        bVar4 = bVar4 & 0xdf;
      }
      if (bVar1 != bVar4) {
        return 0;
      }
      bVar3 = uVar5 == (ushort)(param_4 - 1);
      uVar5 = uVar5 + 1;
      if (bVar3) goto LAB_002fd958;
      bVar4 = pbVar6[uVar5];
    } while (bVar4 != 0);
  }
  return 0;
}

