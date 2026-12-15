// 功能：功能未能确认；可见对 pcap_datalink_val_to_name、snprintf 的调用。
// rea decompile_all
// name: pcap_set_datalink
// address: 0x10e958
// body: available
// range: 0x10e958-0x10ea3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcap_set_datalink(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  char *param3;
  
  if (param_2 < 0) {
LAB_0010e9d8:
    param3 = (char *)pcap_datalink_val_to_name(param_2);
    if (param3 == (char *)0x0) {
      snprintf((char *)(param_1 + 0xe0),0x101,
               "DLT %d is not one of the DLTs supported by this device",param_2);
    }
    else {
      snprintf((char *)(param_1 + 0xe0),0x101,"%s is not one of the DLTs supported by this device",
               param3);
    }
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1e4);
    if ((iVar2 == 0) || (*(code **)(param_1 + 600) == (code *)0x0)) {
      if (*(int *)(param_1 + 100) != param_2) goto LAB_0010e9d8;
    }
    else {
      lVar4 = 0;
      do {
        if (iVar2 <= (int)lVar4) goto LAB_0010e9d8;
        piVar1 = *(int **)(param_1 + 0x1e8) + lVar4;
        lVar4 = lVar4 + 1;
      } while (*piVar1 != param_2);
      if ((((iVar2 != 2) || (**(int **)(param_1 + 0x1e8) != 1)) || (param_2 != 0x8f)) &&
         (uVar3 = (**(code **)(param_1 + 600))(param_1,param_2), (int)uVar3 == -1)) {
        return uVar3;
      }
      *(int *)(param_1 + 100) = param_2;
    }
    uVar3 = 0;
  }
  return uVar3;
}

