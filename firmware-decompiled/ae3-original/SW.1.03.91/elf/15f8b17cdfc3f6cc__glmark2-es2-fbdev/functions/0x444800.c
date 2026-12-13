// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00444800
// address: 0x444800
// body: available
// range: 0x444800-0x444b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444800(undefined8 *param_1,ulong *param_2,undefined8 param_3,undefined1 param_4)

{
  size_t __n;
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  ulong *local_c0;
  undefined8 local_b8;
  ulong *local_b0;
  undefined4 local_a8;
  long local_a0;
  uint local_98;
  long local_90;
  uint local_88;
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
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_a0 = param_1[2];
  local_c0 = param_2;
  local_b8 = param_3;
  if (local_a0 == param_1[4]) {
    lVar2 = FUN_00444788();
    if (lVar2 == 0x7fffffffffffffc0) {
      std::__throw_length_error("vector<bool>::_M_insert_aux");
    }
    lVar3 = FUN_00444788(param_1);
    lVar2 = FUN_00444788(param_1);
    if (lVar2 == 0) {
      lVar2 = 1;
    }
    uVar6 = lVar3 + lVar2;
    uVar4 = FUN_00444788(param_1);
    uVar5 = 0x7fffffffffffffc0;
    if (uVar4 <= uVar6) {
      if (0x7fffffffffffffc0 < uVar6) {
        uVar6 = 0x7fffffffffffffc0;
      }
      uVar5 = uVar6;
    }
    uVar6 = (uVar5 + 0x3f >> 6) * 8;
    __dest = operator_new(uVar6);
    local_80 = local_c0;
    local_68 = (undefined4)local_b8;
    __n = (long)local_c0 - (long)*param_1;
    if (__n != 0) {
      memmove(__dest,(void *)*param_1,__n);
    }
    local_60 = (long)__dest + __n;
    local_78 = 0;
    local_70 = local_80;
    local_58 = 0;
    lVar2 = FUN_00444754(&local_70,&local_80);
    for (; uVar1 = local_58, lVar3 = local_60, 0 < lVar2; lVar2 = lVar2 + -1) {
      auVar7 = FUN_00444774(&local_60);
      local_10 = auVar7;
      FUN_004446f4(local_10,(1L << ((ulong)local_78 & 0x3f) & *local_80) != 0);
      FUN_00444728(&local_80);
      FUN_00444728(&local_60);
    }
    local_90 = local_60;
    local_88 = local_58;
    FUN_00444728(&local_90);
    local_20._0_8_ = lVar3;
    local_20._8_4_ = uVar1;
    auVar7 = FUN_00444774(local_20);
    local_10 = auVar7;
    FUN_004446f4(local_10,param_4);
    local_50 = local_c0;
    local_38 = *(undefined4 *)(param_1 + 3);
    local_40 = param_1[2];
    local_30 = local_90;
    local_48 = (undefined4)local_b8;
    local_28 = local_88;
    lVar2 = FUN_00444754(&local_40,&local_50);
    for (; uVar1 = local_28, lVar3 = local_30, 0 < lVar2; lVar2 = lVar2 + -1) {
      auVar7 = FUN_00444774(&local_30);
      local_10 = auVar7;
      auVar7 = FUN_00444774(&local_50);
      local_20 = auVar7;
      FUN_00444714(local_10,local_20);
      FUN_00444728(&local_50);
      FUN_00444728(&local_30);
    }
    FUN_004447c4(param_1);
    *param_1 = __dest;
    *(undefined4 *)(param_1 + 1) = 0;
    param_1[2] = lVar3;
    *(undefined4 *)(param_1 + 3) = uVar1;
    param_1[4] = (void *)((long)__dest + uVar6);
  }
  else {
    local_98 = *(uint *)(param_1 + 3);
    local_b8._0_4_ = (undefined4)param_3;
    local_a8 = (undefined4)local_b8;
    local_88 = (uint)((ulong)local_98 + 1) & 0x3f;
    local_90 = local_a0 + ((long)((ulong)local_98 + 1) >> 6) * 8;
    local_b0 = param_2;
    lVar2 = FUN_00444754(&local_a0,&local_b0);
    for (; 0 < lVar2; lVar2 = lVar2 + -1) {
      if (local_88 == 0) {
        local_88 = 0x3f;
        local_90 = local_90 + -8;
      }
      else {
        local_88 = local_88 - 1;
      }
      auVar7 = FUN_00444774(&local_90);
      if (local_98 == 0) {
        local_98 = 0x3f;
        local_a0 = local_a0 + -8;
      }
      else {
        local_98 = local_98 - 1;
      }
      local_10 = auVar7;
      auVar7 = FUN_00444774(&local_a0);
      local_20 = auVar7;
      FUN_00444714(local_10,local_20);
    }
    auVar7 = FUN_00444774(&local_c0);
    local_10 = auVar7;
    FUN_004446f4(local_10,param_4);
    FUN_00444728(param_1 + 2);
  }
  return;
}

