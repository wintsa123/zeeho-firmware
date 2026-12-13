// 功能：功能未能确认；可见对 ec_dec_bits 的调用。
// rea decompile_all
// name: unquant_energy_finalise
// address: 0x113118
// body: available
// range: 0x113118-0x11325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void unquant_energy_finalise
               (long param_1,ulong param_2,int param_3,long param_4,long param_5,long param_6,
               int param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  short sVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int local_4;
  
  uVar7 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
  local_4 = 0;
  do {
    if ((int)param_2 < param_3 && param_9 <= param_7) {
      piVar4 = (int *)(param_6 + uVar7);
      piVar5 = (int *)(param_5 + uVar7);
      iVar6 = (int)param_2;
      do {
        while ((*piVar5 < 8 && (*piVar4 == local_4))) {
          iVar8 = 0;
          do {
            param_7 = param_7 + -1;
            sVar2 = ec_dec_bits(param_8,1);
            iVar1 = iVar8 * *(int *)(param_1 + 8);
            iVar8 = iVar8 + 1;
            lVar3 = (long)(iVar6 + iVar1);
            *(short *)(param_4 + lVar3 * 2) =
                 (short)((short)(sVar2 << 10) + -0x200 >> (*piVar5 + 1U & 0x1f)) +
                 *(short *)(param_4 + lVar3 * 2);
          } while (iVar8 < param_9);
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
          piVar4 = piVar4 + 1;
          if (param_3 <= iVar6 || param_7 < param_9) goto LAB_0011322c;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar6 < param_3 && param_9 <= param_7);
    }
LAB_0011322c:
    local_4 = local_4 + 1;
    if (local_4 == 2) {
      return;
    }
  } while( true );
}

