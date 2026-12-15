// 功能：功能未能确认；可见返回表达式 uVar7 + 0xa8。
// rea decompile_all
// name: FUN_0014e988
// address: 0x14e988
// body: available
// range: 0x14e988-0x14edf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014e988(long param_1,ulong *param_2,uint *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  ulong local_a0;
  undefined8 local_98;
  ulong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  ushort uStack_4e;
  uint local_4c;
  uint uStack_48;
  uint local_44;
  uint auStack_40 [4];
  uint local_30 [4];
  uint local_20 [8];
  
  puVar14 = &uStack_5c;
  puVar13 = (undefined4 *)((long)param_2 + 4);
  local_a0 = *param_2;
  local_98 = param_2[1];
  local_90 = param_2[2];
  local_88 = param_2[3];
  local_80 = *(undefined8 *)param_3;
  uStack_78 = *(undefined8 *)(param_3 + 2);
  local_70 = *(undefined8 *)(param_3 + 4);
  uStack_68 = *(undefined8 *)(param_3 + 6);
  iVar12 = 0;
  do {
    lVar8 = 0;
    do {
      *(uint *)((long)local_20 + lVar8) =
           *(uint *)((long)auStack_40 + lVar8 + -0x60) ^ *(uint *)((long)auStack_40 + lVar8 + -0x40)
      ;
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0x20);
    lVar8 = 0;
    do {
      uVar7 = (int)lVar8 << 1;
      *(uint *)(lVar8 + (long)auStack_40) =
           (local_20[2] >> (ulong)(uVar7 & 0x1f) & 0xff) << 8 |
           (local_20[4] >> (ulong)(uVar7 & 0x1f) & 0xff) << 0x10 |
           local_20[0] >> (ulong)(uVar7 & 0x1f) & 0xff |
           (local_20[6] >> (ulong)(uVar7 & 0x1f)) << 0x18;
      lVar1 = lVar8 + 4;
      *(uint *)((long)local_30 + lVar8) =
           (local_20[3] >> (ulong)(uVar7 & 0x1f) & 0xff) << 8 |
           (local_20[5] >> (ulong)(uVar7 & 0x1f) & 0xff) << 0x10 |
           local_20[1] >> (ulong)(uVar7 & 0x1f) & 0xff |
           (local_20[7] >> (ulong)(uVar7 & 0x1f)) << 0x18;
      lVar8 = lVar1;
    } while (lVar1 != 0x10);
    uVar7 = FUN_00140bf8(param_1 + 0xa8,auStack_40,puVar14 + -1,puVar14,puVar13[-1],*puVar13,
                         *(undefined4 *)(param_1 + 0x114));
    uVar6 = uStack_78;
    uVar5 = local_80;
    uVar4 = local_88;
    uVar3 = local_90;
    uVar2 = local_98;
    uVar9 = (uint)local_98 ^ (uint)local_a0;
    uVar10 = local_98._4_4_ ^ (uint)(local_a0 >> 0x20);
    local_a0 = local_98;
    local_98 = local_90;
    local_90 = local_88;
    local_88 = CONCAT44(uVar10,uVar9);
    if (iVar12 == 1) {
      local_a0 = uVar2 ^ 0xff00ff00ff00ff00;
      local_98 = uVar3 ^ 0xff00ff00ff00ff;
      local_90 = uVar4 ^ 0xff0000ff00ffff00;
      local_88 = CONCAT44(uVar10,uVar9) ^ 0xff00ffff000000ff;
    }
    iVar12 = iVar12 + 1;
    local_80 = local_70;
    uStack_78 = uStack_68;
    uVar9 = (uint)uVar6;
    uVar11 = (uint)local_70;
    uVar10 = (uint)((ulong)uVar6 >> 0x20);
    uVar2 = (ulong)local_70 >> 0x20;
    local_70 = CONCAT44(uVar10 ^ (uint)((ulong)uVar5 >> 0x20),uVar9 ^ (uint)uVar5);
    puVar14 = puVar14 + 2;
    uStack_68 = CONCAT44(uVar10 ^ (uint)uVar2,uVar9 ^ uVar11);
    puVar13 = puVar13 + 2;
  } while (iVar12 != 4);
  iVar12 = 0;
  while( true ) {
    uVar9 = (uint)(CONCAT44(local_58,uStack_5c) >> 0x10);
    local_60 = (uint)(CONCAT44(uStack_5c,local_60) >> 0x10) ^ local_60 ^ uStack_5c ^
               uStack_48 ^ local_44 >> 0x10 ^ uVar9;
    local_60 = local_60 ^ local_60 << 0x10;
    uVar10 = (uint)(CONCAT44(local_54,local_58) >> 0x10);
    uStack_5c = uVar9 ^ uVar10 ^ uStack_5c ^ local_58 ^ local_44 ^ local_60 >> 0x10;
    uVar9 = (uint)(CONCAT24(local_50,local_54) >> 0x10);
    uStack_5c = uStack_5c ^ uStack_5c << 0x10;
    uVar11 = (uint)(CONCAT44(uStack_48,local_4c) >> 0x10);
    local_58 = local_58 ^ local_54 ^ uVar9 ^ uVar10 ^ local_60 ^ uStack_5c >> 0x10;
    uVar10 = (uint)(CONCAT44(local_4c,CONCAT22(uStack_4e,local_50)) >> 0x10);
    local_58 = local_58 ^ local_58 << 0x10;
    local_54 = local_54 ^ CONCAT22(uStack_4e,local_50) ^ uVar10 ^ uVar9 ^
               uStack_5c ^ local_58 >> 0x10;
    local_54 = local_54 ^ local_54 << 0x10;
    uVar9 = uVar11 ^ uVar10 ^ CONCAT22(uStack_4e,local_50) ^ local_4c ^ local_58 ^ local_54 >> 0x10;
    uVar10 = uVar9 ^ uVar9 << 0x10;
    local_50 = (undefined2)uVar9;
    uStack_4e = (ushort)(uVar10 >> 0x10);
    if (iVar12 == 4) break;
    local_4c = (uint)(CONCAT44(local_44,uStack_48) >> 0x10) ^ uStack_48 ^ local_4c ^
               uVar11 ^ local_54 ^ uVar10 >> 0x10;
    local_4c = local_4c ^ local_4c << 0x10;
    if (iVar12 == 0) {
      uStack_48 = *param_3 ^ uStack_48;
      local_44 = param_3[1] ^ local_44;
      local_60 = param_3[2] ^ local_60;
      uStack_5c = param_3[3] ^ uStack_5c;
      local_58 = param_3[4] ^ local_58;
      local_54 = param_3[5] ^ local_54;
      local_50 = (undefined2)(param_3[6] ^ uVar10);
      uStack_4e = (ushort)((param_3[6] ^ uVar10) >> 0x10);
      local_4c = param_3[7] ^ local_4c;
    }
    uStack_48 = (local_44 ^ CONCAT22(uStack_4e,local_50) ^ (uStack_48 ^ local_44) >> 0x10 ^
                local_4c >> 0x10) & 0xffff ^ uStack_48;
    if (iVar12 == 0) {
      uStack_48 = (uint)(CONCAT44((int)*param_2,*(undefined4 *)((long)param_2 + 0x1c)) >> 0x10) ^
                  uStack_48;
      local_44 = (uint)(*param_2 >> 0x10) ^ local_44;
      local_60 = (uint)((ulong)*(undefined8 *)((long)param_2 + 4) >> 0x10) ^ local_60;
      uStack_5c = (uint)(param_2[1] >> 0x10) ^ uStack_5c;
      local_58 = (uint)((ulong)*(undefined8 *)((long)param_2 + 0xc) >> 0x10) ^ local_58;
      local_54 = (uint)(param_2[2] >> 0x10) ^ local_54;
      uVar9 = (uint)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x10) ^
              CONCAT22(uStack_4e,local_50);
      local_4c = (uint)(param_2[3] >> 0x10) ^ local_4c;
      local_50 = (undefined2)uVar9;
      uStack_4e = (ushort)(uVar9 >> 0x10);
    }
    iVar12 = iVar12 + 1;
    uStack_48 = uStack_48 ^
                ((uint)uStack_4e ^ local_44 >> 0x10 ^ uStack_48 ^ local_44 ^ local_60) << 0x10;
    local_44 = (uint)(CONCAT44(uStack_5c,local_60) >> 0x10) ^
               (local_44 >> 0x10 | local_60 << 0x10) ^ local_44 ^ local_60 ^
               local_4c ^ uStack_48 >> 0x10;
    local_44 = local_44 ^ local_44 << 0x10;
  }
  *param_2 = CONCAT44(uStack_48,local_4c);
  *(uint *)(param_2 + 1) = local_44;
  *(ulong *)((long)param_2 + 0xc) = CONCAT44(uStack_5c,local_60);
  *(ulong *)((long)param_2 + 0x14) = CONCAT44(local_54,local_58);
  *(uint *)((long)param_2 + 0x1c) = uVar10;
  if (uVar7 < 0x24) {
    uVar7 = 0x24;
  }
  return uVar7 + 0xa8;
}

