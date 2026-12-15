// 功能：功能未能确认；可见对 strerror 的调用。
// rea decompile_all
// name: FUN_004b1018
// address: 0x4b1018
// body: available
// range: 0x4b1018-0x4b121b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b1018(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  FUN_004161dc(2,"nl80211: Setup AP(%s) - device_ap_sme=%d use_monitor=%d",param_1 + 4,
               *(byte *)(lVar4 + 0x300) >> 3 & 1,*(byte *)(lVar4 + 0x301) & 1);
  if ((*(byte *)(lVar4 + 0x300) >> 3 & 1) == 0) {
    FUN_004af2dc(param_1,0);
  }
  if ((*(ushort *)(lVar4 + 0x300) & 0x108) == 0) {
    iVar1 = FUN_004adbc4(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    lVar5 = 0;
    FUN_004161dc(2,"nl80211: Subscribe to mgmt frames with AP handle %p",param_1[0xd]);
    do {
      iVar1 = FUN_004af068(param_1,param_1[0xd],((&DAT_00501800)[lVar5] & 0xfff) << 4,0,0);
      if (iVar1 < 0) goto LAB_004b1148;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 6);
    iVar1 = FUN_004af1bc(param_1);
    if (iVar1 != 0) {
LAB_004b1148:
      FUN_004ac200(param_1 + 0xd);
      return 0xffffffff;
    }
    uVar2 = FUN_004b1004(param_1,0,0x53);
    iVar1 = FUN_004ad234(*(long *)*param_1 + 0x38,param_1[0xd],uVar2,0,0);
    if (iVar1 != 0) {
      pcVar3 = strerror(-iVar1);
      FUN_004161dc(2,"nl80211: Register spurious class3 failed: ret=%d (%s)",iVar1,pcVar3);
      goto LAB_004b1148;
    }
    FUN_004ac2d0(param_1);
  }
  if ((*(ushort *)(lVar4 + 0x300) & 0x108) == 8) {
    iVar1 = FUN_004adbc4(param_1);
    if (iVar1 == 0) {
      FUN_004161dc(2,"nl80211: Subscribe to mgmt frames with AP handle %p (device SME)",param_1[0xd]
                  );
      iVar1 = FUN_004af1bc(param_1);
      if (iVar1 == 0) {
        FUN_004ac2d0(param_1);
        goto LAB_004b11d8;
      }
      FUN_004ac200(param_1 + 0xd);
    }
    FUN_004161dc(2,
                 "nl80211: Failed to subscribe for mgmt frames from SME driver - trying to run without it"
                );
  }
LAB_004b11d8:
  if ((((*(ushort *)(lVar4 + 0x300) & 0x108) == 0x100) && (iVar1 = FUN_004bd928(lVar4), iVar1 != 0))
     && ((*(byte *)(lVar4 + 0x300) >> 3 & 1) == 0)) {
    return 0xffffffff;
  }
  if (((*(byte *)(lVar4 + 0x300) >> 3 & 1) != 0) && (iVar1 = FUN_004af2dc(param_1,1), iVar1 < 0)) {
    FUN_004161dc(2,"nl80211: Failed to enable Probe Request frame reporting in AP mode");
  }
  return 0;
}

