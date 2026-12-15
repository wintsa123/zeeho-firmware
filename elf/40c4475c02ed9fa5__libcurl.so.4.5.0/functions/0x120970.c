// 功能：功能未能确认；可见对 fseek 的调用。
// rea decompile_all
// name: FUN_00120970
// address: 0x120970
// body: available
// range: 0x120970-0x120ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120970(long *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *param_1;
  lVar3 = lVar5 + 0x818;
  *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0xfe;
  uVar1 = *(uint *)(param_1[0x78] + 0x80);
  *(uint *)(lVar5 + 0x1c0) = *(uint *)(lVar5 + 0x1c0) & 0xfffffffd;
  if ((uVar1 & 3) != 0) {
    if (**(long **)(lVar5 + 0x1e8) != 0) {
      lVar3 = **(long **)(lVar5 + 0x1e8);
    }
  }
  if (*(long *)(lVar5 + 0x6e0) != 0) {
    return 0;
  }
  if (*(int *)(lVar5 + 0xa30) - 3U < 2) {
    iVar2 = FUN_00139b8c(lVar3);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar4 = "Cannot rewind mime/post data";
LAB_001209f8:
    FUN_00113d60(lVar5,pcVar4);
  }
  else {
    if (*(long *)(lVar5 + 0x6e8) == 0) {
      if (*(long *)(lVar5 + 0x738) == 0) {
        if ((*(code **)(lVar5 + 0x1518) == fread) &&
           (iVar2 = fseek(*(FILE **)(lVar5 + 0x1520),0,0), iVar2 != -1)) {
          return 0;
        }
        pcVar4 = "necessary data rewind wasn\'t possible";
        goto LAB_001209f8;
      }
      FUN_00128824(lVar5,1);
      iVar2 = (**(code **)(lVar5 + 0x738))(lVar5,1,*(undefined8 *)(lVar5 + 0x798));
      FUN_00128824(lVar5,0);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = "ioctl callback returned error %d";
    }
    else {
      FUN_00128824(lVar5,1);
      iVar2 = (**(code **)(lVar5 + 0x6e8))(*(undefined8 *)(lVar5 + 0x770),0,0);
      FUN_00128824(lVar5,0);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = "seek callback returned error %d";
    }
    FUN_00113d60(lVar5,pcVar4,iVar2);
  }
  return 0x41;
}

