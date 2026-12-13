// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_chacha_core
// address: 0x10fbec
// body: available
// range: 0x10fbec-0x10fe73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fc18 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_chacha_core(long param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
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
    __assert_fail("(rounds & 1) == 0","chacha-core-internal.c",0x60,"_nettle_chacha_core");
  }
  local_40 = *param_2;
  local_38 = param_2[1];
  local_28 = param_2[3];
  uVar19 = param_3 & 1;
  local_8 = param_2[7];
  uVar20 = local_40 & 0xffffffff;
  local_40 = local_40 >> 0x20;
  local_18 = param_2[5];
  bVar13 = false;
  local_30 = param_2[2];
  local_20 = param_2[4];
  uVar17 = local_30 & 0xffffffff;
  local_10 = param_2[6];
  uVar21 = local_20 & 0xffffffff;
  local_38._4_4_ = (uint)(local_38 >> 0x20);
  local_8._4_4_ = (uint)(local_8 >> 0x20);
  local_28._4_4_ = (uint)(local_28 >> 0x20);
  uVar18 = local_10 & 0xffffffff;
  local_18._4_4_ = (uint)(local_18 >> 0x20);
  local_30 = local_30 >> 0x20;
  local_20 = local_20 >> 0x20;
  local_10 = local_10 >> 0x20;
  while( true ) {
    uVar16 = (uint)uVar17;
    uVar15 = (uint)local_30;
    if (param_3 <= uVar19) break;
    uVar1 = (int)uVar20 + uVar16;
    uVar2 = (int)local_40 + uVar15;
    uVar3 = uVar1 ^ (uint)uVar18;
    uVar4 = uVar2 ^ (uint)local_10;
    local_8._0_4_ = (uint)local_38 + (uint)local_28 ^ (uint)local_8;
    local_8._4_4_ = local_38._4_4_ + local_28._4_4_ ^ local_8._4_4_;
    uVar7 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar8 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar9 = (uint)local_8 >> 0x10 | (uint)local_8 << 0x10;
    uVar3 = uVar7 + (int)uVar21;
    uVar10 = local_8._4_4_ >> 0x10 | local_8._4_4_ << 0x10;
    uVar4 = uVar8 + (int)local_20;
    local_18._0_4_ = uVar9 + (uint)local_18;
    local_18._4_4_ = uVar10 + local_18._4_4_;
    uVar16 = uVar3 ^ uVar16;
    uVar15 = uVar4 ^ uVar15;
    uVar5 = (uint)local_18 ^ (uint)local_28;
    uVar6 = local_18._4_4_ ^ local_28._4_4_;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar5 = uVar5 >> 0x14 | uVar5 << 0xc;
    uVar1 = uVar1 + uVar16;
    uVar6 = uVar6 >> 0x14 | uVar6 << 0xc;
    uVar2 = uVar2 + uVar15;
    local_38._0_4_ = (uint)local_38 + (uint)local_28 + uVar5;
    local_38._4_4_ = local_38._4_4_ + local_28._4_4_ + uVar6;
    uVar7 = uVar7 ^ uVar1;
    uVar8 = uVar8 ^ uVar2;
    uVar9 = uVar9 ^ (uint)local_38;
    uVar10 = uVar10 ^ local_38._4_4_;
    uVar11 = uVar7 >> 0x18 | uVar7 << 8;
    uVar8 = uVar8 >> 0x18 | uVar8 << 8;
    uVar9 = uVar9 >> 0x18 | uVar9 << 8;
    uVar3 = uVar3 + uVar11;
    uVar7 = uVar10 >> 0x18 | uVar10 << 8;
    uVar4 = uVar4 + uVar8;
    local_18._0_4_ = (uint)local_18 + uVar9;
    local_18._4_4_ = local_18._4_4_ + uVar7;
    uVar16 = uVar16 ^ uVar3;
    uVar15 = uVar15 ^ uVar4;
    uVar5 = uVar5 ^ (uint)local_18;
    uVar6 = uVar6 ^ local_18._4_4_;
    uVar10 = uVar16 >> 0x19 | uVar16 << 7;
    uVar16 = uVar15 >> 0x19 | uVar15 << 7;
    uVar15 = uVar5 >> 0x19 | uVar5 << 7;
    uVar1 = uVar1 + uVar16;
    uVar5 = uVar6 >> 0x19 | uVar6 << 7;
    uVar2 = uVar2 + uVar15;
    local_38._0_4_ = (uint)local_38 + uVar5;
    local_38._4_4_ = uVar10 + local_38._4_4_;
    uVar7 = uVar7 ^ uVar1;
    uVar11 = uVar11 ^ uVar2;
    uVar8 = uVar8 ^ (uint)local_38;
    uVar9 = uVar9 ^ local_38._4_4_;
    uVar6 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    local_18._0_4_ = (uint)local_18 + uVar6;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    local_18._4_4_ = local_18._4_4_ + uVar7;
    uVar3 = uVar3 + uVar8;
    uVar4 = uVar4 + uVar9;
    uVar16 = uVar16 ^ (uint)local_18;
    uVar15 = uVar15 ^ local_18._4_4_;
    uVar5 = uVar5 ^ uVar3;
    uVar10 = uVar10 ^ uVar4;
    uVar11 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar12 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar16 = uVar5 >> 0x14 | uVar5 << 0xc;
    uVar1 = uVar1 + uVar11;
    uVar20 = (ulong)uVar1;
    uVar15 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar2 = uVar2 + uVar12;
    local_40 = (ulong)uVar2;
    local_38._0_4_ = (uint)local_38 + uVar16;
    local_38._4_4_ = local_38._4_4_ + uVar15;
    uVar6 = uVar6 ^ uVar1;
    uVar7 = uVar7 ^ uVar2;
    uVar8 = uVar8 ^ (uint)local_38;
    uVar9 = uVar9 ^ local_38._4_4_;
    local_8._4_4_ = uVar6 >> 0x18 | uVar6 << 8;
    uVar1 = uVar7 >> 0x18 | uVar7 << 8;
    uVar18 = (ulong)uVar1;
    uVar2 = uVar8 >> 0x18 | uVar8 << 8;
    local_10 = (ulong)uVar2;
    local_18._0_4_ = (uint)local_18 + local_8._4_4_;
    local_8._0_4_ = uVar9 >> 0x18 | uVar9 << 8;
    local_18._4_4_ = local_18._4_4_ + uVar1;
    uVar3 = uVar3 + uVar2;
    uVar21 = (ulong)uVar3;
    uVar4 = uVar4 + (uint)local_8;
    local_20 = (ulong)uVar4;
    uVar16 = uVar16 ^ uVar3;
    uVar15 = uVar15 ^ uVar4;
    uVar11 = uVar11 ^ (uint)local_18;
    uVar12 = uVar12 ^ local_18._4_4_;
    local_28._4_4_ = uVar16 >> 0x19 | uVar16 << 7;
    uVar19 = uVar19 + 2;
    bVar13 = true;
    uVar17 = (ulong)(uVar15 >> 0x19 | uVar15 << 7);
    local_30 = (ulong)(uVar11 >> 0x19 | uVar11 << 7);
    local_28._0_4_ = uVar12 >> 0x19 | uVar12 << 7;
  }
  if (bVar13) {
    local_40 = CONCAT44((int)local_40,(int)uVar20);
    local_30 = CONCAT44(uVar15,uVar16);
    local_20 = CONCAT44((int)local_20,(int)uVar21);
    local_10 = CONCAT44((uint)local_10,(uint)uVar18);
  }
  lVar14 = 0;
  do {
    *(int *)(param_1 + lVar14) =
         *(int *)((long)&local_40 + lVar14) + *(int *)((long)param_2 + lVar14);
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x40);
  return;
}

