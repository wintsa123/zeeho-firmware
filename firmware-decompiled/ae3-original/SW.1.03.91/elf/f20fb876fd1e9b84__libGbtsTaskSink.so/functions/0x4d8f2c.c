// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: dm_amp_getdatacredits
// address: 0x4d8f2c
// body: available
// range: 0x4d8f2c-0x4d904b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint dm_amp_getdatacredits(short *param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  bVar2 = *(byte *)((long)param_1 + 3);
  if (param_3 == 0) {
    puVar7 = &DAT_007364bc;
  }
  else {
    puVar7 = (ushort *)&DAT_007364c4;
  }
  uVar3 = *puVar7;
  uVar8 = (uint)(ushort)(param_2[1] + *param_2 + param_2[2]);
  uVar1 = (uint)uVar3;
  if (uVar8 <= uVar3) {
    uVar1 = uVar8;
  }
  uVar8 = 0;
  if (uVar1 != 0) {
    uVar10 = (uint)bVar2;
    if ((uint)puVar7[3] < (uint)puVar7[2]) {
      uVar10 = (uint)puVar7[2] + (uVar10 - puVar7[3] & 0xffff) & 0xffff;
    }
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar6 = puVar7[1];
      uVar8 = uVar10 * uVar6;
      uVar9 = uVar8 & 0xffff;
      if (uVar1 < (uVar8 & 0xffff)) {
        uVar9 = uVar1;
        if ((uint)uVar3 == (uint)uVar6) {
          uVar10 = 1;
        }
        else {
          iVar5 = 0;
          if (uVar6 != 0) {
            iVar5 = (int)(uVar1 - 1) / (int)(uint)uVar6;
          }
          uVar10 = iVar5 + 1U & 0xffff;
        }
      }
      *(undefined1 *)((long)param_1 + 3) = 0;
      sVar4 = *param_1;
      uVar3 = *param_2;
      uVar6 = param_2[1];
      puVar7[3] = (short)uVar10 + (puVar7[3] - (ushort)bVar2);
      *param_1 = (short)uVar10 + sVar4;
      sVar4 = (short)(uVar9 - uVar3);
      if ((uint)uVar6 < (uVar9 - uVar3 & 0xffff)) {
        uVar6 = sVar4 - uVar6;
        param_2[2] = uVar6;
      }
      else {
        param_2[2] = 0;
        uVar6 = 0;
      }
      param_2[1] = sVar4 - uVar6;
      uVar8 = uVar10;
    }
  }
  return uVar8;
}

