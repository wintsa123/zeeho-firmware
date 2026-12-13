// 功能：功能未能确认；可见对 Value::getOffsetStart、Value::getOffsetLimit 的调用。
// rea decompile_all
// name: Json::OurReader::pushError
// address: 0x2ede60
// body: available
// range: 0x2ede60-0x2edfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::pushError(Json::Value const&, std::__cxx11::string const&, Json::Value const&)
    */

undefined8 __thiscall
Json::OurReader::pushError(OurReader *this,Value *param_1,string *param_2,Value *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  long local_30;
  undefined1 *local_28;
  long lStack_20;
  undefined1 local_18 [16];
  long local_8;
  
  lVar2 = *(long *)(this + 200) - *(long *)(this + 0xc0);
  lVar1 = Value::getOffsetStart(param_1);
  if (((lVar2 < lVar1) || (lVar1 = Value::getOffsetLimit(param_1), lVar2 < lVar1)) ||
     (lVar1 = Value::getOffsetLimit(param_3), lVar2 < lVar1)) {
    uVar3 = 0;
  }
  else {
    lVar5 = *(long *)(this + 0xc0);
    lVar1 = Value::getOffsetStart(param_1);
    lVar2 = *(long *)(this + 0xc0);
    local_30 = Value::getOffsetLimit(param_1);
    local_30 = lVar2 + local_30;
    local_28 = local_18;
    local_40 = 0x10;
    lStack_20 = 0;
    local_18[0] = 0;
    local_38 = lVar5 + lVar1;
                    /* try { // try from 002edf20 to 002edfc3 has its CatchHandler @ 002edfc8 */
    std::__cxx11::string::_M_assign((string *)&local_28,param_2);
    lVar1 = *(long *)(this + 0xc0);
    local_8 = Value::getOffsetStart(param_3);
    local_8 = lVar1 + local_8;
    puVar4 = *(undefined8 **)(this + 0x80);
    if (puVar4 == (undefined8 *)(*(long *)(this + 0x90) + -0x40)) {
      std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
      _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
                ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
                 (this + 0x50),(ErrorInfo *)&local_40);
    }
    else {
      lVar1 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = CONCAT44(uStack_3c,local_40);
        puVar4[1] = local_38;
        puVar4[2] = local_30;
        puVar4[3] = puVar4 + 5;
        FUN_002e82a0(puVar4 + 3,local_28,local_28 + lStack_20);
        puVar4[7] = local_8;
        lVar1 = *(long *)(this + 0x80);
      }
      *(long *)(this + 0x80) = lVar1 + 0x40;
    }
    uVar3 = 1;
    if (local_28 != local_18) {
      operator_delete(local_28);
    }
  }
  return uVar3;
}

