// 功能：功能未能确认；可见对 Value::Value、Value::isArray 的调用。
// rea decompile_all
// name: Json::Path::resolve
// address: 0x11ba14
// body: available
// range: 0x11ba14-0x11baf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1,Value *param_2)

{
  char cVar1;
  Value *pVVar2;
  Value *in_x2;
  Value *in_x8;
  string *psVar3;
  
  psVar3 = *(string **)param_1;
  do {
    if (psVar3 == *(string **)(param_1 + 8)) {
LAB_0011ba7c:
      Value::Value(in_x8,param_2);
      return;
    }
    if (*(int *)(psVar3 + 0x24) == 1) {
      cVar1 = Value::isArray(param_2);
      if ((cVar1 == '\0') ||
         (cVar1 = Value::isValidIndex(param_2,*(uint *)(psVar3 + 0x20)), cVar1 == '\0'))
      goto LAB_0011ba78;
      param_2 = (Value *)Value::operator[](param_2,*(uint *)(psVar3 + 0x20));
    }
    else if (*(int *)(psVar3 + 0x24) == 2) {
      cVar1 = Value::isObject(param_2);
      if (cVar1 != '\0') {
        param_2 = (Value *)Value::operator[](param_2,psVar3);
        pVVar2 = (Value *)Value::nullSingleton();
        if (param_2 != pVVar2) goto LAB_0011baac;
      }
LAB_0011ba78:
      param_2 = in_x2;
      goto LAB_0011ba7c;
    }
LAB_0011baac:
    psVar3 = psVar3 + 0x28;
  } while( true );
}

