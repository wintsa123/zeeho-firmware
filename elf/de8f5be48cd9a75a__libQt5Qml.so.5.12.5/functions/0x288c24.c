// 功能：功能未能确认；可见对 size、std::__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::_M_insert_aux
// address: 0x288c24
// body: available
// range: 0x288c24-0x288df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::_M_insert_aux(std::_Bit_iterator, bool) */

void std::vector<bool,std::allocator<bool>>::_M_insert_aux
               (vector<bool,std::allocator<bool>> *param_1,undefined8 param_2,ulong param_3,
               undefined1 param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined8 local_a0;
  ulong local_98;
  undefined1 local_90 [16];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  local_a0 = param_2;
  local_98 = param_3;
  if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 0x20)) {
    lVar3 = size(param_1);
    if (lVar3 == 0x7fffffffffffffc0) {
      std::__throw_length_error("vector<bool>::_M_insert_aux");
    }
    lVar4 = size(param_1);
    lVar3 = size(param_1);
    if (lVar3 == 0) {
      lVar3 = 1;
    }
    uVar1 = lVar4 + lVar3;
    uVar5 = size(param_1);
    uVar7 = 0x7fffffffffffffc0;
    if (uVar5 <= uVar1) {
      if (0x7fffffffffffffc0 < uVar1) {
        uVar1 = 0x7fffffffffffffc0;
      }
      uVar7 = uVar1;
    }
    lVar3 = FUN_0026e464(uVar7);
    local_50 = FUN_0026e6b4(*(undefined8 *)param_1,local_a0,local_98 & 0xffffffff,lVar3);
    uVar6 = local_50._0_8_;
    uVar2 = local_50._8_4_;
    FUN_00273e10(local_50);
    local_18 = uVar2;
    local_20 = uVar6;
    local_10 = FUN_00273ef0(&local_20);
    FUN_00273dc4(local_10,param_4);
    local_28 = *(undefined4 *)(param_1 + 0x18);
    local_38 = local_50._8_4_;
    local_18 = (undefined4)local_98;
    local_20 = local_a0;
    auVar8 = __copy_move<false,false,std::random_access_iterator_tag>::
             __copy_m<std::_Bit_iterator,std::_Bit_iterator>
                       (local_a0,CONCAT44(uStack_14,(undefined4)local_98),
                        *(undefined8 *)(param_1 + 0x10),CONCAT44(uStack_24,local_28),local_50._0_8_,
                        CONCAT44(uStack_34,local_50._8_4_));
    local_10._8_4_ = auVar8._8_4_;
    uVar2 = local_10._8_4_;
    local_10 = auVar8;
    _Bvector_base<std::allocator<bool>>::_M_deallocate
              ((_Bvector_base<std::allocator<bool>> *)param_1);
    *(long *)param_1 = lVar3;
    *(undefined4 *)(param_1 + 8) = 0;
    *(long *)(param_1 + 0x10) = auVar8._0_8_;
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    *(ulong *)(param_1 + 0x20) = lVar3 + (uVar7 + 0x3f >> 6) * 8;
  }
  else {
    local_90 = FUN_00273f04(param_1 + 0x10,1);
    local_68 = *(undefined4 *)(param_1 + 0x18);
    local_78 = local_90._8_4_;
    local_58 = (undefined4)local_98;
    local_50 = __copy_move_backward<false,false,std::random_access_iterator_tag>::
               __copy_move_b<std::_Bit_iterator,std::_Bit_iterator>
                         (local_a0,CONCAT44(uStack_54,(undefined4)local_98),
                          *(undefined8 *)(param_1 + 0x10),CONCAT44(uStack_64,local_68),
                          local_90._0_8_,CONCAT44(uStack_74,local_90._8_4_));
    local_10 = FUN_00273ef0(&local_a0);
    FUN_00273dc4(local_10,param_4);
    FUN_00273e10(param_1 + 0x10);
  }
  return;
}

