// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013ffcc
// address: 0x13ffcc
// body: available
// range: 0x13ffcc-0x1401cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013ffcc(long param_1,ulong *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  bVar7 = false;
  local_40 = *param_2;
  local_38 = param_2[1];
  uVar16 = 0;
  local_28 = param_2[3];
  local_8 = param_2[7];
  local_18 = param_2[5];
  local_30 = param_2[2];
  local_20 = param_2[4];
  uVar17 = local_30 & 0xffffffff;
  local_10 = param_2[6];
  uVar15 = local_20 & 0xffffffff;
  uVar11 = local_40 & 0xffffffff;
  local_38._4_4_ = (uint)(local_38 >> 0x20);
  local_8._4_4_ = (uint)(local_8 >> 0x20);
  local_28._4_4_ = (uint)(local_28 >> 0x20);
  uVar14 = local_10 & 0xffffffff;
  local_18._4_4_ = (uint)(local_18 >> 0x20);
  local_20 = local_20 >> 0x20;
  local_30 = local_30 >> 0x20;
  local_40 = local_40 >> 0x20;
  local_10 = local_10 >> 0x20;
  while( true ) {
    uVar10 = (uint)uVar11;
    uVar12 = (uint)local_30;
    uVar13 = (uint)uVar14;
    uVar9 = (uint)local_40;
    if (param_3 <= uVar16) break;
    uVar16 = uVar16 + 2;
    uVar3 = (uint)uVar17 ^ (uVar10 + uVar13 >> 0x19 | (uVar10 + uVar13) * 0x80);
    uVar4 = (uint)uVar15 ^ (uVar3 + uVar10 >> 0x17 | (uVar3 + uVar10) * 0x200);
    uVar13 = uVar13 ^ (uVar3 + uVar4 >> 0x13 | (uVar3 + uVar4) * 0x2000);
    bVar7 = true;
    uVar2 = uVar4 + uVar13;
    uVar10 = uVar10 ^ (uVar2 >> 0xe | uVar2 * 0x40000);
    uVar5 = (uint)local_20 ^ (uVar12 + uVar9 >> 0x19 | (uVar12 + uVar9) * 0x80);
    uVar6 = (uint)local_10 ^ (uVar5 + uVar12 >> 0x17 | (uVar5 + uVar12) * 0x200);
    uVar9 = uVar9 ^ (uVar5 + uVar6 >> 0x13 | (uVar5 + uVar6) * 0x2000);
    uVar2 = uVar6 + uVar9;
    uVar12 = uVar12 ^ (uVar2 >> 0xe | uVar2 * 0x40000);
    local_8._0_4_ =
         (uint)local_8 ^
         ((uint)local_18 + (uint)local_28 >> 0x19 | ((uint)local_18 + (uint)local_28) * 0x80);
    local_38._0_4_ =
         (uint)local_38 ^
         ((uint)local_8 + (uint)local_18 >> 0x17 | ((uint)local_8 + (uint)local_18) * 0x200);
    local_28._0_4_ =
         (uint)local_28 ^
         ((uint)local_8 + (uint)local_38 >> 0x13 | ((uint)local_8 + (uint)local_38) * 0x2000);
    uVar2 = (uint)local_38 + (uint)local_28;
    local_18._0_4_ = (uint)local_18 ^ (uVar2 >> 0xe | uVar2 * 0x40000);
    local_38._4_4_ =
         local_38._4_4_ ^
         (local_8._4_4_ + local_18._4_4_ >> 0x19 | (local_8._4_4_ + local_18._4_4_) * 0x80);
    local_28._4_4_ =
         local_28._4_4_ ^
         (local_38._4_4_ + local_8._4_4_ >> 0x17 | (local_38._4_4_ + local_8._4_4_) * 0x200);
    local_18._4_4_ =
         local_18._4_4_ ^
         (local_38._4_4_ + local_28._4_4_ >> 0x13 | (local_38._4_4_ + local_28._4_4_) * 0x2000);
    uVar2 = local_28._4_4_ + local_18._4_4_;
    local_8._4_4_ = local_8._4_4_ ^ (uVar2 >> 0xe | uVar2 * 0x40000);
    uVar9 = uVar9 ^ (uVar10 + local_38._4_4_ >> 0x19 | (uVar10 + local_38._4_4_) * 0x80);
    local_40 = (ulong)uVar9;
    local_38._0_4_ = (uint)local_38 ^ (uVar10 + uVar9 >> 0x17 | (uVar10 + uVar9) * 0x200);
    local_38._4_4_ =
         local_38._4_4_ ^ (uVar9 + (uint)local_38 >> 0x13 | (uVar9 + (uint)local_38) * 0x2000);
    local_28._0_4_ = (uint)local_28 ^ (uVar3 + uVar12 >> 0x19 | (uVar3 + uVar12) * 0x80);
    local_28._4_4_ =
         local_28._4_4_ ^ (uVar12 + (uint)local_28 >> 0x17 | (uVar12 + (uint)local_28) * 0x200);
    uVar3 = uVar3 ^ ((uint)local_28 + local_28._4_4_ >> 0x13 |
                    ((uint)local_28 + local_28._4_4_) * 0x2000);
    uVar17 = (ulong)uVar3;
    uVar3 = local_28._4_4_ + uVar3;
    local_30 = (ulong)(uVar12 ^ (uVar3 >> 0xe | uVar3 * 0x40000));
    local_18._4_4_ =
         local_18._4_4_ ^ (uVar5 + (uint)local_18 >> 0x19 | (uVar5 + (uint)local_18) * 0x80);
    uVar4 = uVar4 ^ ((uint)local_18 + local_18._4_4_ >> 0x17 |
                    ((uint)local_18 + local_18._4_4_) * 0x200);
    uVar15 = (ulong)uVar4;
    uVar5 = uVar5 ^ (local_18._4_4_ + uVar4 >> 0x13 | (local_18._4_4_ + uVar4) * 0x2000);
    local_20 = (ulong)uVar5;
    uVar4 = uVar4 + uVar5;
    local_18._0_4_ = (uint)local_18 ^ (uVar4 >> 0xe | uVar4 * 0x40000);
    uVar13 = uVar13 ^ ((uint)local_8 + local_8._4_4_ >> 0x19 |
                      ((uint)local_8 + local_8._4_4_) * 0x80);
    uVar14 = (ulong)uVar13;
    uVar6 = uVar6 ^ (local_8._4_4_ + uVar13 >> 0x17 | (local_8._4_4_ + uVar13) * 0x200);
    local_10 = (ulong)uVar6;
    local_8._0_4_ = (uint)local_8 ^ (uVar13 + uVar6 >> 0x13 | (uVar13 + uVar6) * 0x2000);
    local_8._4_4_ =
         local_8._4_4_ ^ (uVar6 + (uint)local_8 >> 0xe | (uVar6 + (uint)local_8) * 0x40000);
    uVar11 = (ulong)(uVar10 ^ ((uint)local_38 + local_38._4_4_ >> 0xe |
                              ((uint)local_38 + local_38._4_4_) * 0x40000));
  }
  if (bVar7) {
    local_40 = CONCAT44(uVar9,uVar10);
    local_30 = CONCAT44(uVar12,(uint)uVar17);
    local_20 = CONCAT44((uint)local_20,(uint)uVar15);
    local_10 = CONCAT44((uint)local_10,uVar13);
  }
  lVar8 = 0;
  do {
    *(int *)(param_1 + lVar8) = *(int *)((long)&local_40 + lVar8) + *(int *)((long)param_2 + lVar8);
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x40);
  iVar1 = (int)param_2[4] + 1;
  *(int *)(param_2 + 4) = iVar1;
  if (iVar1 == 0) {
    *(int *)((long)param_2 + 0x24) = *(int *)((long)param_2 + 0x24) + 1;
  }
  return 0x70;
}

