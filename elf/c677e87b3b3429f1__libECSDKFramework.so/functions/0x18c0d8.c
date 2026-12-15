// 功能：功能未能确认；可见对 Value::isObject、Value::nullSingleton 的调用。
// rea decompile_all
// name: Json::Path::resolve
// address: 0x18c0d8
// body: available
// range: 0x18c0d8-0x18c1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c1ac to 0x137320 Json::Value::nullSingleton (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::resolve(Json::Value const&) const */

Value * __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  string *psVar1;
  char cVar2;
  Value *pVVar3;
  string *psVar4;
  string *psVar5;
  
  psVar4 = *(string **)this;
  psVar5 = *(string **)(this + 8);
  while( true ) {
    if (psVar4 == psVar5) {
      return param_1;
    }
    while (*(int *)(psVar4 + 0x24) != 1) {
      if (*(int *)(psVar4 + 0x24) == 2) {
        cVar2 = Value::isObject(param_1);
        if (cVar2 == '\0') goto LAB_0018c1a0;
        param_1 = (Value *)Value::operator[](param_1,psVar4);
        pVVar3 = (Value *)Value::nullSingleton();
        if (param_1 == pVVar3) goto LAB_0018c1a0;
      }
      psVar4 = psVar4 + 0x28;
      if (psVar5 == psVar4) {
        return param_1;
      }
    }
    cVar2 = Value::isArray(param_1);
    if ((cVar2 == '\0') ||
       (cVar2 = Value::isValidIndex(param_1,*(uint *)(psVar4 + 0x20)), cVar2 == '\0')) break;
    psVar1 = psVar4 + 0x20;
    psVar4 = psVar4 + 0x28;
    param_1 = (Value *)Value::operator[](param_1,*(uint *)psVar1);
  }
LAB_0018c1a0:
  pVVar3 = (Value *)Value::nullSingleton();
  return pVVar3;
}

