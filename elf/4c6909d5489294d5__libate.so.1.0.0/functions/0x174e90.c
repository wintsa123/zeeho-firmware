// 功能：_Optional_payload：构造内部数据。
// rea decompile_all
// name: std::_Optional_payload<mmi::wifi::P2pGoProfile,false,false>::_M_construct<mmi::wifi::P2pGoProfile_const&>
// address: 0x174e90
// body: available
// range: 0x174e90-0x174eeb inclusive
// range: 0x174f04-0x174f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Optional_payload<mmi::wifi::P2pGoProfile, false,
   false>::_M_construct<mmi::wifi::P2pGoProfile const&>(mmi::wifi::P2pGoProfile const&) */

void __thiscall
std::_Optional_payload<mmi::wifi::P2pGoProfile,false,false>::
_M_construct<mmi::wifi::P2pGoProfile_const&>
          (_Optional_payload<mmi::wifi::P2pGoProfile,false,false> *this,P2pGoProfile *param_1)

{
  P2pGoProfile *pPVar1;
  P2pGoProfile *pPVar2;
  
  pPVar1 = forward<mmi::wifi::P2pGoProfile_const&>((type *)param_1);
  pPVar2 = __addressof<mmi::wifi::P2pGoProfile>((P2pGoProfile *)this);
  pPVar2 = operator_new(0x40,pPVar2);
                    /* try { // try from 00174ed8 to 00174edb has its CatchHandler @ 00174eec */
  mmi::wifi::P2pGoProfile::P2pGoProfile(pPVar2,pPVar1);
  this[0x40] = (_Optional_payload<mmi::wifi::P2pGoProfile,false,false>)0x1;
  return;
}

