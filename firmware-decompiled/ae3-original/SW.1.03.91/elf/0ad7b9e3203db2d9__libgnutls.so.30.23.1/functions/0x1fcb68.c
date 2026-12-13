// 功能：功能未能确认；函数体调用了 FUN_001fbec8。
// rea decompile_all
// name: FUN_001fcb68
// address: 0x1fcb68
// body: available
// range: 0x1fcb68-0x1fd333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fcb68(ulong *param_1,uint *param_2)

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
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  uint local_20 [4];
  uint local_10;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  uVar31 = 0;
  local_60 = *param_1;
  uVar10 = param_1[1];
  local_40 = *(undefined8 *)param_2;
  uVar21 = param_1[3];
  uVar1 = (uint)local_40 ^ (uint)local_60;
  uVar22 = *(undefined8 *)(param_2 + 2);
  uVar2 = (uint)(local_60 >> 0x20) ^ (uint)((ulong)local_40 >> 0x20);
  uVar23 = *(undefined8 *)(param_2 + 6);
  local_58._0_4_ = (uint)uVar10;
  local_58._4_4_ = (uint)(uVar10 >> 0x20);
  local_38._0_4_ = (uint)uVar22;
  local_50 = param_1[2];
  local_30 = *(undefined8 *)(param_2 + 4);
  uVar24 = (uint)local_58 ^ (uint)local_38;
  uVar28 = (uint)local_30 ^ (uint)local_50;
  local_38._4_4_ = (uint)((ulong)uVar22 >> 0x20);
  local_48._0_4_ = (uint)uVar21;
  local_48._4_4_ = (uint)(uVar21 >> 0x20);
  uVar29 = local_58._4_4_ ^ local_38._4_4_;
  local_28._0_4_ = (uint)uVar23;
  uVar27 = (uint)(local_50 >> 0x20) ^ (uint)((ulong)local_30 >> 0x20);
  uVar20 = (uint)local_48 ^ (uint)local_28;
  local_28._4_4_ = (uint)((ulong)uVar23 >> 0x20);
  uVar25 = local_48._4_4_ ^ local_28._4_4_;
  local_58 = uVar10;
  local_48 = uVar21;
  local_38 = uVar22;
  local_28 = uVar23;
  do {
    local_80 = (uVar24 & 0xff) << 8 | (uVar28 & 0xff) << 0x10 | uVar1 & 0xff | uVar20 << 0x18;
    local_7c = uVar1 >> 8 & 0xff | (uVar28 & 0xff00) << 8 |
               (uVar20 & 0xff00) << 0x10 | uVar24 & 0xff00;
    uStack_74 = uVar24 >> 0x10 & 0xff00 | uVar28 >> 8 & 0xff0000 |
                uVar20 & 0xff000000 | uVar1 >> 0x18;
    local_78 = uVar1 >> 0x10 & 0xff | uVar24 >> 8 & 0xff00 |
               (uVar20 & 0xff0000) << 8 | uVar28 & 0xff0000;
    local_70 = (uVar29 & 0xff) << 8 | (uVar27 & 0xff) << 0x10 | uVar2 & 0xff | uVar25 << 0x18;
    local_6c = uVar2 >> 8 & 0xff | (uVar27 & 0xff00) << 8 |
               (uVar25 & 0xff00) << 0x10 | uVar29 & 0xff00;
    local_68 = uVar2 >> 0x10 & 0xff | uVar29 >> 8 & 0xff00 |
               (uVar25 & 0xff0000) << 8 | uVar27 & 0xff0000;
    local_64 = uVar29 >> 0x10 & 0xff00 | uVar27 >> 8 & 0xff0000 |
               uVar25 & 0xff000000 | uVar2 >> 0x18;
    FUN_001fbec8(&local_80,&DAT_00253f64,(uint *)((long)param_1 + uVar31 * 4),local_20 + uVar31);
    uVar30 = (uint)uVar31;
    uVar3 = local_28._4_4_;
    if (uVar30 == 0) {
      uVar24 = (uint)local_50 ^ (uint)local_28;
      uVar29 = local_50._4_4_ ^ local_28._4_4_;
      uVar28 = (uint)local_48 ^ (uint)local_38 ^ (uint)local_40;
      local_40._4_4_ = local_38._4_4_ ^ local_40._4_4_;
      local_40 = CONCAT44(local_40._4_4_,(uint)local_38 ^ (uint)local_40);
      uVar27 = local_48._4_4_ ^ local_40._4_4_;
      uVar1 = (uint)local_58 ^ (uint)local_30;
      uVar2 = local_58._4_4_ ^ local_30._4_4_;
      uVar20 = (uint)local_58 ^ (uint)local_60 ^ (uint)local_30 ^ (uint)local_38;
      uVar25 = local_58._4_4_ ^ local_60._4_4_;
      uVar26 = local_30._4_4_ ^ local_38._4_4_;
      local_60 = CONCAT44(uVar25,(uint)local_58 ^ (uint)local_60);
      local_38 = CONCAT44(uVar26,(uint)local_30 ^ (uint)local_38);
LAB_001fcdd8:
      uVar25 = uVar25 ^ uVar26;
    }
    else {
      if ((uVar30 >> 1 & 1) != 0) {
        if (uVar30 == 6) {
          uVar11 = local_8 << 0x10;
          uVar15 = uStack_4 >> 0x10;
          uVar12 = local_20[0] << 0x10;
          uVar19 = uVar12 | local_20[0] >> 0x10;
          uVar25 = local_20[1] >> 0x10 ^ local_20[2] << 0x10;
          uVar2 = local_20[1] & 0xffff;
          uVar24 = uVar11 ^ uStack_4 & 0xffff0000 ^ local_8 ^ uVar15 ^
                   (local_20[0] ^ local_20[1]) & 0xffff ^ uVar19 ^ uVar25 ^ param_2[2];
          uVar29 = uStack_4 ^ param_2[1];
          uVar13 = uStack_4 << 0x10;
          uVar4 = (uint)(CONCAT44(local_20[3],local_20[2]) >> 0x10);
          uVar16 = local_8 >> 0x10;
          uVar17 = local_20[3] >> 0x10;
          uVar28 = uStack_4 & 0xffff ^ uVar16;
          uVar27 = (uVar15 | local_20[1] << 0x10) ^ uVar4;
          uVar20 = uVar13 ^ local_20[0] & 0xffff0000;
          uVar1 = local_20[0] & 0xffff ^ uVar12 ^ uVar2 ^ local_20[1] >> 0x10 ^
                  (local_20[2] ^ local_8) << 0x10 ^ local_8 ^ uVar13 ^ uVar27 ^ uVar28 ^ param_2[3];
          uVar3 = local_20[1] & 0xffff0000 ^ uVar17 ^ uVar11 ^ uVar15 ^ uVar25 ^ uVar19 ^
                  uVar28 ^ uVar4 ^ local_10 << 0x10 ^ uVar20 ^ param_2[4];
          uVar14 = local_c << 0x10;
          uVar30 = local_10 << 0x10 ^ local_10 >> 0x10;
          uVar26 = local_8 ^ *param_2;
          uVar28 = uVar12 ^ uVar2 ^ local_10 >> 0x10 ^ uVar14 ^ local_10 ^ local_c >> 0x10 ^ uVar27
                   ^ uVar20 ^ uVar28 ^ param_2[7];
          uVar25 = local_8 ^ local_20[0] ^ uVar11 ^ uVar16 ^ uVar13 ^ uVar17 ^
                   uVar14 ^ local_c >> 0x10 ^ uVar30 ^ uVar25 ^ local_20[3] ^ param_2[6];
          uVar27 = (uVar29 << 0x10 | uVar26 >> 0x10) ^ (uint)*param_1;
          uVar20 = *(uint *)((long)param_1 + 4) ^ uVar29 >> 0x10;
          uVar2 = uStack_4 & 0xffff0000 ^ uVar15 ^ uVar2 ^ uVar11 ^ uVar16 ^ uVar13 ^
                  local_20[0] & 0xffff0000 ^ uVar17 ^ local_20[2] ^ uVar14 ^ uVar4 ^ uVar19 ^
                  uVar30 ^ param_2[5];
          uVar30 = uVar20 ^ uVar24 << 0x10;
          uVar17 = uVar25 << 0x10;
          uVar24 = (uint)param_1[1] ^ uVar24 >> 0x10;
          uVar11 = uVar24 ^ uVar1 << 0x10;
          uVar1 = (uint)(CONCAT44(uVar3,uVar1) >> 0x10) ^ *(uint *)((long)param_1 + 0xc);
          uVar3 = (uint)param_1[2] ^ uVar3 >> 0x10;
          uVar12 = uVar3 ^ uVar2 << 0x10;
          uVar13 = uVar17 ^ *(uint *)((long)param_1 + 0x14);
          uVar2 = uVar13 ^ uVar2 >> 0x10;
          uVar25 = (uint)param_1[3] ^ uVar25 >> 0x10;
          uVar14 = uVar25 ^ uVar28 << 0x10;
          uVar15 = uVar30 & 0xffff0000 ^ uVar30 >> 0x10;
          uVar16 = uVar12 ^ uVar1 >> 0x10;
          uVar3 = uVar3 << 0x10;
          uVar29 = uVar29 & 0xffff0000 ^ uVar26 << 0x10 ^ uVar26 & 0xffff0000 ^ uVar29 << 0x10 ^
                   uVar17 ^ *(uint *)((long)param_1 + 0x1c) ^ (uVar28 & 0xffff0000 | uVar28 >> 0x10)
          ;
          uVar28 = uVar3 ^ uVar1 ^ uVar2;
          uVar24 = uVar24 << 0x10;
          uVar26 = uVar27 & 0xffff0000 ^ uVar27 << 0x10;
          uVar18 = uVar27 >> 0x10;
          uVar17 = uVar14 >> 0x10 ^ uVar29 << 0x10;
          uVar19 = uVar1 ^ uVar24 ^ uVar3;
          uVar4 = uVar11 ^ uVar14;
          uVar25 = uVar25 << 0x10;
          uVar5 = uVar27 & 0xffff0000 ^ (uVar27 >> 0x10 | uVar27 << 0x10);
          uVar6 = uVar11 >> 0x10 ^ uVar25;
          uVar7 = (uVar1 ^ uVar13) >> 0x10 ^ uVar17;
          uVar8 = uVar29 & 0xffff ^ uVar29 >> 0x10;
          uVar9 = (uVar29 ^ uVar12) >> 0x10;
          *(uint *)param_1 = uVar2 ^ uVar24 ^ uVar26 ^ uVar18 ^ uVar3 ^ uVar15 ^ uVar7 ^ uVar8;
          uVar3 = (uVar1 ^ uVar2) << 0x10;
          *(uint *)((long)param_1 + 4) =
               uVar30 & 0xffff ^ uVar5 ^ uVar11 >> 0x10 ^ uVar4 ^ uVar9 ^
               uVar25 ^ uVar29 & 0xffff0000 ^ uVar3;
          uVar20 = uVar20 << 0x10;
          *(uint *)(param_1 + 1) =
               uVar27 & 0xffff ^ uVar27 << 0x10 ^ uVar14 ^ uVar15 ^ uVar19 ^ uVar7 ^ uVar20 ^ uVar8;
          *(uint *)((long)param_1 + 0xc) =
               uVar12 ^ uVar24 ^ uVar11 ^ uVar15 ^ uVar6 ^ uVar8 ^ uVar1 << 0x10 ^ uVar12 >> 0x10 ^
               uVar5 ^ uVar2 << 0x10;
          *(uint *)(param_1 + 2) =
               uVar11 ^ uVar20 ^ uVar30 ^ uVar18 ^ uVar28 ^ uVar1 << 0x10 ^ uVar6 ^ uVar7;
          *(uint *)((long)param_1 + 0x14) =
               uVar25 ^ uVar4 ^ uVar26 ^ uVar20 ^ uVar19 ^ uVar9 ^
               uVar2 << 0x10 ^ uVar29 & 0xffff0000 ^ uVar16 ^ uVar17 ^ uVar15;
          *(uint *)(param_1 + 3) =
               uVar27 ^ uVar29 ^ uVar12 ^ uVar4 ^ uVar13 >> 0x10 ^ uVar1 ^ uVar2 ^
               uVar12 >> 0x10 ^ uVar6 ^ uVar3 ^ uVar17;
          *(uint *)((long)param_1 + 0x1c) =
               uVar30 >> 0x10 ^ uVar20 ^ uVar27 ^ uVar18 ^ uVar29 ^ uVar24 ^ uVar14 >> 0x10 ^ uVar25
               ^ uVar28 ^ uVar13 >> 0x10 ^ uVar29 << 0x10 ^ uVar16;
          return;
        }
        uVar28 = (uint)local_50 ^ (uint)local_58;
        uVar1 = (uint)local_50 ^ 0xff00ff00 ^ (uint)local_40;
        uVar2 = local_50._4_4_ ^ 0xff00ff00;
        uVar25 = local_50._4_4_ ^ local_58._4_4_ ^ 0xff00ffff;
        local_58 = CONCAT44(local_50._4_4_ ^ local_58._4_4_,uVar28) ^ 0xff00ffff000000ff;
        uVar24 = (uint)local_48 ^ 0xff00ff;
        local_50 = local_50 ^ 0xff00ff00ff00ff00;
        uVar29 = local_48._4_4_ ^ 0xff00ff;
        uVar20 = uVar28 ^ 0xff ^ (uint)local_40 ^ (uint)local_28;
        local_48 = local_48 ^ 0xff00ff00ff00ff;
        uVar2 = uVar2 ^ local_40._4_4_;
        uVar24 = uVar24 ^ (uint)local_38;
        uVar28 = (uint)local_60 ^ 0xffff00;
        uVar27 = local_60._4_4_ ^ 0xff0000ff;
        local_60 = local_60 ^ 0xff0000ff00ffff00;
        local_30._0_4_ = (uint)local_28 ^ (uint)local_30;
        uVar29 = uVar29 ^ local_38._4_4_;
        uVar28 = uVar28 ^ (uint)local_30;
        uVar26 = local_40._4_4_ ^ local_28._4_4_;
        local_28 = CONCAT44(uVar26,(uint)local_40 ^ (uint)local_28);
        uVar3 = uVar3 ^ local_30._4_4_;
        local_30 = CONCAT44(uVar3,(uint)local_30);
        uVar27 = uVar27 ^ uVar3;
        goto LAB_001fcdd8;
      }
      uVar24 = (uint)local_60 ^ (uint)local_28;
      uVar29 = local_60._4_4_ ^ local_28._4_4_;
      uVar28 = (uint)local_58 ^ (uint)local_38 ^ (uint)local_40;
      local_40._4_4_ = local_38._4_4_ ^ local_40._4_4_;
      local_40 = CONCAT44(local_40._4_4_,(uint)local_38 ^ (uint)local_40);
      uVar27 = local_58._4_4_ ^ local_40._4_4_;
      uVar1 = (uint)local_48 ^ (uint)local_30;
      uVar2 = local_48._4_4_ ^ local_30._4_4_;
      local_38._4_4_ = local_30._4_4_ ^ local_38._4_4_;
      uVar20 = (uint)local_48 ^ (uint)local_50 ^ (uint)local_30 ^ (uint)local_38;
      local_38 = CONCAT44(local_38._4_4_,(uint)local_30 ^ (uint)local_38);
      local_50._4_4_ = local_48._4_4_ ^ local_50._4_4_;
      local_50 = CONCAT44(local_50._4_4_,(uint)local_48 ^ (uint)local_50);
      uVar25 = local_50._4_4_ ^ local_38._4_4_;
    }
    uVar31 = (ulong)(uVar30 + 2);
  } while( true );
}

