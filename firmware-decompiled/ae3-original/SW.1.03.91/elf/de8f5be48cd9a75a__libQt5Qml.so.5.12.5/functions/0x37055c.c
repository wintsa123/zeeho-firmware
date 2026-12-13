// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0037055c
// address: 0x37055c
// body: available
// range: 0x37055c-0x3706cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037055c(long *param_1,byte param_2,undefined8 *param_3)

{
  byte bVar1;
  long lVar2;
  uint local_44;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  uint local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_44 = *(int *)(*param_1 + 4) + 1;
  if ((param_2 != 0) && (*(uint *)(*param_1 + 4) = local_44, *(char *)(param_3 + 1) != '\0')) {
    while( true ) {
      lVar2 = *param_1;
      if (local_44 <= (uint)(*(long *)(lVar2 + 0x50) - *(long *)(lVar2 + 0x48) >> 3)) break;
      local_38 = &QArrayData::shared_null;
      FUN_00370520(lVar2 + 0x48,&local_38);
      FUN_001be5ec(&local_38);
    }
    local_38 = (undefined8 *)*param_3;
    FUN_001b9930();
    FUN_00370520(lVar2 + 0x48,&local_38);
    FUN_001be5ec(&local_38);
    lVar2 = *param_1;
    local_38 = (undefined8 *)*param_3;
    FUN_001b9930();
    FUN_0036f240(lVar2 + 0x60,&local_38,&local_44);
    FUN_001be5ec(&local_38);
  }
  lVar2 = param_1[1];
  local_40 = operator_new(0x30);
  local_40[2] = 0;
  local_40[3] = lVar2;
  *local_40 = 0;
  local_40[1] = 0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_28 = local_44;
  bVar1 = local_38._4_1_ & 0xfc;
  local_14 = 1;
  uStack_10 = 1;
  local_38._0_5_ = CONCAT14(bVar1 | param_2 & 1,7);
  local_20 = 0;
  local_1f = 0;
  local_18 = 0;
  local_30 = local_40;
  FUN_0036ff60(param_1[1],&local_38);
  lVar2 = FUN_0036f4dc(local_40);
  param_1[1] = lVar2;
  FUN_0036fcd4(*param_1 + 0x18,&local_40);
  FUN_0036e86c(&local_40);
  return;
}

