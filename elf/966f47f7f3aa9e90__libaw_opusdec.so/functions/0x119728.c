// 功能：功能未能确认；可见对 ec_enc_icdf 的调用。
// rea decompile_all
// name: silk_encode_signs
// address: 0x119728
// body: available
// range: 0x119728-0x11982f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_encode_signs(undefined8 param_1,char *param_2,int param_3,short param_4,short param_5,
                      long param_6)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined1 local_8;
  undefined1 local_7;
  
  iVar2 = param_3 + 8 >> 4;
  local_7 = 0;
  if (0 < iVar2) {
    lVar4 = 0;
    do {
      while (uVar5 = *(uint *)(param_6 + lVar4 * 4), (int)uVar5 < 1) {
        lVar4 = lVar4 + 1;
        param_2 = param_2 + 0x10;
        if (iVar2 <= (int)lVar4) {
          return;
        }
      }
      uVar5 = uVar5 & 0x1f;
      pcVar1 = param_2 + 0x10;
      if (5 < uVar5) {
        uVar5 = 6;
      }
      local_8 = silk_sign_iCDF[(ulong)uVar5 + (long)((short)(param_5 + param_4 * 2) * 7)];
      do {
        while( true ) {
          cVar3 = *param_2;
          param_2 = param_2 + 1;
          if (cVar3 == 0) break;
          ec_enc_icdf(param_1,((int)cVar3 >> 0xf) + 1,&local_8,8);
          if (pcVar1 == param_2) goto LAB_001197ec;
        }
      } while (pcVar1 != param_2);
LAB_001197ec:
      lVar4 = lVar4 + 1;
      param_2 = pcVar1;
    } while ((int)lVar4 < iVar2);
  }
  return;
}

