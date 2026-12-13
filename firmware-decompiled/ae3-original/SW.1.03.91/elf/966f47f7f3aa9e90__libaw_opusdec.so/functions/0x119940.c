// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// rea decompile_all
// name: silk_control_audio_bandwidth
// address: 0x119940
// body: available
// range: 0x119940-0x1199cb inclusive
// range: 0x1199d0-0x119a8b inclusive
// range: 0x119a90-0x119abf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int silk_control_audio_bandwidth(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x11f8);
  iVar5 = (short)iVar4 * 1000;
  if (iVar5 == 0) {
    iVar4 = *(int *)(param_1 + 0x11e4);
    if (*(int *)(param_1 + 0x11f4) < *(int *)(param_1 + 0x11e4)) {
      iVar4 = *(int *)(param_1 + 0x11f4);
    }
    return iVar4 / 1000;
  }
  iVar1 = *(int *)(param_1 + 0x11e4);
  iVar2 = *(int *)(param_1 + 0x11ec);
  iVar3 = *(int *)(param_1 + 0x11f0);
  if (((iVar1 < iVar5) || (iVar2 < iVar5)) || (iVar5 < iVar3)) {
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    return iVar1 / 1000;
  }
  if (0xff < *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if ((*(int *)(param_1 + 0x11d0) != 0) || (*(int *)(param_2 + 0x3c) != 0)) {
    if (*(int *)(param_1 + 0x11f4) < iVar5) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(undefined8 *)(param_1 + 0x10) = 0;
        iVar5 = *(int *)(param_2 + 0x3c);
        *(undefined4 *)(param_1 + 0x18) = 0x100;
        if (iVar5 != 0) goto LAB_00119a74;
      }
      else {
        if (*(int *)(param_2 + 0x3c) != 0) {
LAB_00119a74:
          *(undefined4 *)(param_1 + 0x1c) = 0;
          iVar5 = 8;
          if (iVar4 == 0x10) {
            iVar5 = 0xc;
          }
          return iVar5;
        }
        if (*(int *)(param_1 + 0x18) < 1) goto LAB_00119a98;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0xfffffffe;
      return iVar4;
    }
    if (iVar5 < *(int *)(param_1 + 0x11f4)) {
      if (*(int *)(param_2 + 0x3c) != 0) {
        iVar5 = 0x10;
        if (iVar4 == 8) {
          iVar5 = 0xc;
        }
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 1;
        return iVar5;
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
LAB_00119a98:
        *(undefined4 *)(param_2 + 0x54) = 1;
        iVar5 = *(int *)(param_2 + 0x18) + 5;
        iVar1 = 0;
        if (iVar5 != 0) {
          iVar1 = (*(int *)(param_2 + 0x34) * 5) / iVar5;
        }
        *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) - iVar1;
        return iVar4;
      }
    }
    else if (-1 < *(int *)(param_1 + 0x1c)) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  return iVar4;
}

