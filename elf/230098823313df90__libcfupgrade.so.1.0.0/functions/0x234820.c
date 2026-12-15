// 功能：功能未能确认；可见对 mmi::GetSystemUtcTimeMs 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::verifyTaskTimeRange
// address: 0x234820
// body: available
// range: 0x234820-0x234a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::verifyTaskTimeRange() */

undefined8 __thiscall mmi::upgrade::UpgradeService::verifyTaskTimeRange(UpgradeService *this)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(int *)(this + 0x88) == 0) {
    if ((*(long *)(this + 0x90) == 0) && (*(long *)(this + 0x98) == 0)) {
      _mmi_vlog(6,"mmi_upgrade",0x2f9,
                "verifyTaskTimeRange true, taskValidStartTime and taskValidEndTime are both 0, no time range limit"
               );
      uVar2 = 1;
    }
    else if (*(int *)(this + 0x1e8) == 0) {
      _mmi_vlog(3,"mmi_upgrade",0x2fe,
                "verifyTaskTimeRange false, time calibration is uncalibrated, verify task time range failed"
               );
      uVar2 = 0;
    }
    else {
      lVar3 = mmi::GetSystemUtcTimeMs();
      iVar1 = (int)(lVar3 / 1000);
      if (iVar1 == 0) {
        _mmi_vlog(3,"mmi_upgrade",0x304,
                  "verifyTaskTimeRange false, get current time failed, verify task time range failed"
                 );
        uVar2 = 0;
      }
      else if ((*(long *)(this + 0x90) < 1) || (*(long *)(this + 0x90) <= (long)iVar1)) {
        if ((*(long *)(this + 0x98) < 1) || ((long)iVar1 <= *(long *)(this + 0x98))) {
          _mmi_vlog(6,"mmi_upgrade",0x312,
                    "verifyTaskTimeRange true, currentTime %d is in taskValidStartTime %d and taskValidEndTime %d"
                    ,iVar1,*(undefined8 *)(this + 0x90),*(undefined8 *)(this + 0x98));
          uVar2 = 1;
        }
        else {
          _mmi_vlog(3,"mmi_upgrade",0x30e,
                    "verifyTaskTimeRange false, currentTime %d is after taskValidEndTime %d",iVar1,
                    *(undefined8 *)(this + 0x98));
          uVar2 = 0;
        }
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0x309,
                  "verifyTaskTimeRange false, currentTime %d is before taskValidStartTime %d",iVar1,
                  *(undefined8 *)(this + 0x90));
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

