// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: LabelContainsSuffix
// address: 0x28c348
// body: available
// range: 0x28c348-0x28c49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool LabelContainsSuffix(byte *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  
  bVar5 = *param_1;
  bVar1 = false;
  uVar6 = (uint)bVar5;
  uVar2 = (uint)bVar5;
  if (param_2 == 0) {
    if ((1 < uVar6) && (bVar1 = false, (byte)(param_1[(int)(uint)bVar5] - 0x30) < 10)) {
      uVar2 = uVar2 - 1 & 0xffff;
      bVar4 = param_1[(int)uVar2];
      if ((2 < uVar2) && ((byte)(bVar4 - 0x30) < 10)) {
        param_1 = param_1 + (ushort)(bVar5 - 2);
        pbVar3 = param_1 + -(ulong)(ushort)(bVar5 - 4);
        do {
          bVar4 = *param_1;
          if (param_1 == pbVar3) break;
          param_1 = param_1 + -1;
        } while ((byte)(bVar4 - 0x30) < 10);
      }
      return bVar4 == 0x2d;
    }
  }
  else if (((3 < uVar2) && (param_1[(int)uVar6] == 0x29)) &&
          ((byte)(param_1[(int)(uVar2 - 1 & 0xffff)] - 0x30) < 10)) {
    uVar2 = uVar2 - 2 & 0xffff;
    if (uVar2 == 2) {
LAB_0028c474:
      bVar5 = param_1[2];
      uVar2 = 2;
    }
    else {
      bVar5 = param_1[(int)uVar2];
      if ((byte)(bVar5 - 0x30) < 10) {
        pbVar3 = param_1 + (ushort)(uVar6 - 3);
        uVar6 = uVar6 - 3 & 0xffff;
        do {
          uVar2 = uVar6;
          if ((uVar2 & 0xffff) == 2) goto LAB_0028c474;
          bVar5 = *pbVar3;
          pbVar3 = pbVar3 + -1;
          uVar6 = uVar2 - 1;
        } while ((byte)(bVar5 - 0x30) < 10);
      }
    }
    bVar1 = false;
    if (bVar5 == 0x28) {
      bVar1 = param_1[(int)(uVar2 - 1)] == 0x20;
    }
  }
  return bVar1;
}

