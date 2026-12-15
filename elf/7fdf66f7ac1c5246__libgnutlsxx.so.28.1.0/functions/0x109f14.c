// 功能：功能未能确认；可见对 gnutls_certificate_get_ours、exception::exception 的调用。
// rea decompile_all
// name: gnutls::session::get_our_certificate
// address: 0x109f14
// body: available
// range: 0x109f14-0x109f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fd994999be12245fdad9c3815186ccfbf6b8dbb2fdfea7ab7eb46242008eac20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109f58 to 0x108f50 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* gnutls::session::get_our_certificate(gnutls_datum_t&) const */

void __thiscall gnutls::session::get_our_certificate(session *this,gnutls_datum_t *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  exception *this_00;
  
  puVar2 = (undefined8 *)gnutls_certificate_get_ours(*(undefined8 *)(this + 8));
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = (exception *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00109f40 to 00109f43 has its CatchHandler @ 00109f70 */
    exception::exception(this_00,-0x32);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_00,&exception::typeinfo,exception::~exception);
  }
  uVar1 = puVar2[1];
  *(undefined8 *)param_1 = *puVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

