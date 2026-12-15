// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00299134
// address: 0x299134
// body: available
// range: 0x299134-0x29935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299134(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined4 param_6)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0 [3];
  undefined1 local_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [2] [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_100 = param_3;
  local_f8 = param_4;
  local_f0[0] = param_1;
  local_f0[1] = param_2;
LAB_0029916c:
  lVar2 = FUN_00273ed0(&local_100,local_f0);
  if (0x10 < lVar2) {
    if (param_5 != 0) {
      local_a0[0] = local_f0[0];
      local_a0[1] = local_f0[1];
      local_90 = local_100;
      uStack_88 = local_f8;
      lVar2 = FUN_00273ed0(&local_90,local_a0);
      param_5 = param_5 + -1;
      auVar3 = FUN_00273f04(local_a0,lVar2 / 2);
      local_80[0] = auVar3;
      auVar3 = FUN_00273f04(local_a0,1);
      local_10 = local_90;
      local_8 = uStack_88;
      local_50 = auVar3;
      FUN_00259c24(&local_10,0xffffffffffffffff);
      local_58 = (undefined4)local_8;
      FUN_00289540(local_a0[0],local_a0[1],local_50._0_8_,local_50._8_8_,local_80[0]._0_8_,
                   local_80[0]._8_8_,local_10,CONCAT44(uStack_54,(undefined4)local_8),(char)param_6)
      ;
      auVar3 = FUN_00273f04(local_a0,1);
      local_30 = local_90;
      uStack_28 = uStack_88;
      local_20 = local_a0[0];
      uStack_18 = local_a0[1];
      local_40 = auVar3;
      do {
        cVar1 = FUN_0026ecd8(local_40._0_8_,local_40._8_8_,local_20,uStack_18);
        if (cVar1 == '\0') {
          do {
            FUN_00273e3c(&local_30);
            cVar1 = FUN_0026ecd8(local_20,uStack_18,local_30,uStack_28);
          } while (cVar1 != '\0');
          cVar1 = FUN_00273e68(local_40,&local_30);
          if (cVar1 == '\0') goto code_r0x002992f8;
          std::iter_swap<std::_Bit_iterator,std::_Bit_iterator>
                    (local_40._0_8_,local_40._8_8_,local_30,uStack_28);
        }
        FUN_00273e10(local_40);
      } while( true );
    }
    local_d8._8_8_ = local_f0[0];
    local_d8._16_8_ = local_f0[1];
    local_c0 = local_100;
    uStack_b8 = local_f8;
    local_b0 = local_100;
    uStack_a8 = local_f8;
    local_d8[0] = (char)param_6;
    FUN_00299020(local_f0[0],local_f0[1],local_100,local_f8,local_100,local_f8,param_6);
    local_80[0]._0_8_ = local_d8._8_8_;
    local_80[0]._8_8_ = local_d8._16_8_;
    local_10 = local_c0;
    local_8 = uStack_b8;
    while (lVar2 = FUN_00273ed0(&local_10,local_80), 1 < lVar2) {
      FUN_00273e3c(&local_10);
      FUN_00298f84(local_80[0]._0_8_,local_80[0]._8_8_,local_10,local_8,local_10,local_8,local_d8);
    }
  }
  return;
code_r0x002992f8:
  local_8 = CONCAT44(local_8._4_4_,local_40._8_4_);
  local_10 = local_40._0_8_;
  FUN_00299134(local_40._0_8_,local_8,local_100,local_f8,param_5,param_6);
  local_100 = local_10;
  local_f8 = CONCAT44(local_f8._4_4_,(undefined4)local_8);
  goto LAB_0029916c;
}

