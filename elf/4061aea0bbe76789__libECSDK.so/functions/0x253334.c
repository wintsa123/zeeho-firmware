// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00253334
// address: 0x253334
// body: available
// range: 0x253334-0x253337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00253408) */
/* WARNING: Removing unreachable block (ram,0x00253438) */
/* WARNING: Removing unreachable block (ram,0x00253440) */
/* WARNING: Removing unreachable block (ram,0x002533f8) */

int FUN_00253334(void)

{
  int iVar1;
  long *plVar2;
  
  ecLog(1,2,&DAT_003e7610,"[LicenseManager]stopPXCCheck");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseManagerMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (1 < (ulong)((DAT_004f1b20 - CarbitECSDK::LicenseManager::mLicenseManagerList >> 3) *
                 0x6db6db6db6db6db7)) {
    for (plVar2 = *(long **)(CarbitECSDK::LicenseManager::mLicenseManagerList + 0x10);
        plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      while (*(int *)((LicenseManager *)plVar2[2] + 0x38) != 0) {
        plVar2 = (long *)*plVar2;
        if (plVar2 == (long *)0x0) goto LAB_002533b8;
      }
      CarbitECSDK::LicenseManager::stopLicenseCheck((LicenseManager *)plVar2[2]);
    }
  }
LAB_002533b8:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseManagerMutex)
  ;
  return iVar1;
}

