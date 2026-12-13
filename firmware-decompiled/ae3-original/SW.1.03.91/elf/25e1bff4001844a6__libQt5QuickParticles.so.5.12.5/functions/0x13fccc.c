// 功能：功能未能确认；可见对 size、std::__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::_M_fill_insert
// address: 0x13fccc
// body: available
// range: 0x13fccc-0x140077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::_M_fill_insert(std::_Bit_iterator, unsigned long, bool)
    */

void std::vector<bool,std::allocator<bool>>::_M_fill_insert
               (vector<bool,std::allocator<bool>> *param_1,ulong *param_2,undefined8 param_3,
               ulong param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *__dest;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 local_f1;
  ulong *local_f0;
  undefined8 local_e8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  ulong *local_b0;
  undefined4 local_a8;
  long local_a0;
  int local_98;
  long local_90;
  int local_88;
  undefined4 uStack_84;
  ulong *local_80;
  uint local_78;
  ulong *local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  ulong *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (param_4 != 0) {
    local_20._0_8_ = *(undefined8 *)param_1;
    local_10._0_8_ = *(undefined8 *)(param_1 + 0x20);
    local_20._8_4_ = *(undefined4 *)(param_1 + 8);
    local_10._8_8_ = local_10._8_8_ & 0xffffffff00000000;
    local_f1 = param_5;
    local_f0 = param_2;
    local_e8 = param_3;
    lVar3 = FUN_0013ec38(local_10,local_20);
    lVar4 = size(param_1);
    if ((ulong)(lVar3 - lVar4) < param_4) {
      lVar3 = size(param_1);
      if (0x7fffffffffffffc0U - lVar3 < param_4) {
        std::__throw_length_error("vector<bool>::_M_fill_insert");
      }
      lVar3 = size(param_1);
      uVar5 = size(param_1);
      uVar7 = param_4;
      if (param_4 < uVar5) {
        uVar7 = uVar5;
      }
      uVar7 = uVar7 + lVar3;
      uVar6 = size(param_1);
      uVar5 = 0x7fffffffffffffc0;
      if (uVar6 <= uVar7) {
        if (0x7fffffffffffffc0 < uVar7) {
          uVar7 = 0x7fffffffffffffc0;
        }
        uVar5 = uVar7;
      }
      uVar7 = (uVar5 + 0x3f >> 6) * 8;
      __dest = operator_new(uVar7);
      local_80 = local_f0;
      local_68 = (undefined4)local_e8;
      __n = (long)local_f0 - (long)*(void **)param_1;
      if (__n != 0) {
        memmove(__dest,*(void **)param_1,__n);
      }
      local_60 = (long)__dest + __n;
      local_78 = 0;
      local_70 = local_80;
      local_58 = 0;
      lVar3 = FUN_0013ec38(&local_70,&local_80);
      for (; 0 < lVar3; lVar3 = lVar3 + -1) {
        auVar9 = FUN_0013ec58(&local_60);
        local_10 = auVar9;
        FUN_0013eb94(local_10,(1L << ((ulong)local_78 & 0x3f) & *local_80) != 0);
        FUN_0013ebc8(&local_80);
        FUN_0013ebc8(&local_60);
      }
      local_90 = local_60;
      local_88 = local_58;
      local_d0 = FUN_0013ec6c(&local_90,param_4);
      FUN_0013ed0c(local_90,CONCAT44(uStack_84,local_88),local_d0._0_8_,local_d0._8_8_,&local_f1);
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      local_c0 = FUN_0013ec6c(&local_90,param_4);
      local_30 = local_c0._0_8_;
      local_50 = local_f0;
      local_48 = (undefined4)local_e8;
      local_28 = local_c0._8_4_;
      local_40 = uVar8;
      local_38 = uVar2;
      lVar3 = FUN_0013ec38(&local_40,&local_50);
      for (; uVar2 = local_28, uVar8 = local_30, 0 < lVar3; lVar3 = lVar3 + -1) {
        auVar9 = FUN_0013ec58(&local_30);
        local_10 = auVar9;
        auVar9 = FUN_0013ec58(&local_50);
        local_20 = auVar9;
        FUN_0013ebb4(local_10,local_20);
        FUN_0013ebc8(&local_50);
        FUN_0013ebc8(&local_30);
      }
      _Bvector_base<std::allocator<bool>>::_M_deallocate
                ((_Bvector_base<std::allocator<bool>> *)param_1);
      *(void **)param_1 = __dest;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = uVar8;
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      *(void **)(param_1 + 0x20) = (void *)((long)__dest + uVar7);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x18);
      param_1 = param_1 + 0x10;
      lVar3 = *(long *)param_1;
      local_e0 = FUN_0013ec6c(param_1,param_4);
      local_90 = local_e0._0_8_;
      local_b0 = local_f0;
      local_a8 = (undefined4)local_e8;
      local_88 = local_e0._8_4_;
      local_a0 = lVar3;
      local_98 = iVar1;
      lVar3 = FUN_0013ec38(&local_a0,&local_b0);
      for (; 0 < lVar3; lVar3 = lVar3 + -1) {
        if (local_88 == 0) {
          local_88 = 0x3f;
          local_90 = local_90 + -8;
        }
        else {
          local_88 = local_88 + -1;
        }
        auVar9 = FUN_0013ec58(&local_90);
        if (local_98 == 0) {
          local_98 = 0x3f;
          local_a0 = local_a0 + -8;
        }
        else {
          local_98 = local_98 + -1;
        }
        local_10 = auVar9;
        auVar9 = FUN_0013ec58(&local_a0);
        local_20 = auVar9;
        FUN_0013ebb4(local_10,local_20);
      }
      auVar9 = FUN_0013ec6c(&local_f0,param_4);
      local_10 = auVar9;
      FUN_0013ed0c(local_f0,local_e8,auVar9._0_8_,auVar9._8_8_,&local_f1);
      FUN_0013ebf4(param_1,param_4);
    }
  }
  return;
}

