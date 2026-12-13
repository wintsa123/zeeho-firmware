// 功能：imuxUsbDevice：关闭 Connection。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::closeConnection
// address: 0x1a6e70
// body: available
// range: 0x1a6e70-0x1a6f8b inclusive
// range: 0x1a6fa8-0x1a6fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a6fa8 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a6f6c) */
/* WARNING: Removing unreachable block (ram,0x001a6f78) */
/* CarbitECSDK::imuxUsbDevice::closeConnection(unsigned short) */

undefined8 __thiscall
CarbitECSDK::imuxUsbDevice::closeConnection(imuxUsbDevice *this,ushort param_1)

{
  int iVar1;
  imuxUsbDevice *piVar2;
  imuxUsbDevice *piVar3;
  imuxUsbDevice *piVar4;
  imuxUsbDevice *piVar5;
  imuxUsbDevice *piVar6;
  ushort local_2;
  
  local_2 = param_1;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1b8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar3 = *(imuxUsbDevice **)(this + 0x1f8);
  if (piVar3 != (imuxUsbDevice *)0x0) {
    piVar6 = this + 0x1f0;
    piVar4 = piVar3;
    piVar5 = piVar6;
    do {
      while (piVar2 = piVar4, *(ushort *)(piVar2 + 0x20) < local_2) {
        piVar4 = *(imuxUsbDevice **)(piVar2 + 0x18);
        if (*(imuxUsbDevice **)(piVar2 + 0x18) == (imuxUsbDevice *)0x0) goto LAB_001a6ed8;
      }
      piVar4 = *(imuxUsbDevice **)(piVar2 + 0x10);
      piVar5 = piVar2;
    } while (*(imuxUsbDevice **)(piVar2 + 0x10) != (imuxUsbDevice *)0x0);
LAB_001a6ed8:
    if ((piVar5 != piVar6) && (*(ushort *)(piVar5 + 0x20) <= local_2)) {
      piVar4 = piVar6;
      do {
        while (piVar5 = piVar3, *(ushort *)(piVar5 + 0x20) < local_2) {
          piVar3 = *(imuxUsbDevice **)(piVar5 + 0x18);
          if (*(imuxUsbDevice **)(piVar5 + 0x18) == (imuxUsbDevice *)0x0) goto LAB_001a6f08;
        }
        piVar3 = *(imuxUsbDevice **)(piVar5 + 0x10);
        piVar4 = piVar5;
      } while (*(imuxUsbDevice **)(piVar5 + 0x10) != (imuxUsbDevice *)0x0);
LAB_001a6f08:
      if ((piVar4 != piVar6) && (local_2 < *(ushort *)(piVar4 + 0x20))) {
        piVar4 = piVar6;
      }
                    /* try { // try from 001a6f20 to 001a6f23 has its CatchHandler @ 001a6f8c */
      imuxTcp::breakConnect(*(imuxTcp **)(piVar4 + 0x28));
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
      ::erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
               *)(this + 0x1e8),&local_2);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1b8));
  return 0;
}

