// 功能：功能未能确认；可见对 Value::getOffsetStart、Value::getOffsetLimit 的调用。
// rea decompile_all
// name: Json::OurReader::pushError
// address: 0x114b18
// body: available
// range: 0x114b18-0x114be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::pushError(Json::Value const&, std::__cxx11::string const&) */

undefined8 Json::OurReader::pushError(Value *param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 local_40 [2];
  long local_38;
  long lStack_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  undefined1 local_18 [16];
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 200);
  lVar1 = *(long *)(param_1 + 0xc0);
  lVar2 = Value::getOffsetStart((Value *)param_2);
  if ((lVar4 - lVar1 < lVar2) ||
     (lVar2 = Value::getOffsetLimit((Value *)param_2), lVar4 - lVar1 < lVar2)) {
    uVar3 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0xc0);
    lVar1 = Value::getOffsetStart((Value *)param_2);
    lVar2 = *(long *)(param_1 + 200);
    lStack_30 = Value::getOffsetLimit((Value *)param_2);
    local_28 = local_18;
    lStack_30 = lVar2 + lStack_30;
    uStack_20 = 0;
    local_40[0] = 0x10;
    local_18[0] = 0;
    local_38 = lVar4 + lVar1;
                    /* try { // try from 00114bc0 to 00114bd3 has its CatchHandler @ 00114be4 */
    std::__cxx11::string::_M_assign((string *)&local_28);
    local_8 = 0;
    std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::push_back
              ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
               (param_1 + 0x50),(ErrorInfo *)local_40);
    std::__cxx11::string::_M_dispose();
    uVar3 = 1;
  }
  return uVar3;
}

