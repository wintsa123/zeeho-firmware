// 功能：功能未能确认；可见对 _nettle_camellia_absorb 的调用。
// rea decompile_all
// name: FUN_0010cd14
// address: 0x10cd14
// body: available
// range: 0x10cd14-0x10d1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cd14(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar4 = param_3 >> 0x13;
  local_b0 = uVar4 | param_2 << 0x2d;
  uVar5 = param_2 >> 0x13;
  uStack_a8 = uVar5 | param_3 << 0x2d;
  uVar8 = (param_3 & 0x7ffff) >> 4;
  local_90 = uVar8 | local_b0 << 0xf;
  uVar3 = (param_2 & 0x7ffff) >> 4;
  local_88 = uVar3 | uStack_a8 << 0xf;
  local_60 = (uVar5 | param_3 << 0x2d & 0x1ffffffffffff) >> 0x20 | local_90 << 0x11;
  local_58 = (uVar4 | param_2 << 0x2d & 0x1ffffffffffff) >> 0x20 | local_88 << 0x11;
  local_20 = (uVar3 | (uVar5 & 0xffffffff) << 0xf) >> 0xd | local_60 << 0x22;
  local_18 = (uVar8 | (uVar4 & 0xffffffff) << 0xf) >> 0xd | local_58 << 0x22;
  uVar7 = param_4 << 0xf;
  local_f0 = param_5 >> 0x31 | uVar7;
  uVar6 = param_5 << 0xf;
  uStack_e8 = param_4 >> 0x31 | uVar6;
  uVar3 = (param_5 & 0x1ffffffffffff) >> 0x22;
  local_d0 = uVar3 | local_f0 << 0xf;
  uVar8 = (param_4 & 0x1ffffffffffff) >> 0x22;
  uStack_c8 = uVar8 | uStack_e8 << 0xf;
  uVar4 = (uVar6 & 0x1ffffffffffff) >> 0x13;
  local_80 = uVar4 | local_d0 << 0x1e;
  uVar5 = (uVar7 & 0x1ffffffffffff) >> 0x13;
  local_78 = uVar5 | uStack_c8 << 0x1e;
  uVar8 = uVar8 | (param_4 >> 0x31 | uVar6 & 0x7ffff) << 0xf;
  local_40 = uVar8 | uVar4 << 0x22;
  uVar3 = uVar3 | (param_5 >> 0x31 | uVar7 & 0x7ffff) << 0xf;
  local_38 = uVar3 | uVar5 << 0x22;
  uVar8 = local_38 >> 0x1e | uVar8 << 0x22;
  uVar5 = local_40 >> 0x1e | uVar3 << 0x22;
  uVar4 = param_2 ^ 0xa09e667f3bcc908b ^ uVar8;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uVar7 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uVar5;
  uVar4 = param_3 ^ 0xb67ae8584caa73b2 ^ uVar7;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uVar6 = uVar8 ^ CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18));
  uVar4 = uVar6 ^ 0xc6ef372fe94f82be;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uVar7 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uVar7;
  uVar4 = uVar7 ^ 0x54ff53a5f1d36f1c;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uVar6 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uVar6;
  uVar4 = uVar8 ^ uVar6 ^ 0x10e527fade682d1d;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uStack_f8 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uVar5 ^ uVar7;
  uVar4 = uStack_f8 ^ 0xb05688c2b3e6c1fd;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar4 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar4 & 0xff) * 4) ^ uVar1;
  uVar4 = uVar7 >> 0x31;
  local_e0 = uVar4 | uVar6 << 0xf;
  local_100 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uVar8 ^ uVar6;
  uVar5 = uVar6 >> 0x31;
  uStack_d8 = uVar5 | uVar7 << 0xf;
  uVar8 = (uVar7 & 0x1ffffffffffff) >> 0x13;
  local_a0 = uVar8 | local_e0 << 0x1e;
  uVar3 = (uVar6 & 0x1ffffffffffff) >> 0x13;
  local_98 = uVar3 | uStack_d8 << 0x1e;
  local_50 = (uVar5 | uVar7 << 0xf & 0x3ffffffff) >> 2 | local_a0 << 0x20;
  local_48 = (uVar4 | uVar6 << 0xf & 0x3ffffffff) >> 2 | local_98 << 0x20;
  local_30 = (uVar3 | (uVar5 & 3) << 0x1e) >> 0xf | local_50 << 0x11;
  local_28 = (uVar8 | (uVar4 & 3) << 0x1e) >> 0xf | local_48 << 0x11;
  local_c0 = uStack_f8 >> 0x22 | local_100 << 0x1e;
  uStack_b8 = local_100 >> 0x22 | uStack_f8 << 0x1e;
  uVar4 = (uStack_f8 & 0x3ffffffff) >> 4;
  local_70 = uVar4 | local_c0 << 0x1e;
  uVar5 = (local_100 & 0x3ffffffff) >> 4;
  uStack_68 = uVar5 | uStack_b8 << 0x1e;
  local_10 = uStack_68 >> 0xd | uVar4 << 0x33;
  local_8 = local_70 >> 0xd | uVar5 << 0x33;
  local_110 = param_2;
  uStack_108 = param_3;
  _nettle_camellia_absorb(0x20,param_1,&local_110);
  return;
}

