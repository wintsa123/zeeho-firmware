// 功能：功能未能确认；可见对 std::invalid_argument::invalid_argument 的调用。
// rea decompile_all
// name: FUN_00419e48
// address: 0x419e48
// body: available
// range: 0x419e48-0x419f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419f6c to 0x409ac0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419e48(undefined8 param_1,string *param_2,undefined8 param_3,long param_4)

{
  byte *pbVar1;
  invalid_argument *this;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  long *plVar5;
  undefined1 auVar6 [16];
  string asStack_40 [32];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar1 = *(byte **)param_2;
  if (pbVar1 == pbVar1 + *(long *)(param_2 + 8)) goto LAB_00419ebc;
  uVar2 = 0;
  pbVar4 = pbVar1;
  do {
    pbVar3 = pbVar4 + 1;
    uVar2 = (uint)*pbVar4 ^ uVar2 * 0x21 & 0x3ffffff;
    pbVar4 = pbVar3;
  } while (pbVar1 + *(long *)(param_2 + 8) != pbVar3);
  if (uVar2 != 0x1023988) {
    if (uVar2 < 0x1023989) {
      if (uVar2 != 0xf9e4e2) goto LAB_00419ebc;
    }
    else if ((uVar2 != 0x2e536ab) && (uVar2 != 0x2f09981)) {
LAB_00419ebc:
      auVar6 = FUN_00419ce0();
      plVar5 = auVar6._0_8_;
      for (; param_4 != 0; param_4 = param_4 + -1) {
        plVar5 = (long *)*plVar5;
      }
      if ((long *)auVar6._8_8_ != plVar5) {
        param_3 = plVar5[5];
      }
      return param_3;
    }
  }
  std::operator+("Prohibited header name \'",param_2);
                    /* try { // try from 00419f2c to 00419f2f has its CatchHandler @ 00419fa0 */
  std::operator+((string *)local_20,"\' is specified.");
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  this = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00419f54 to 00419f57 has its CatchHandler @ 00419f90 */
  std::invalid_argument::invalid_argument(this,asStack_40);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00419f6c to 00419f6f has its CatchHandler @ 00419f70 */
  __cxa_throw(this,std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
}

