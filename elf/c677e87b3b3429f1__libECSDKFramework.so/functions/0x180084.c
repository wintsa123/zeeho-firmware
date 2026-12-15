// 功能：功能未能确认；可见对 Json::Value::getOffsetStart、Json::Value::getOffsetLimit 的调用。
// rea decompile_all
// name: FUN_00180084
// address: 0x180084
// body: available
// range: 0x180084-0x180087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00180084(long param_1,Value *param_2,undefined8 param_3,Value *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long lStack_38;
  long lStack_30;
  undefined1 *puStack_28;
  long lStack_20;
  undefined1 auStack_18 [16];
  long lStack_8;
  
  lVar2 = *(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0);
  lVar1 = Json::Value::getOffsetStart(param_2);
  if (((lVar2 < lVar1) || (lVar1 = Json::Value::getOffsetLimit(param_2), lVar2 < lVar1)) ||
     (lVar1 = Json::Value::getOffsetLimit(param_4), lVar2 < lVar1)) {
    uVar3 = 0;
  }
  else {
    lVar5 = *(long *)(param_1 + 0xc0);
    lVar1 = Json::Value::getOffsetStart(param_2);
    lVar2 = *(long *)(param_1 + 0xc0);
    lStack_30 = Json::Value::getOffsetLimit(param_2);
    lStack_30 = lVar2 + lStack_30;
    puStack_28 = auStack_18;
    uStack_40 = 0xd;
    lStack_20 = 0;
    auStack_18[0] = 0;
    lStack_38 = lVar5 + lVar1;
    std::__cxx11::string::_M_assign((string *)&puStack_28);
    lVar1 = *(long *)(param_1 + 0xc0);
    lStack_8 = Json::Value::getOffsetStart(param_4);
    lStack_8 = lVar1 + lStack_8;
    puVar4 = *(undefined8 **)(param_1 + 0x80);
    if (puVar4 == (undefined8 *)(*(long *)(param_1 + 0x90) + -0x40)) {
      std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
      _M_push_back_aux<Json::Reader::ErrorInfo_const&>
                ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
                 (param_1 + 0x50),(ErrorInfo *)&uStack_40);
    }
    else {
      lVar1 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = CONCAT44(uStack_3c,uStack_40);
        puVar4[1] = lStack_38;
        puVar4[2] = lStack_30;
        puVar4[3] = puVar4 + 5;
        FUN_0017b828(puVar4 + 3,puStack_28,puStack_28 + lStack_20);
        puVar4[7] = lStack_8;
        lVar1 = *(long *)(param_1 + 0x80);
      }
      *(long *)(param_1 + 0x80) = lVar1 + 0x40;
    }
    uVar3 = 1;
    if (puStack_28 != auStack_18) {
      operator_delete(puStack_28);
    }
  }
  return uVar3;
}

