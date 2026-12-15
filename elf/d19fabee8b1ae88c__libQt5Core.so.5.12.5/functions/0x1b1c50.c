// 功能：功能未能确认；可见对 QByteArray::truncate 的调用。
// rea decompile_all
// name: FUN_001b1c50
// address: 0x1b1c50
// body: available
// range: 0x1b1c50-0x1b1d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1d5c to 0x18c510 QByteArray::truncate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1c50(QByteArray *param_1,byte param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  
  if (*(int *)(*(long *)param_1 + 4) != 0) {
    pbVar6 = (byte *)FUN_001aed88();
    iVar1 = *(int *)(*(long *)param_1 + 4);
    pbVar10 = pbVar6;
    for (iVar7 = 0; iVar5 = (int)pbVar10 - (int)pbVar6, iVar7 < iVar1; iVar7 = iVar7 + 1) {
      if ((param_2 == pbVar6[iVar7]) && (iVar5 = iVar7 + 2, iVar5 < iVar1)) {
        bVar2 = pbVar6[iVar5];
        uVar9 = (uint)bVar2;
        bVar3 = pbVar6[iVar7 + 1];
        uVar8 = (uint)bVar3;
        uVar4 = bVar3 - 0x30;
        if (uVar4 < 10) {
          uVar8 = uVar4;
        }
        else if (bVar3 - 0x61 < 6) {
          uVar8 = uVar8 - 0x57;
        }
        else if (uVar8 - 0x41 < 6) {
          uVar8 = uVar8 - 0x37;
        }
        uVar4 = bVar2 - 0x30;
        if (uVar4 < 10) {
          uVar9 = uVar4;
        }
        else if (bVar2 - 0x61 < 6) {
          uVar9 = uVar9 - 0x57;
        }
        else if (uVar9 - 0x41 < 6) {
          uVar9 = uVar9 - 0x37;
        }
        *pbVar10 = (byte)uVar9 | (byte)(uVar8 << 4);
        iVar7 = iVar5;
      }
      else {
        *pbVar10 = pbVar6[iVar7];
      }
      pbVar10 = pbVar10 + 1;
    }
    if (iVar1 != iVar5) {
      QByteArray::truncate(param_1,iVar5);
      return;
    }
  }
  return;
}

