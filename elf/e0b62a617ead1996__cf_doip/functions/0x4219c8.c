// 功能：功能未能确认；函数体调用了 FUN_0041b798、FUN_0041f970。
// rea decompile_all
// name: FUN_004219c8
// address: 0x4219c8
// body: available
// range: 0x4219c8-0x421b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004219c8(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  _Rb_tree_node_base *local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  _Rb_tree_node_base *local_10;
  char local_1;
  
  local_50 = FUN_0041b798(param_1);
  local_58 = FUN_0041f970(param_1);
  local_1 = '\x01';
  while (local_50 != 0) {
    local_58 = local_50;
    uVar2 = FUN_0041fe64(local_50);
    local_1 = FUN_0041c41c(param_1,param_2,uVar2);
    if (local_1 == '\0') {
      local_50 = FUN_0041dbcc(local_50);
    }
    else {
      local_50 = FUN_0041dbe4(local_50);
    }
  }
  FUN_0041fa4c(&local_60,local_58);
  if (local_1 != '\0') {
    local_48 = FUN_0041d340(param_1);
    cVar1 = FUN_0041d1b0(&local_60,&local_48);
    if (cVar1 != '\0') {
      FUN_00422d34(&local_40,&local_50,&local_58);
      goto LAB_00421b0c;
    }
    FUN_00421b30(&local_60);
  }
  uVar2 = FUN_0041fa24(local_60);
  cVar1 = FUN_0041c41c(param_1,uVar2,param_2);
  if (cVar1 == '\0') {
    local_10 = (_Rb_tree_node_base *)0x0;
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_20,&local_60,
               &local_10);
    local_40 = local_20;
    uStack_38 = uStack_18;
  }
  else {
    FUN_00422d34(&local_30,&local_50,&local_58);
    local_40 = local_30;
    uStack_38 = uStack_28;
  }
LAB_00421b0c:
  auVar3._8_8_ = uStack_38;
  auVar3._0_8_ = local_40;
  return auVar3;
}

