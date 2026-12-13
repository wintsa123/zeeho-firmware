// 功能：功能未能确认；可见对 cook_GetBits、cook_DecodeHuffmanScalar 的调用。
// rea decompile_all
// name: cook_DecodeCoupleInfo
// address: 0x105a40
// body: available
// range: 0x105a40-0x105b43 inclusive
// range: 0x105b48-0x105ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cook_DecodeCoupleInfo(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = *(int *)(&DAT_0010b890 + (long)*(int *)(param_1 + 0x14) * 4);
  iVar2 = *(int *)(&DAT_0010b890 + (long)(*(int *)(param_1 + 8) + -1) * 4);
  if (param_2 < 1) {
    return -1;
  }
  lVar1 = param_1 + 0x58;
  param_2 = param_2 + -1;
  iVar3 = cook_GetBits(lVar1,1);
  if (iVar3 == 0) {
    if (param_2 < *(int *)(param_1 + 0x18) + (iVar2 - iVar8) * *(int *)(param_1 + 0x18)) {
      return -1;
    }
    if (iVar8 <= iVar2) {
      puVar7 = (undefined4 *)(param_1 + 0x4f20 + (long)iVar8 * 4);
      do {
        iVar8 = iVar8 + 1;
        uVar4 = cook_GetBits(lVar1);
        *puVar7 = uVar4;
        param_2 = param_2 - *(int *)(param_1 + 0x18);
        puVar7 = puVar7 + 1;
      } while (iVar8 <= iVar2);
    }
  }
  else if (iVar8 <= iVar2) {
    lVar6 = param_1 + 0x4f20 + (long)iVar8 * 4;
    iVar3 = param_2;
    do {
      iVar8 = iVar8 + 1;
      uVar4 = cook_GetBits(lVar1,0x10,0);
      iVar5 = cook_DecodeHuffmanScalar
                        (cook_huffTabCouple,
                         cook_huffTabCoupleInfo + (long)(*(int *)(param_1 + 0x18) + -2) * 0x18,uVar4
                         ,lVar6);
      param_2 = iVar3 - iVar5;
      if (iVar3 < iVar5) {
        return -1;
      }
      cook_AdvanceBitstream(lVar1,iVar5);
      lVar6 = lVar6 + 4;
      iVar3 = param_2;
    } while (iVar8 <= iVar2);
  }
  return param_2;
}

