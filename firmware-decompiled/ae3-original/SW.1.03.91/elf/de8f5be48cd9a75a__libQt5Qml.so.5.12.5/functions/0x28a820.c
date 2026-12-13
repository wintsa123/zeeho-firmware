// 功能：功能未能确认；函数体调用了 FUN_00273f04、FUN_00273ea0。
// rea decompile_all
// name: FUN_0028a820
// address: 0x28a820
// body: available
// range: 0x28a820-0x28a94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a820(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if ((param_1 != param_3) ||
     (local_88._0_4_ = (int)param_4, local_78._0_4_ = (int)param_2, (int)local_78 != (int)local_88))
  {
    local_a0 = param_5;
    uStack_98 = param_6;
    local_90 = param_3;
    local_88 = param_4;
    local_80 = param_1;
    local_78 = param_2;
    local_70 = FUN_00273f04(&local_80,1);
    while (cVar2 = FUN_00273ea0(local_70,&local_90), cVar2 != '\0') {
      cVar2 = FUN_0028a5f4(&local_a0,local_70._0_8_,local_70._8_8_,local_80,local_78);
      if (cVar2 == '\0') {
        FUN_0028a71c(local_70._0_8_,local_70._8_8_,local_a0,uStack_98);
      }
      else {
        auVar4 = FUN_00273ef0(local_70);
        local_60 = auVar4;
        uVar3 = FUN_00273db0(local_60);
        auVar4 = FUN_00273f04(local_70,1);
        local_18 = (int)local_78;
        local_28 = local_70._8_4_;
        local_50._8_4_ = auVar4._8_4_;
        local_38 = local_50._8_4_;
        uVar1 = CONCAT44(uStack_34,local_50._8_4_);
        local_50 = auVar4;
        std::__copy_move_backward<false,false,std::random_access_iterator_tag>::
        __copy_move_b<std::_Bit_iterator,std::_Bit_iterator>
                  (local_80,CONCAT44(uStack_14,(int)local_78),local_70._0_8_,
                   CONCAT44(uStack_24,local_70._8_4_),auVar4._0_8_,uVar1);
        auVar4 = FUN_00273ef0(&local_80);
        local_60 = auVar4;
        FUN_00273dc4(local_60,uVar3);
      }
      FUN_00273e10(local_70);
    }
  }
  return;
}

