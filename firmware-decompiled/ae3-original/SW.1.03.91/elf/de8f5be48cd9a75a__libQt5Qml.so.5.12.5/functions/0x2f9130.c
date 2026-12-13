// 功能：功能未能确认；可见调用方 QQmlPropertyCache::toMetaObjectBuilder。
// rea decompile_all
// name: FUN_002f9130
// address: 0x2f9130
// body: available
// range: 0x2f9130-0x2f92c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9130(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,uint *param_6)

{
  char cVar1;
  long lVar2;
  undefined8 *local_28;
  undefined8 *puStack_20;
  uint *local_18;
  undefined8 *local_10 [2];
  
  if ((*param_6 >> 0x1a & 1) != 0) {
    return;
  }
  local_18 = param_6;
  if ((*param_6 >> 0x10 & 0x1e) == 2) {
    if ((int)(short)param_6[1] < *(int *)(param_1 + 0x1c)) {
      return;
    }
    FUN_002fb308(local_10,param_4);
    local_28 = local_10[0];
    puStack_20 = local_10[0];
    local_10[0] = &QArrayData::shared_null;
    FUN_001b9930();
    FUN_001be5ec(&local_28);
    FUN_001be5ec(local_10);
    cVar1 = FUN_002f7498(param_3,&puStack_20);
    if (cVar1 == '\0') {
      FUN_002fc610(param_3,&puStack_20);
    }
    lVar2 = FUN_001f5af8(param_1,param_6);
    if ((lVar2 == 0) || ((*(byte *)(lVar2 + 2) & 0x1e) == 2)) goto LAB_002f92a4;
  }
  else {
    if ((int)(short)param_6[1] < *(int *)(param_1 + 0x18)) {
      return;
    }
    FUN_002fb308(local_10,param_4);
    local_28 = local_10[0];
    puStack_20 = local_10[0];
    local_10[0] = &QArrayData::shared_null;
    FUN_001b9930();
    FUN_001be5ec(&local_28);
    FUN_001be5ec(local_10);
    cVar1 = FUN_002f7498(param_2,&puStack_20);
    if (cVar1 == '\0') {
      FUN_002fc610(param_2,&puStack_20);
    }
    lVar2 = FUN_001f5af8(param_1,param_6);
    if (lVar2 == 0) goto LAB_002f92a4;
  }
  FUN_002f9130(param_1,param_2,param_3,param_4,param_5,lVar2);
LAB_002f92a4:
  FUN_001be5ec(&puStack_20);
  return;
}

