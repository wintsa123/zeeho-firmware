// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_salsa20_core
// address: 0x11932c
// body: available
// range: 0x11932c-0x119533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119358 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_salsa20_core(long param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(rounds & 1) == 0","salsa20-core-internal.c",0x65,"_nettle_salsa20_core");
  }
  local_40 = *param_2;
  local_38 = param_2[1];
  local_28 = param_2[3];
  uVar15 = param_3 & 1;
  local_8 = param_2[7];
  bVar6 = false;
  local_18 = param_2[5];
  local_30 = param_2[2];
  local_20 = param_2[4];
  uVar16 = local_30 & 0xffffffff;
  local_10 = param_2[6];
  uVar14 = local_20 & 0xffffffff;
  uVar10 = local_40 & 0xffffffff;
  local_38._4_4_ = (uint)(local_38 >> 0x20);
  local_8._4_4_ = (uint)(local_8 >> 0x20);
  local_28._4_4_ = (uint)(local_28 >> 0x20);
  uVar13 = local_10 & 0xffffffff;
  local_18._4_4_ = (uint)(local_18 >> 0x20);
  local_20 = local_20 >> 0x20;
  local_30 = local_30 >> 0x20;
  local_40 = local_40 >> 0x20;
  local_10 = local_10 >> 0x20;
  while( true ) {
    uVar9 = (uint)uVar10;
    uVar11 = (uint)local_30;
    uVar12 = (uint)uVar13;
    uVar8 = (uint)local_40;
    if (param_3 <= uVar15) break;
    uVar15 = uVar15 + 2;
    uVar2 = (uint)uVar16 ^ (uVar9 + uVar12 >> 0x19 | (uVar9 + uVar12) * 0x80);
    uVar3 = (uint)uVar14 ^ (uVar2 + uVar9 >> 0x17 | (uVar2 + uVar9) * 0x200);
    uVar12 = uVar12 ^ (uVar2 + uVar3 >> 0x13 | (uVar2 + uVar3) * 0x2000);
    bVar6 = true;
    uVar1 = uVar3 + uVar12;
    uVar9 = uVar9 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
    uVar4 = (uint)local_20 ^ (uVar11 + uVar8 >> 0x19 | (uVar11 + uVar8) * 0x80);
    uVar5 = (uint)local_10 ^ (uVar4 + uVar11 >> 0x17 | (uVar4 + uVar11) * 0x200);
    uVar8 = uVar8 ^ (uVar4 + uVar5 >> 0x13 | (uVar4 + uVar5) * 0x2000);
    uVar1 = uVar5 + uVar8;
    uVar11 = uVar11 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
    local_8._0_4_ =
         (uint)local_8 ^
         ((uint)local_18 + (uint)local_28 >> 0x19 | ((uint)local_18 + (uint)local_28) * 0x80);
    local_38._0_4_ =
         (uint)local_38 ^
         ((uint)local_8 + (uint)local_18 >> 0x17 | ((uint)local_8 + (uint)local_18) * 0x200);
    local_28._0_4_ =
         (uint)local_28 ^
         ((uint)local_8 + (uint)local_38 >> 0x13 | ((uint)local_8 + (uint)local_38) * 0x2000);
    uVar1 = (uint)local_38 + (uint)local_28;
    local_18._0_4_ = (uint)local_18 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
    local_38._4_4_ =
         local_38._4_4_ ^
         (local_8._4_4_ + local_18._4_4_ >> 0x19 | (local_8._4_4_ + local_18._4_4_) * 0x80);
    local_28._4_4_ =
         local_28._4_4_ ^
         (local_38._4_4_ + local_8._4_4_ >> 0x17 | (local_38._4_4_ + local_8._4_4_) * 0x200);
    local_18._4_4_ =
         local_18._4_4_ ^
         (local_38._4_4_ + local_28._4_4_ >> 0x13 | (local_38._4_4_ + local_28._4_4_) * 0x2000);
    uVar1 = local_28._4_4_ + local_18._4_4_;
    local_8._4_4_ = local_8._4_4_ ^ (uVar1 >> 0xe | uVar1 * 0x40000);
    uVar8 = uVar8 ^ (uVar9 + local_38._4_4_ >> 0x19 | (uVar9 + local_38._4_4_) * 0x80);
    local_40 = (ulong)uVar8;
    local_38._0_4_ = (uint)local_38 ^ (uVar9 + uVar8 >> 0x17 | (uVar9 + uVar8) * 0x200);
    local_38._4_4_ =
         local_38._4_4_ ^ (uVar8 + (uint)local_38 >> 0x13 | (uVar8 + (uint)local_38) * 0x2000);
    local_28._0_4_ = (uint)local_28 ^ (uVar2 + uVar11 >> 0x19 | (uVar2 + uVar11) * 0x80);
    local_28._4_4_ =
         local_28._4_4_ ^ (uVar11 + (uint)local_28 >> 0x17 | (uVar11 + (uint)local_28) * 0x200);
    uVar2 = uVar2 ^ ((uint)local_28 + local_28._4_4_ >> 0x13 |
                    ((uint)local_28 + local_28._4_4_) * 0x2000);
    uVar16 = (ulong)uVar2;
    uVar2 = local_28._4_4_ + uVar2;
    local_30 = (ulong)(uVar11 ^ (uVar2 >> 0xe | uVar2 * 0x40000));
    local_18._4_4_ =
         local_18._4_4_ ^ (uVar4 + (uint)local_18 >> 0x19 | (uVar4 + (uint)local_18) * 0x80);
    uVar3 = uVar3 ^ ((uint)local_18 + local_18._4_4_ >> 0x17 |
                    ((uint)local_18 + local_18._4_4_) * 0x200);
    uVar14 = (ulong)uVar3;
    uVar4 = uVar4 ^ (local_18._4_4_ + uVar3 >> 0x13 | (local_18._4_4_ + uVar3) * 0x2000);
    local_20 = (ulong)uVar4;
    uVar3 = uVar3 + uVar4;
    local_18._0_4_ = (uint)local_18 ^ (uVar3 >> 0xe | uVar3 * 0x40000);
    uVar12 = uVar12 ^ ((uint)local_8 + local_8._4_4_ >> 0x19 |
                      ((uint)local_8 + local_8._4_4_) * 0x80);
    uVar13 = (ulong)uVar12;
    uVar5 = uVar5 ^ (local_8._4_4_ + uVar12 >> 0x17 | (local_8._4_4_ + uVar12) * 0x200);
    local_10 = (ulong)uVar5;
    local_8._0_4_ = (uint)local_8 ^ (uVar12 + uVar5 >> 0x13 | (uVar12 + uVar5) * 0x2000);
    local_8._4_4_ =
         local_8._4_4_ ^ (uVar5 + (uint)local_8 >> 0xe | (uVar5 + (uint)local_8) * 0x40000);
    uVar10 = (ulong)(uVar9 ^ ((uint)local_38 + local_38._4_4_ >> 0xe |
                             ((uint)local_38 + local_38._4_4_) * 0x40000));
  }
  if (bVar6) {
    local_40 = CONCAT44(uVar8,uVar9);
    local_30 = CONCAT44(uVar11,(uint)uVar16);
    local_20 = CONCAT44((uint)local_20,(uint)uVar14);
    local_10 = CONCAT44((uint)local_10,uVar12);
  }
  lVar7 = 0;
  do {
    *(int *)(param_1 + lVar7) = *(int *)((long)&local_40 + lVar7) + *(int *)((long)param_2 + lVar7);
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x40);
  return;
}

