// 功能：功能未能确认；可见对 ec_enc_bits 的调用。
// rea decompile_all
// name: quant_fine_energy
// address: 0x112b98
// body: available
// range: 0x112b98-0x112caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void quant_fine_energy(long param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
                      undefined8 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  
  if (param_2 < param_3) {
    puVar8 = (uint *)(param_6 + (long)param_2 * 4);
    do {
      uVar2 = *puVar8;
      if (0 < (int)uVar2) {
        iVar7 = *(int *)(param_1 + 8);
        iVar9 = 0;
        iVar4 = (int)(short)(1 << (ulong)(uVar2 & 0x1f));
        do {
          iVar7 = *(short *)(param_5 + (long)(param_2 + iVar9 * iVar7) * 2) + 0x200 >>
                  (10 - uVar2 & 0x1f);
          iVar1 = iVar4 + -1;
          if (iVar7 < iVar4) {
            iVar1 = iVar7;
          }
          if (iVar1 < 0) {
            iVar1 = 0;
          }
          ec_enc_bits(param_7,iVar1);
          iVar7 = *(int *)(param_1 + 8);
          uVar2 = *puVar8;
          iVar3 = iVar9 * iVar7;
          iVar9 = iVar9 + 1;
          lVar6 = (long)(param_2 + iVar3);
          sVar5 = (short)(iVar1 * 0x400 + 0x200 >> (uVar2 & 0x1f)) + -0x200;
          *(short *)(param_4 + lVar6 * 2) = sVar5 + *(short *)(param_4 + lVar6 * 2);
          *(short *)(param_5 + lVar6 * 2) = *(short *)(param_5 + lVar6 * 2) - sVar5;
        } while (iVar9 < param_8);
      }
      param_2 = param_2 + 1;
      puVar8 = puVar8 + 1;
    } while (param_3 != param_2);
  }
  return;
}

