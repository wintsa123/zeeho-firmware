// 功能：功能未能确认；可见对 ec_enc_bits 的调用。
// rea decompile_all
// name: quant_energy_finalise
// address: 0x112cb0
// body: available
// range: 0x112cb0-0x112e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void quant_energy_finalise
               (long param_1,ulong param_2,int param_3,long param_4,long param_5,long param_6,
               long param_7,int param_8,undefined8 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_8;
  
  uVar3 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
  local_8 = 0;
  do {
    if ((int)param_2 < param_3 && param_10 <= param_8) {
      piVar6 = (int *)(param_7 + uVar3);
      piVar9 = (int *)(param_6 + uVar3);
      iVar10 = (int)param_2;
      do {
        while ((*piVar9 < 8 && (*piVar6 == local_8))) {
          iVar5 = *(int *)(param_1 + 8);
          iVar2 = param_8 + -1;
          iVar8 = 0;
          do {
            uVar7 = ~(uint)*(ushort *)(param_5 + (long)(iVar10 + iVar5 * iVar8) * 2) >> 0xf & 1;
            ec_enc_bits(param_9,uVar7,1);
            iVar5 = *(int *)(param_1 + 8);
            param_8 = iVar2 - iVar8;
            iVar1 = iVar5 * iVar8;
            iVar8 = iVar8 + 1;
            lVar4 = (long)(iVar10 + iVar1);
            *(short *)(param_4 + lVar4 * 2) =
                 (short)((int)(uVar7 * 0x400 + -0x200) >> (*piVar9 + 1U & 0x1f)) +
                 *(short *)(param_4 + lVar4 * 2);
          } while (iVar8 < param_10);
          iVar10 = iVar10 + 1;
          piVar9 = piVar9 + 1;
          piVar6 = piVar6 + 1;
          if (param_3 <= iVar10 || param_8 < param_10) goto LAB_00112de0;
        }
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar10 < param_3 && param_10 <= param_8);
    }
LAB_00112de0:
    local_8 = local_8 + 1;
    if (local_8 == 2) {
      return;
    }
  } while( true );
}

