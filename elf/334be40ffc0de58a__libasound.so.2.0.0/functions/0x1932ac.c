// 功能：功能未能确认。
// rea decompile_all
// name: snd1_interval_list
// address: 0x1932ac
// body: available
// range: 0x1932ac-0x193363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_interval_list(uint *param_1,int param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if (((byte)param_1[2] >> 3 & 1) == 0) {
    lVar3 = 0;
    do {
      iVar2 = (int)lVar3;
      if (param_2 <= iVar2) {
        return 0xffffffea;
      }
      uVar5 = *(uint *)(param_3 + lVar3 * 4);
      uVar1 = *param_1;
      if (uVar1 == uVar5) {
        uVar5 = uVar1;
        if (((byte)param_1[2] & 1) == 0) {
          uVar4 = 0;
          goto LAB_0019330c;
        }
        break;
      }
      lVar3 = lVar3 + 1;
    } while (uVar5 < uVar1);
    *param_1 = uVar5;
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfe;
    uVar4 = 1;
LAB_0019330c:
    lVar3 = (long)(param_2 + -1);
    do {
      if ((int)lVar3 < iVar2) {
        return 0xffffffea;
      }
      uVar5 = *(uint *)(param_3 + lVar3 * 4);
      uVar1 = param_1[1];
      if (uVar1 == uVar5) {
        uVar5 = uVar1;
        if (((byte)param_1[2] >> 1 & 1) == 0) {
          return uVar4;
        }
        break;
      }
      lVar3 = lVar3 + -1;
    } while (uVar1 < uVar5);
    uVar4 = 1;
    param_1[1] = uVar5;
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfd;
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

