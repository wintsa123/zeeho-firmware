// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_002edfec
// address: 0x2edfec
// body: available
// range: 0x2edfec-0x2edfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002edfec(long param_1,string *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 *puStack_28;
  long lStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_40 = *param_3;
  uStack_38 = param_3[1];
  puStack_28 = auStack_18;
  lStack_20 = 0;
  uStack_30 = param_3[2];
  auStack_18[0] = 0;
  std::__cxx11::string::_M_assign((string *)&puStack_28,param_2);
  puVar1 = *(undefined8 **)(param_1 + 0x80);
  uStack_8 = param_4;
  if (puVar1 == (undefined8 *)(*(long *)(param_1 + 0x90) + -0x40)) {
    std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
    _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
              ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
               (param_1 + 0x50),(ErrorInfo *)&uStack_40);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = uStack_40;
      puVar1[1] = uStack_38;
      puVar1[2] = uStack_30;
      puVar1[3] = puVar1 + 5;
      FUN_002e82a0(puVar1 + 3,puStack_28,puStack_28 + lStack_20);
      puVar1[7] = uStack_8;
      lVar2 = *(long *)(param_1 + 0x80);
    }
    *(long *)(param_1 + 0x80) = lVar2 + 0x40;
  }
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  return 0;
}

