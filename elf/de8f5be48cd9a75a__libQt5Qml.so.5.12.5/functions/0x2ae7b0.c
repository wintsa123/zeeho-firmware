// 功能：功能未能确认；可见对 String::toUInt、toNumberImpl 的调用。
// rea decompile_all
// name: QV4::Value::asArrayLength
// address: 0x2ae7b0
// body: available
// range: 0x2ae7b0-0x2ae873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ae848 to 0x1b6420 QV4::String::toUInt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Value::asArrayLength(bool*) const */

ulong __thiscall QV4::Value::asArrayLength(Value *this,bool *param_1)

{
  char cVar1;
  double dVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)this;
  *param_1 = true;
  if (uVar3 >> 0x20 == 0x38000) {
    if (-1 < (int)uVar3) goto LAB_002ae7e8;
  }
  else {
    if (uVar3 >> 0x2f < 7) {
      cVar1 = FUN_00214ad8();
      if (cVar1 != '\0') {
        uVar3 = String::toUInt((String *)this,param_1);
        return uVar3;
      }
      if (uVar3 >> 0x31 != 1) {
        toNumberImpl(uVar3);
        uVar3 = FUN_001ebc8c();
        uVar3 = uVar3 & 0xffffffff;
      }
      dVar2 = (double)FUN_00212568(this);
    }
    else {
      dVar2 = (double)(uVar3 ^ 0xfffc000000000000);
      uVar3 = (ulong)(uint)(int)dVar2;
    }
    if ((double)(uVar3 & 0xffffffff) == dVar2) goto LAB_002ae7e8;
  }
  *param_1 = false;
  uVar3 = 0xffffffff;
LAB_002ae7e8:
  return uVar3 & 0xffffffff;
}

