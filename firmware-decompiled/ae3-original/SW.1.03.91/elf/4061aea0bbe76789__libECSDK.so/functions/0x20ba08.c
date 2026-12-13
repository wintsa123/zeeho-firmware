// 功能：PXC：发送 GpsSatelliteStatus。
// rea decompile_all
// name: CarbitECSDK::PXC::sendGpsSatelliteStatus
// address: 0x20ba08
// body: available
// range: 0x20ba08-0x20ba43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20ba10 to 0x1e7900 CarbitECSDK::C2PService::sendGpsSatelliteStatus (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::PXC::sendGpsSatelliteStatus(int, int, int const*, int, int const*, int, bool const*,
   int, float const*, int, float const*, int) */

undefined8 __thiscall
CarbitECSDK::PXC::sendGpsSatelliteStatus
          (PXC *this,int param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
          bool *param_7,int param_8,float *param_9,int param_10,float *param_11,int param_12)

{
  undefined8 uVar1;
  
  if (*(C2PService **)this == (C2PService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendGpsSatelliteStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  uVar1 = C2PService::sendGpsSatelliteStatus
                    (*(C2PService **)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                     param_8,param_9,param_10,param_11,param_12);
  return uVar1;
}

