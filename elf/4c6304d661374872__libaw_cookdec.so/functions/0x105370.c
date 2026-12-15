// 功能：功能未能确认；可见对 cook_GetBits、cook_DecodeHuffmanScalar 的调用。
// rea decompile_all
// name: cook_DecodeEnvelope
// address: 0x105370
// body: available
// range: 0x105370-0x10549b inclusive
// range: 0x1054a0-0x1054d3 inclusive
// range: 0x1054d8-0x1054ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cook_DecodeEnvelope(long param_1,int param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  if (param_2 < 6) {
    return -1;
  }
  lVar1 = param_1 + 0x58;
  piVar6 = (int *)(param_1 + 0x4bf0);
  param_2 = param_2 + -6;
  local_4 = cook_GetBits(lVar1,6,1);
  iVar7 = local_4 + -6;
  *(int *)(param_1 + 0x4bf0) = iVar7;
  if (1 < *(int *)(param_1 + 0x20)) {
    iVar8 = 1;
    iVar5 = param_2;
    do {
      iVar3 = iVar8 >> 1;
      if (iVar8 < *(int *)(param_1 + 0x14) * 2) {
        if (0 < iVar3) goto LAB_00105400;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar8 - *(int *)(param_1 + 0x14);
LAB_00105400:
        iVar4 = iVar3 + -1;
        if (0xd < iVar3) {
          iVar4 = 0xc;
        }
      }
      iVar8 = iVar8 + 1;
      uVar2 = cook_GetBits(lVar1,0x10,0);
      iVar3 = cook_DecodeHuffmanScalar
                        (cook_huffTabPower,cook_huffTabPowerInfo + (long)iVar4 * 0x18,uVar2,&local_4
                        );
      param_2 = iVar5 - iVar3;
      if (iVar5 < iVar3) {
        return -1;
      }
      cook_AdvanceBitstream(lVar1,iVar3);
      iVar5 = local_4 + -0xc + *piVar6;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar5;
      if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      iVar5 = param_2;
    } while (iVar8 < *(int *)(param_1 + 0x20));
  }
  *(int *)(param_1 + (long)param_3 * 4 + 0x3c) = iVar7;
  return param_2;
}

