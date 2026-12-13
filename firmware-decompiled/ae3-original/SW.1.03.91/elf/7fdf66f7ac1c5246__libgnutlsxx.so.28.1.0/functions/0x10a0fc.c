// 功能：dh_params：执行赋值操作。
// rea decompile_all
// name: gnutls::dh_params::operator=
// address: 0x10a0fc
// body: available
// range: 0x10a0fc-0x10a16f inclusive
// range: 0x10a198-0x10a1a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fd994999be12245fdad9c3815186ccfbf6b8dbb2fdfea7ab7eb46242008eac20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a16c to 0x108f50 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* gnutls::dh_params::TEMPNAMEPLACEHOLDERVALUE(gnutls::dh_params const&) */

void __thiscall gnutls::dh_params::operator=(dh_params *this,dh_params *param_1)

{
  int iVar1;
  dh_params *this_00;
  exception *this_01;
  
  this_00 = operator_new(8);
                    /* try { // try from 0010a118 to 0010a11b has its CatchHandler @ 0010a170 */
  dh_params(this_00);
  iVar1 = gnutls_dh_params_cpy(*(undefined8 *)this_00,*(undefined8 *)param_1);
  if (iVar1 < 0) {
    ~dh_params(this_00);
    operator_delete(this_00,8);
    this_01 = (exception *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010a154 to 0010a157 has its CatchHandler @ 0010a188 */
    exception::exception(this_01,iVar1);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_01,&exception::typeinfo,exception::~exception);
  }
  return;
}

